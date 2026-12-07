#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b98040.h"
#include "americas/src/sub_story/game/streaming/streaming_1411348f0.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"

uint64_t sub_141b98040(uint64_t a1, void *a2, uint8_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2;
    void *v3;
    uint8_t local_228[512];

    v1 = a5;
    sub_1411348f0(local_228, a2);
    v2 = (uint32_t)(uint8_t)~a3 << 30;
    v3 = (void *)CreateFileW(local_228, v2, a4, 0, 3, v1, 0);
    if ((uint64_t)v3 == 0xffffffffffffffff) {
        if ((uint8_t)sub_142214c10(0) == 0) {
            v3 = (void *)0xffffffffffffffff;
        } else {
            sub_142215fd0();
            v3 = (void *)CreateFileW(local_228, v2, a4, 0, 3, v1, 0);
            if ((uint64_t)v3 == 0xffffffffffffffff) {
                sub_142214c10(1);
                v3 = (void *)0xffffffffffffffff;
            }
        }
    }
    return (uint64_t)v3;
}
