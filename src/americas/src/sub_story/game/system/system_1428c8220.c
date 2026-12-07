#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1428c8220.h"
#include "americas/src/sub_story/game/streaming/streaming_1411348f0.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"

uint64_t sub_1428c8220(uint64_t a1, void *a2, void *a3)
{
    void *v1;
    uint8_t local_218[520];

    sub_1411348f0(local_218, a2);
    *(uint64_u *)a3 = 0;
    v1 = (void *)CreateFileW(local_218, 0x80000000, 1, 0, 3, 128, 0);
    if ((uint64_t)v1 == 0xffffffffffffffff) {
        if ((uint8_t)sub_142214c10(0) == 0) {
            v1 = (void *)0xffffffffffffffff;
        } else {
            sub_142215fd0();
            v1 = (void *)CreateFileW(local_218, 0x80000000, 1, 0, 3, 128, 0);
            if ((uint64_t)v1 == 0xffffffffffffffff) {
                sub_142214c10(1);
                v1 = (void *)0xffffffffffffffff;
            }
        }
    }
    return (uint64_t)v1;
}
