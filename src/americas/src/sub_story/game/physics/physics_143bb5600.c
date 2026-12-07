#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143bb5600.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/task/ai_141445330.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

void sub_143bb5600(struct s_143bb5600_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint8_t v1, v3;
    struct s_143bb5600_32 *v2;
    struct s_143bb5600_33 *v4;
    uint16_t v5;
    uint64_t v6;
    void *v7;
    struct s_143bb5600_34 *v8;

    if (__builtin_expect(!!((uint8_t)sub_140626f60(a3) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_143bb5600_32 *)sub_1450bd950(a3);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = v2->f0x2240_8;
            if (__builtin_expect(!!((v3 & 0x10) != 0), 0)) {
                v1 = (v3 & 0x20) == 0;
            } else {
                v1 = 0;
            }
        }
    }
    v4 = (struct s_143bb5600_33 *)sub_144dd7540(a3);
    if (v4 != NULL) {
        v5 = v4->f0x10_32;
        if ((v5 >> 11) & 1 && v4->f0x8e8_64 != 0) {
            if (__builtin_expect(!!(a1->f0x20_16 != 0), 0)) {
                v6 = 24;
                v7 = (void *)a1 + v6;
                sub_143bb56f0(a2, *(uint64_u *)v7, *(uint16_u *)(v7 + 8)); return;
            }
        }
        if (((uint8_t)v5 & 0x20) != 0 && v4->f0x898_64 != 0) {
            if (__builtin_expect(!!(a1->f0x30_16 != 0), 0)) {
                v6 = 40;
                v7 = (void *)a1 + v6;
                sub_143bb56f0(a2, *(uint64_u *)v7, *(uint16_u *)(v7 + 8)); return;
            }
        }
    }
    if ((v1 | a4) == 1) {
        if (__builtin_expect(!!(a1->f0x40_16 != 0), 0)) {
            v6 = 56;
            v7 = (void *)a1 + v6;
            sub_143bb56f0(a2, *(uint64_u *)v7, *(uint16_u *)(v7 + 8)); return;
        }
    }
    v8 = (struct s_143bb5600_34 *)sub_144d9f7c0(a3);
    if (v8 != NULL) {
        if ((uint8_t)sub_144f14c70(v8->f0x14_32, 1) != 0) {
            if (__builtin_expect(!!(a1->f0x50_16 != 0), 0)) {
                v6 = 72;
                v7 = (void *)a1 + v6;
                sub_143bb56f0(a2, *(uint64_u *)v7, *(uint16_u *)(v7 + 8)); return;
            }
        }
    }
    v6 = 8;
    v7 = (void *)a1 + v6;
    sub_143bb56f0(a2, *(uint64_u *)v7, *(uint16_u *)(v7 + 8)); return;
}

void sub_143bb56f0(void *a1, void *a2, uint16_t a3)
{
    uint64_t v1, v4, v5, v6;
    bool v2;
    float v3, v7, v8, v9;

    v1 = a3;
    *(uint32_u *)a1 = 0;
    v2 = a3 == 0;
    if (v2) {
        v3 = 0.0f;
    } else {
        v3 = 0.0f;
        v4 = 0;
        do {
            v3 = v3 + *(float_u *)(a2 + (v4 << 3) + 4);
            v4 = v4 + 1;
        } while (v1 != v4);
    }
    v5 = *(uint64_u *)&g_146df5b88;
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_146df5b88 = v6;
    if (v2) {
        return;
    }
    v7 = (float)(int32_t)((uint32_t)v6 & 0x7fff) * 3.051851e-5f * v3;
    v8 = 0.0f;
    for (;;) {
        v9 = v8 + *(float_u *)(a2 + 4);
        v8 = v9;
        if (v9 > v7) break;
        if (v1 == 1) {
            return;
        }
        a2 = a2 + 8;
        v1 = v1 - 1;
    }
    *(uint32_u *)a1 = *(uint32_u *)a2;
    return;
}
