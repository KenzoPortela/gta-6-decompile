#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f20110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/task/ai_1410eb570.h"
#include "americas/src/sub_story/game/task/ai_1434112a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_144f20110(struct s_144f20110_0 *a1)
{
    uint32_t v1, v4, v8;
    struct s_144f20110_33 *v2;
    struct s_144f20110_34 *v3;
    bool v5;
    struct s_140091fc0_1 *v6;
    uint64_t v7;

    v1 = a1->f0x9c_32;
    v2 = *(ptr_u *)(sub_144da10f0(v1) + 1408);
    v3 = (struct s_144f20110_34 *)sub_144dd7540(v1);
    v4 = v2->f0x104_32;
    v5 = v3 == NULL;
    if (!v5) {
        if (v2->f0x10c_32 != v4) {
            v6 = (struct s_140091fc0_1 *)v3->f0x898_64;
            if ((((v3->f0x10_32 & 0x200020) != 32) | (v6 == NULL)) == 0) {
                if ((uint8_t)sub_140091fc0(a1, v6) != 0) {
                    v7 = v2->f0x104_32;
                    return sub_144f201c0(v7);
                }
                v7 = v2->f0x10c_32;
                return sub_144f201c0(v7);
            }
        }
    }
    if (v5) {
        v7 = v4;
        return sub_144f201c0(v7);
    }
    v8 = v2->f0x108_32;
    if (v8 != v4 && (v3->f0x11_8 & 8) != 0 && v3->f0x8e8_64 != 0) {
        v7 = v8;
        return sub_144f201c0(v7);
    }
    v7 = v4;
    return sub_144f201c0(v7);
}

void *sub_144f201c0(uint64_t a1)
{
    uint16_t v1;
    uint8_t v2;
    void *v3;

    if (*(int32_u *)&g_148760678 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148760678);
        a1 = (uint32_t)a1;
        if (*(uint32_u *)&g_148760678 == -1) {
            *(uint32_u *)&g_1487604f4 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint32_u *)&g_148760550 = 0;
            }
            *(v256_u *)&g_148760558 = v256(0, 0, 0, 0);
            atexit(sub_1434112a0);
            sub_1455db934(&g_148760678);
        }
    }
    v1 = *(uint16_u *)&g_1487604d8;
    if ((int32_t)a1 < 0) {
        v2 = 0;
    } else {
        v2 = v1 > (uint32_t)a1;
    }
    if (v2 == 0) {
        v3 = (void *)&g_1487604f0;
    } else {
        v3 = *(ptr_u *)(*(uint64_u *)&g_1487604d0 + ((uint64_t)(uint32_t)a1 << 3));
    }
    return v3;
}
