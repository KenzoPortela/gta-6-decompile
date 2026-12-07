#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414db880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

int32_t sub_1414db880(struct s_1414db880_0 *a1)
{
    uint8_t v1;
    void *v2, *v10, *v13;
    struct s_1414db880_32 *v3;
    uint32_t v4, v6, v7;
    struct s_1414db880_33 *v5;
    struct s_1414db880_34 *v8;
    uint64_t v9, v12;
    uint16_t v11;

    v1 = a1->f0x30_8;
    if (!(v1 != 4 && v1 != 1)) {
        v6 = (a1->f0xb4_32 >> 1) & 0x1f;
        if (v6 <= 23) {
            if (__builtin_expect(!!(lshr32(0x820100, v6) & 1), 0)) {
                v7 = a1->f0xd0_32;
                if ((v7 >> 17) & 1) {
                    v8 = *(ptr_u *)&g_14a9ec948;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)(uint16_t)v7 << 2)) & v8->f0x30_32) != 0) {
                        return 0xffffffff;
                    }
                    v9 = v8->f0x0_64;
                    if (v9 == 0) {
                        return 0xffffffff;
                    }
                    v10 = (void *)sub_144e3bfa0(v9 + (uint16_t)v7 * v8->f0x8_32);
                    v3 = (struct s_1414db880_32 *)sub_144e8f430(v10, *(uint32_u *)&g_149096d34);
                    if (v3 == NULL) {
                        return 0xffffffff;
                    }
                    v4 = v7 >> 18;
                    v5 = (struct s_1414db880_33 *)v3->f0x18_64;
                    return sub_1414db990(v3->f0x8_64, v5->f0x4_32, v5->f0x8_32, v4);
                }
            }
        }
    } else {
        if (__builtin_expect(!!(v1 == 12), 1)) {
            v2 = (void *)sub_144e3bfa0(a1);
            v3 = (struct s_1414db880_32 *)sub_144e8f430(v2, *(uint32_u *)&g_149096d34);
            if (__builtin_expect(!!(v3 == NULL), 0)) {
                return 0xffffffff;
            }
            v4 = 0;
            v5 = (struct s_1414db880_33 *)v3->f0x18_64;
            return sub_1414db990(v3->f0x8_64, v5->f0x4_32, v5->f0x8_32, v4);
        }
    }
    v11 = a1->f0x92_16;
    if (v11 == 0xffff) {
        return 0xffffffff;
    }
    v12 = a1->f0x80_64;
    if (v12 == 0) {
        return 0xffffffff;
    }
    v13 = (void *)sub_144e3bfa0(v12);
    v3 = (struct s_1414db880_32 *)sub_144e8f430(v13, *(uint32_u *)&g_149096d34);
    if (v3 != NULL) {
        v4 = v11;
        v5 = (struct s_1414db880_33 *)v3->f0x18_64;
        return sub_1414db990(v3->f0x8_64, v5->f0x4_32, v5->f0x8_32, v4);
    }
    return 0xffffffff;
}

uint32_t sub_1414db990(void *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    return (*(uint32_u *)(a1 + ((uint64_t)a4 << 2)) - a2) / a3;
}
