#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0daf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_141476620.h"
#include "americas/src/sub_story/game/peds/peds_14165d6a0.h"
#include "americas/src/sub_story/game/peds/peds_142b461b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141b0daf0(struct class_1463339b0 *a1)
{
    struct class_146333980 *v1;
    struct s_141b0daf0_33 *v2;
    struct s_141b0daf0_34 *v3;
    struct s_141b0daf0_35 *v4;
    void *v5;
    uint64_t v6, v8, v11;
    uint32_t v7, v9, v10;
    float v12, v13, v14, v15, v16, v17, v19, v21, v22, v23, v24, v25, v26, v28;
    uint128_t v18;
    bool v20, v27;
    uint16_t local_2a;

    v1 = (struct class_146333980 *)a1->f0x230_64;
    if (v1 == NULL) {
        return;
    }
    if (sub_141b0de20((void *)v1 + 176) == 0) {
        return;
    }
    v2 = (struct s_141b0daf0_33 *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141b0daf0_34 *)sub_144d9f7c0(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    if ((v1->f0x78_8 & 0x10) != 0) {
        v3->f0x173_8 = v3->f0x173_8 | 0x80;
    } else {
        sub_14165dcc0(v2, v1, &local_2a);
        if ((local_2a >> 12) & 1) {
            v3->f0x173_8 = v3->f0x173_8 | 0x80;
        }
    }
    if (*(uint8_t *)&g_148efebec != 1) {
        return;
    }
    v4 = (struct s_141b0daf0_35 *)a1->f0x328_64;
    v5 = (void *)v3 + 8144;
    v6 = sub_145126e40(v5);
    v7 = a1->f0x324_32;
    if ((uint8_t)v6 != 0) {
        if (((uint8_t)v7 & 0x10) == 0) {
            v8 = sub_144e6ea40(v2->f0x9c_32);
            if (v8 == 0) {
                return;
            }
            if ((uint8_t)sub_1401ff310(sub_144e6e9f0(v8), 0x9be8450c) != 0) {
                return;
            }
            sub_140bd3520(v5);
            sub_140437dc0(v5);
            sub_140a00ca0(v5);
            sub_140fc8c50(v5);
            sub_140a00d80(v5, 0);
            ((uint64_t (*)(FD_ANYARGS))sub_141476b70)(v5, 0);
            sub_1409e5b40(v5, sub_142b49700, a1);
            a1->f0x340_32 = 0;
            a1->f0x324_8 = a1->f0x324_8 | 0x30;
            return;
        }
        if (((uint8_t)v7 & 0x20) != 0) {
            if (v3->f0x2150_64 == v3->f0x2138_64 && v3->f0x6284_8 == 0) {
                if (((uint8_t)v7 & 0x40) != 0) {
                    v9 = v7;
                } else {
                    sub_140bd3520(v5);
                    v9 = a1->f0x324_32 | 0x40;
                }
                v10 = v9 & 0xffffffdf;
                a1->f0x324_32 = v10;
                return;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768;
            v12 = *(float_u *)v11;
            v13 = v12 + a1->f0x340_f32;
            a1->f0x340_f32 = v13;
            if (!(v13 > *(float_u *)&g_148efebc8)) {
                return;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v14 = v12;
            } else {
                sub_1455db994();
                v14 = *(float_u *)v11;
            }
            v15 = *(float_u *)&g_148efebcc;
            v16 = a1->f0x33c_f32;
            v17 = *(float_u *)&g_148efebd0;
            if (!(v15 > v16)) {
                if (!(v16 > v15)) {
                    v18 = (uint128_t)as_u32(v16);
                    if (v4 == NULL) {
                        return;
                    }
                    sub_14042fa70(v4->f0x50_64, 0x789a6339, v18); return;
                }
                v19 = f32_fma(-v17, v14, v16);
                v18 = (uint128_t)as_u32(v19);
                v20 = !(v15 > v19);
            } else {
                v21 = f32_fma(v17, v14, v16);
                v18 = (uint128_t)as_u32(v21);
                v20 = !(v21 > v15);
            }
            a1->f0x33c_32 = v18;
            if (!v20) {
                a1->f0x33c_f32 = v15;
                v18 = (uint128_t)as_u32(v15);
            }
        } else {
            if (((uint8_t)v7 & 0x40) == 0) {
                sub_140bd3520(v5);
                a1->f0x324_8 = a1->f0x324_8 | 0x40;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v22 = a1->f0x338_f32;
            v23 = a1->f0x33c_f32;
            v24 = *(float_u *)&g_148efebd4;
            v25 = *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
            if (!(v22 > v23)) {
                if (!(v23 > v22)) {
                    v18 = (uint128_t)as_u32(v23);
                    if (v4 == NULL) {
                        return;
                    }
                    sub_14042fa70(v4->f0x50_64, 0x789a6339, v18); return;
                }
                v26 = f32_fma(-v24, v25, v23);
                v18 = (uint128_t)as_u32(v26);
                v27 = !(v22 > v26);
            } else {
                v28 = f32_fma(v24, v25, v23);
                v18 = (uint128_t)as_u32(v28);
                v27 = !(v28 > v22);
            }
            a1->f0x33c_32 = v18;
            if (!v27) {
                a1->f0x33c_f32 = v22;
                v18 = (uint128_t)as_u32(v22);
            }
        }
        if (v4 == NULL) {
            return;
        }
        sub_14042fa70(v4->f0x50_64, 0x789a6339, v18); return;
    }
    v10 = v7 & 0xffffffcf;
    a1->f0x324_32 = v10;
    return;
}

uint64_t sub_141b0de20(void *a1)
{
    uint32_t v1, v3, v7, v8;
    uint64_t v2, v4;
    struct s_141316830_0 *v5;
    struct s_141b0de20_32 *v6;

    v1 = *(uint32_u *)(a1 + 4);
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    do {
        v3 = *(uint32_u *)(a1 + (v2 << 2) + 8);
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            v5 = NULL;
        } else {
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
            if (v6 == NULL) {
                v5 = NULL;
            } else {
                v7 = v6->f0x30_32;
                v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
                if ((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0) {
                    v5 = (struct s_141316830_0 *)((uint32_t)v4 * v6->f0x8_32 + v6->f0x0_64);
                } else {
                    v5 = NULL;
                }
            }
        }
        if ((uint8_t)sub_141316830(v5) != 0) {
            return (uint64_t)v5;
        }
        v2 = v2 + 1;
    } while (v1 != v2);
    return 0;
}
