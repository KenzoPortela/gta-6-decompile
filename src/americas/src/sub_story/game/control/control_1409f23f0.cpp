#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409f23f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/scene/scene_1430a8fd0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/task/ai_1452effe0.h"

uint64_t class_1463c6ea0::vf142(void *a2, void *a3)
{
    struct s_1430a8fd0_0 *v1;
    uint64_t v2;
    uint128_t v3;

    ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->vf142(a2, a3);
    v1 = (struct s_1430a8fd0_0 *)this->f0x10_64;
    v2 = sub_144eada10(v1);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v2 = ((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_1430a8fd0)(v1,   &v3)).reg[0]);
        *(uint32_u *)a2 = (uint32_t)v3 ^ 0x80000000;
        *(uint32_u *)a3 = v3;
    }
    return v2;
}

uint128_t class_1463c2af0::vf142(void *a2, void *a3)
{
    struct s_1409f2440_32 *v1;
    struct s_1409f2440_33 *v2;
    uint8_t v3;
    uint64_t v4, v6, v8, v10;
    uint128_t v5, v17;
    uint32_t v7, v12;
    struct s_1409f2440_34 *v9;
    struct s_144fb8950_0 *v11;
    struct s_1409f2440_35 *v13;
    struct s_1409f2440_36 *v14;
    float v15, v18, v19, v22;
    struct s_1409f2440_37 *v16;
    struct s_1409f2440_38 *v20;
    void *v21;
    uint8_t local_a8[12];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[12];

    v1 = (struct s_1409f2440_32 *)this->f0x10_64;
    v2 = (struct s_1409f2440_33 *)sub_144fa1860(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0xe6d_8 >> 7;
    }
    v4 = ((int8_t (*)(FD_ANYARGS))sub_144ead890)(v1,   &v5);
    if ((uint8_t)v4 != 0) {
        *(uint32_u *)a2 = *(uint32_u *)&g_149aa3840 ^ 0x80000000;
        v5 = (uint128_t)*(uint32_u *)&g_149aa383c ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint32_u *)a3 = v5;
    } else if ((uint8_t)sub_144eada10(v1) != 0) {
        *(uint32_u *)a2 = 0xbdb2b8c2;
        *(uint32_u *)a3 = 0x3db2b8c2;
    } else {
        v6 = ((int32_t (*)(FD_ANYARGS))sub_144ead8e0)(v1, 0,   &v5);
        if ((uint8_t)v6 == 0) {
            v7 = v1->f0x9c_32;
            if ((uint8_t)sub_144f874e0(v7) == 0) {
                v8 = ((int8_t (*)(FD_ANYARGS))sub_1452effe0)(v7, 1,   &v5);
                if ((((uint8_t)v8 | v3) & 1) == 0) {
                    v9 = (struct s_1409f2440_34 *)this->f0x18_64;
                    if (v9 != NULL) {
                        v10 = VCALL(v9, 1)(v9, 0x342fb499,   &v5);
                        if ((uint8_t)v10 != 0) {
                            return ((struct class_1463c1d50 *)((struct class_1463c1d50 *)this->f0x18_64))->vf142(a2, a3);
                        }
                    }
                    *(uint32_u *)a2 = 0;
                    *(uint32_u *)a3 = 0;
                    return v5;
                }
            }
        }
        v11 = (struct s_144fb8950_0 *)sub_144fab120(v1->f0x9c_32);
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            if ((uint8_t)sub_144eadaa0(v11) != 0) {
                *(uint32_u *)a2 = 0xbf490fdb;
                *(uint32_u *)a3 = 0x3f490fdb;
                v12 = v1->f0x9c_32;
                v13 = (struct s_1409f2440_35 *)sub_144dd1230(v12);
                v14 = (struct s_1409f2440_36 *)sub_144e63d10(v12);
                if (v14 == NULL) {
                    v15 = 0.2f;
                } else {
                    v16 = (struct s_1409f2440_37 *)v14->f0x928_64;
                    if (v16 == NULL || v16->f0xc_8 != 3) {
                        v15 = 0.2f;
                    } else {
                        v15 = v16->f0x74_f32;
                    }
                }
                if (v13->f0x14_32 == 0) {
                    v17 = 0xccbebc20;
                } else {
                    v17 = v13->f0x18_32;
                }
                v18 = v15 * 0.25f;
                if (f32_lessgreater(as_f32((uint32_t)v17), -100000000.0f) || f32_unordered(as_f32((uint32_t)v17), -100000000.0f)) {
                    local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    sub_144dc3790(&local_88, local_a8);
                    v19 = as_f32((uint32_t)v17) - *(float_u *)&local_a8[8];
                    v5 = insert128(v17, as_u32(v19), 0, 32);
                    if (v18 > v19) {
                        *(uint32_u *)a2 = 0;
                        *(uint32_u *)a3 = 0x3e32b8c2;
                    }
                    v18 = v19;
                } else {
                    v5 = 0xccbebc20;
                }
                if (v3 == 0) {
                    return v5;
                }
                if (!(v15 > v18)) {
                    v20 = (struct s_1409f2440_38 *)sub_144da10f0(v1->f0x9c_32);
                    if (v20 == NULL) {
                        return v5;
                    }
                    v21 = (void *)sub_1405c7460(((struct class_146628a10 *)(v20->f0x660_64)));
                    if (v21 == NULL) {
                        return v5;
                    }
                    VCALL(v21, 142)(v21, local_a8);
                    local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    sub_144dc3790(&local_98, local_78);
                    v22 = *(float_u *)&local_78[8];
                    if (!(v22 > *(float_u *)&local_a8[8])) {
                        return (uint128_t)as_u32(v22);
                    }
                    *(uint32_u *)a2 = 0;
                    return (uint128_t)as_u32(v22);
                }
            }
        }
        *(uint32_u *)a2 = 0xc0c90fdb;
        *(uint32_u *)a3 = 0x40c90fdb;
    }
    return v5;
}

float class_1463c1d50::vf142(void *a2, void *a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((this->f0x1ec_8 & 8) == 0), 0)) {
        *(uint32_u *)a2 = 0;
        v1 = 0;
    } else {
        *(uint32_u *)a2 = this->f0x1f0_32;
        v1 = this->f0x1f4_32;
    }
    *(uint32_u *)a3 = v1;
    return as_f32(v1);
}
