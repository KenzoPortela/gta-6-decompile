#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c09750.h"
#include "americas/src/sub_story/game/streaming/streaming_1411348f0.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"

uint64_t sub_141c09750(uint64_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    void *v1;
    uint8_t local_218[512];

    sub_1411348f0(local_218, a2);
    v1 = (void *)CreateFileW(local_218, 0xc0000000, a3, 0, 2, a4, 0);
    if ((uint64_t)v1 == 0xffffffffffffffff) {
        if ((uint8_t)sub_142214c10(0) == 0) {
            v1 = (void *)0xffffffffffffffff;
        } else {
            sub_142215fd0();
            v1 = (void *)CreateFileW(local_218, 0xc0000000, a3, 0, 2, a4, 0);
            if ((uint64_t)v1 == 0xffffffffffffffff) {
                sub_142214c10(1);
                v1 = (void *)0xffffffffffffffff;
            }
        }
    }
    return (uint64_t)v1;
}
