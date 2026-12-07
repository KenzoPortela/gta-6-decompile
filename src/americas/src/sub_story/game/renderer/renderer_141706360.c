#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141706360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"

void *sub_141706360(struct s_141706360_0 *a1, struct s_141706360_1 *a2)
{
    int32_t v1;
    uint32_t v2, v5, v6, v14;
    uint64_t v3, v12;
    struct s_141706360_33 *v4;
    void *v7;
    struct s_144f01450_0 *v8;
    struct s_141706360_32 *v9;
    struct s_141706360_34 *v10;
    struct s_141706360_35 *v11;
    struct s_141706360_36 *v13;

    v1 = a1->f0x10_32;
    if (v1 < 165) {
        if (v1 == 9) {
            v2 = a1->f0xb8_32;
            v3 = (uint64_t)v2 & 0x1ffff;
            if (v3 != 0x1ffff) {
                v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
                if (v4 != NULL) {
                    v5 = v4->f0x30_32;
                    v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                    return (void *)((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
                }
            }
            return NULL;
        }
        if (v1 == 121 || v1 == 149) {
            return VCALL(a1, 62)(a1);
        }
    } else {
        if (v1 <= 199) {
            if (v1 != 165) {
                v7 = (void *)a1->f0x0_64;
                return ((fn_t)*(uint64_u *)(v7 + 456))(a1);
            }
            if (a2 == NULL) {
                v7 = (void *)a1->f0x0_64;
                return ((fn_t)*(uint64_u *)(v7 + 456))(a1);
            }
            if (a2->f0x30_8 != 3) {
                v7 = (void *)a1->f0x0_64;
                return ((fn_t)*(uint64_u *)(v7 + 456))(a1);
            }
            v8 = (struct s_144f01450_0 *)sub_144f013e0(a2->f0x9c_32);
            if (v8 == NULL) {
                v7 = (void *)a1->f0x0_64;
                return ((fn_t)*(uint64_u *)(v7 + 456))(a1);
            }
            v9 = (struct s_141706360_32 *)sub_144f01450(v8);
            if (v9 == NULL) {
                v7 = (void *)a1->f0x0_64;
                return ((fn_t)*(uint64_u *)(v7 + 456))(a1);
            }
            if ((uint8_t)sub_144f3add0(v9, 47) == 0) {
                v7 = (void *)a1->f0x0_64;
                return ((fn_t)*(uint64_u *)(v7 + 456))(a1);
            }
            v10 = (struct s_141706360_34 *)VCALL(a1, 58)(a1);
            if (v10 == NULL) {
                v7 = (void *)a1->f0x0_64;
                return ((fn_t)*(uint64_u *)(v7 + 456))(a1);
            }
            v11 = (struct s_141706360_35 *)sub_144dd0bd0(v9->f0x68_32);
            if (v11 == NULL || (void *)v11 == v10 || v11->f0x30_8 != 3) {
                v7 = (void *)a1->f0x0_64;
                return ((fn_t)*(uint64_u *)(v7 + 456))(a1);
            }
            if ((uint8_t)sub_144e52850(v11->f0x9c_32) == 0) {
                v7 = (void *)a1->f0x0_64;
                return ((fn_t)*(uint64_u *)(v7 + 456))(a1);
            }
            if (VCALL(a1, 62)(a1)   != (uint64_t)v11) {
                v7 = (void *)a1->f0x0_64;
                return ((fn_t)*(uint64_u *)(v7 + 456))(a1);
            }
            v12 = sub_144ef6110(a2->f0x9c_32);
            v13 = (struct s_141706360_36 *)sub_144ef6110(v10->f0x9c_32);
            if (v12 != 0 && v13 != NULL) {
                if (sub_144f81f90(v13->f0x128_32) != 0) {
                    return (void *)v11;
                }
            }
            v7 = (void *)a1->f0x0_64;
            return ((fn_t)*(uint64_u *)(v7 + 456))(a1);
        }
        if (v1 == 455) {
            return VCALL(a1, 62)(a1);
        }
        v14 = v1 - 229;
        if (v14 <= 35) {
            if (((uint64_t)0x800008001 >> ((uint64_t)v14 & 0x3f)) & 1) {
                return VCALL(a1, 62)(a1);
            }
        }
        if (v1 == 200) {
            return VCALL(a1, 62)(a1);
        }
    }
    v7 = (void *)a1->f0x0_64;
    return ((fn_t)*(uint64_u *)(v7 + 456))(a1);
}
