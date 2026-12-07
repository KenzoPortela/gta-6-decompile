#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141fe61e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7d0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2ee0.h"
#include "americas/src/sub_story/game/stats/stats_140a28500.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f4540.h"
#include "americas/src/sub_story/game/physics/physics_144fd5ee0.h"

void sub_141fe61e0(struct class_146396d00 *a1, struct s_141fe61e0_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    struct class_146393b60 *v1;
    uint64_t v2, v4;
    int32_t v3;
    uint8_t local_29;
    uint64_t local_28;

    if ((uint8_t)sub_144fd5ee0(a1->f0x8_64) == 0) {
        return;
    }
    v1 = (struct class_146393b60 *)a1->f0x8_64;
    v2 = v1->vt->vf1__purecall(v1);
    if ((uint8_t)sub_1413f4a10((uint32_t)v2) == 0) {
        return;
    }
    if (*(uint64_u *)(a1->f0x8_64 + 304) == 0) {
        return;
    }
    if ((uint8_t)sub_1404e2ee0(a2->f0x3c_32) == 0) {
        return;
    }
    if ((a3 | a4 | a5 | a6) != 1) {
        return;
    }
    v3 = a2->f0x34_32;
    if (v3 < 2132011850) {
        if (v3 == -1939578871 || v3 == -1886986673) {
            local_29 = 0;
            v4 = (uint64_t)&local_29;
        } else {
            if (v3 != -1131150392) {
                return;
            }
            local_29 = 1;
            v4 = (uint64_t)&local_29;
        }
    } else {
        if (v3 != 2132011850) {
            return;
        }
        local_29 = 1;
        v4 = (uint64_t)&local_29;
    }
    local_28 = a2->f0x38_32;
    sub_140a28730(0x2bf689a0, v4, &local_28, 0, 0);
    return;
}
