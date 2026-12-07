#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14111acd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/task/ai_1409ac7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"

int8_t sub_14111acd0(struct s_14111acd0_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v3, v4, v6, v8, v9, v11, v13, v14;
    struct s_14111acd0_32 *v2;
    void *v5, *v10, *v15;
    struct s_14111acd0_33 *v7;
    struct s_14111acd0_34 *v12;

    v1 = a1->f0x0_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            rax = v3;
        } else if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            rax = v3;
        } else {
            v5 = (void *)v2->f0x0_64;
            if (v5 == NULL) {
                rax = v3;
            } else {
                rax = sub_14111adf0(v5 + v3 * v2->f0x8_32, a1->f0x3c_32);
                if ((uint8_t)rax == 0) {
                    return 0;
                }
            }
        }
    }
    v6 = a1->f0xc_32;
    if (v6 != 0x1ffff) {
        v7 = *(ptr_u *)&g_14abb6918;
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            rax = v8;
        } else if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            rax = v8;
        } else {
            v10 = (void *)v7->f0x0_64;
            if (v10 == NULL) {
                rax = v8;
            } else {
                rax = sub_14111adf0(v10 + v8 * v7->f0x8_32, a1->f0x3c_32);
                if ((uint8_t)rax == 0) {
                    return 0;
                }
            }
        }
    }
    v11 = a1->f0x18_32;
    if (v11 == 0x1ffff) {
        return 1;
    }
    v12 = *(ptr_u *)&g_14abb6918;
    v13 = v11 & 0x1ffff;
    v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
    if ((~v14 & v12->f0x30_32) != 0) {
        rax = v13;
    } else if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) {
        rax = v13;
    } else {
        v15 = (void *)v12->f0x0_64;
        if (v15 == NULL) {
            rax = v13;
        } else {
            rax = sub_14111adf0(v15 + v13 * v12->f0x8_32, a1->f0x3c_32);
            if ((uint8_t)rax == 0) {
                return 0;
            }
        }
    }
    return 1;
}

int32_t sub_14111adf0(struct s_14111adf0_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    struct s_14111adf0_32 *v1;
    uint32_t v2, v6;
    struct s_14111adf0_33 *v3;
    uint64_t v4;
    struct s_14111adf0_34 *v5;
    struct s_14111adf0_35 *v7;
    uint8_t v8, v9;
    struct s_14111adf0_36 *v10;

    v1 = (struct s_14111adf0_32 *)sub_144e23bb0(a1->f0x9c_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    if ((v1->f0x10_8 & 1) == 0) {
        return v2;
    }
    v3 = *(ptr_u *)&g_14ab83d78;
    v4 = sub_144feb630(v1, 0);
    v5 = (struct s_14111adf0_34 *)sub_144f1ba00(v3->f0xc_32, v3->f0x10_64, (uint16_t)v4);
    if (v5 == NULL) {
        return v2;
    }
    v6 = v5->f0x2c_32;
    if ((v6 >> 10) & 1) {
        return 0;
    }
    v7 = (struct s_14111adf0_35 *)sub_144da10f0(a1->f0x9c_32);
    if (v7 == NULL) {
        v8 = 0;
        v9 = 0;
    } else {
        v10 = (struct s_14111adf0_36 *)sub_145203960(v7->f0x650_64, v7->f0x660_64, 114, 1);
        if (v10 == NULL) {
            v8 = 0;
            v9 = 0;
        } else {
            v8 = v10->f0xb18_32 != 0;
            v9 = (v10->f0x59d_8 & 8) >> 3;
        }
    }
    if ((v1->f0x10_8 & 4) != 0 || v8 != 0) {
        if (a2 != 6 || (v9 | ((int16_t)v6 < 0)) == 0) {
            return v2;
        }
    } else if (a2 == 6 || (v6 & 0x4000) == 0) {
        return v2;
    }
    return 0;
}
