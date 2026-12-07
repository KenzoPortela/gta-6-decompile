#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444e1620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/vfx/vfx_141027f30.h"
#include "americas/src/sub_story/game/task/ai_1414ea320.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/peds/peds_142d70550.h"
#include "americas/src/sub_story/game/peds/peds_143049bd0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/camera/camera_1452a2660.h"
#include "americas/src/sub_story/game/scene/scene_1452a2ef0.h"
#include "americas/src/sub_story/game/scene/scene_1452a2f40.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6aff0.h"

void sub_1444e1620(struct s_1444e1620_0 *a1, struct s_1444e1620_1 *a2, struct s_1444e1620_2 *a3, uint32_t a4, uint8_t a5, uint32_t a6)
{
    uint64_t v1, v24, v25, v28, v29, v30, v31, v34, v56, v57, v64, v65, v66;
    int32_t v2, v3;
    float v4, v6, v7, v8, v9, v10, v11, v12, v13;
    uint32_t v5, v16, v17, v18, v19, v20, v21, v23, v33, v37, v38, v39, v40, v41, v42, v43, v44, v53,
        v54, v55, v60, v63, v69;
    uint128_t v14, v22, v45, v62, v67, v68;
    struct s_14096b6e0_1 *v15;
    struct s_1444e1620_32 *v26;
    uint8_t v27, v46, v47, v48, v49, v50, v51, v52;
    bool v32, v61;
    void *v35, *v36;
    struct s_14048cfc0_0 *v58;
    struct s_1452a2f40_0 *v59;
    uint8_t local_558;
    uint8_t local_550;
    uint8_t local_548;
    uint32_t local_540;
    uint8_t local_538[62];
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint8_t local_478[74];
    uint8_t local_2f0[216];
    uint8_t local_218[380];
    uint8_t local_90[24];

    if (a2 == NULL) {
        return;
    }
    v1 = sub_142d719f0(a4);
    if ((uint32_t)v1 == -1) {
        return;
    }
    v2 = a2->f0x2c_32;
    v3 = v2 > -1 ? v2 : -1;
    sub_1452a2ef0(((struct s_1452a2ef0_0 *)(local_538)));
    *(uint32_u *)&local_538[8] = v3;
    if (a3 != NULL) {
        v4 = a3->f0x8_f32;
        v5 = a3->f0xc_32;
        *(uint32_u *)&local_538[12] = v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f < v4), 0, 32), 0x40490fdb, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 <= 0.0f), 0x40490fdb, (uint128_t)as_u32(v4)));
        *(uint32_u *)&local_538[16] = v5;
        v6 = a3->f0x10_f32;
        *(uint32_u *)&local_538[20] = v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f < v6), 0, 32), 0x40490fdb, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 <= 0.0f), 0x40490fdb, (uint128_t)as_u32(v6)));
        v7 = a3->f0x14_f32;
        *(uint32_u *)&local_538[24] = v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f < v7), 0, 32), 0x40490fdb, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 <= 0.0f), 0x40490fdb, (uint128_t)as_u32(v7)));
        v8 = a3->f0x18_f32;
        *(uint32_u *)&local_538[28] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < -1.5707964f), 0xbfc90fdb, insert128(0x3fc90fdb, as_u32(f32_min_x86(1.5707964f, v8)), 0, 32));
        v9 = a3->f0x1c_f32;
        *(uint32_u *)&local_538[32] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < -1.5707964f), 0xbfc90fdb, insert128(0x3fc90fdb, as_u32(f32_min_x86(1.5707964f, v9)), 0, 32));
        v10 = a3->f0x20_f32;
        *(uint32_u *)&local_538[36] = (uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(v10 * v10);
        v11 = a3->f0x24_f32;
        *(uint32_u *)&local_538[40] = (uint32_t)~(int32_t)-(int32_t)(v11 < 0.0f) & as_u32(v11 * v11);
        v12 = a3->f0x28_f32;
        *(uint32_u *)&local_538[44] = (uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(v12 * v12);
        v13 = a3->f0x2c_f32;
        *(uint32_u *)&local_538[48] = (uint32_t)~(int32_t)-(int32_t)(v13 < 0.0f) & as_u32(v13 * v13);
        *(uint64_u *)&local_538[52] = a3->f0x30_64;
        *(uint8_t *)&local_538[60] = a3->f0x38_8;
        *(uint8_t *)&local_538[61] = a3->f0x39_8;
    }
    v14 = *(uint128_u *)(((char *)((void *)a2)) + 16);
    if (v14 == 0) {
        v15 = NULL;
    } else {
        *(uint64_u *)local_478 = v14;
        *(uint64_u *)&local_478[8] = (uint64_t)(v14 >> 64);
        if ((uint64_t)v14 == 0) {
            v15 = NULL;
        } else {
            v15 = (struct s_14096b6e0_1 *)sub_140350170(((struct s_1404372d0_0 *)(local_478)));
        }
    }
    v17 = a1->f0x4_32;
    v16 = a1->f0x0_32;
    v18 = a1->f0x8_32;
    v19 = a6;
    v20 = a2->f0x24_32;
    if ((v16 | v17 | v18) == 0 && a1->f0xc_32 == 0) {
        v21 = *(uint32_u *)&g_146dc49b4;
        if (v21 > 127 || *(uint8_t *)(g_149e1dae0 + v21) != 1) {
            return;
        }
        sub_145071840(((struct s_1400ff690_0 *)(local_478)));
        v22 = *(uint128_t *)a2;
        if (__builtin_expect(!!(v15 == NULL), 0)) {
            local_4f8 = v22;
            sub_145338810(((struct s_1401013c0_1 *)(local_478)), &local_4f8);
        } else {
            v23 = a2->f0x20_32;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v22, 0)) & 7) != 0) {
                if (__builtin_expect(!!(v23 < 0xfffffffe), 0)) {
                    local_4d8 = *(uint128_t *)a2;
                    v24 = (uint64_t)&local_4d8;
                    sub_141029040(((struct s_1400ff690_0 *)(local_478)), v15, v23, ((void *)(v24)));
                } else {
                    local_4e8 = *(uint128_t *)a2;
                    sub_14096b6e0(((struct s_1400ff690_0 *)(local_478)), v15, &local_4e8, 0);
                }
            } else if (v23 < 0xfffffffe) {
                local_4c8 = 0;
                v25 = (uint64_t)&local_4c8;
                sub_141029040(((struct s_1400ff690_0 *)(local_478)), v15, v23, ((void *)(v25)));
            } else {
                sub_145224ba0(((struct s_1401013c0_1 *)(local_478)), v15, 0);
            }
        }
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_478))) == 0) {
            return;
        }
        v26 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v27 = a5;
        v28 = v26->f0x20_64;
        for (;;) {
            if ((uint32_t)v28 == 0x1fffe) break;
            v29 = (uint64_t)(uint32_t)v28 << 2;
            v30 = (*(uint32_u *)(v26->f0x28_64 + v29) & 0x1ffff) | (v28 & 0xffffffff00000000);
            v31 = atomic_cas64((uint64_t)&v26->f0x20_64, v28, v30);
            v32 = v28 == v31;
            if (__builtin_expect(!!(v28 == v31), 0)) {
                v33 = atomic_add32((uint64_t)&v26->f0x10_32, 1);
                v34 = v26->f0x28_64 + v29;
                *(uint32_u *)v34 = *(uint32_u *)v34 | v26->f0x30_32;
                v35 = (void *)v26->f0x0_64;
                if (v35 == NULL) break;
                v36 = ((char *)(v35)) + v26->f0x8_32 * (uint32_t)v28;
                if (v26->f0x18_64 != 0) {
                    sub_14004c030(v26, v36);
                }
                v37 = *(uint32_u *)&local_538[48];
                v38 = *(uint32_u *)&local_538[44];
                v39 = *(uint32_u *)&local_538[40];
                v40 = *(uint32_u *)&local_538[36];
                v41 = *(uint32_u *)&local_538[32];
                v42 = *(uint32_u *)&local_538[28];
                v43 = *(uint32_u *)&local_538[24];
                v44 = *(uint32_u *)&local_538[20];
                v45 = *(uint32_u *)&local_538[12];
                v46 = a2->f0x64_8;
                v47 = a2->f0x60_8;
                v48 = a2->f0x68_8;
                v50 = a2->f0x58_8;
                v49 = a2->f0x5c_8;
                v51 = a2->f0x54_8;
                v52 = a2->f0x44_8;
                v53 = *(uint32_u *)&local_538[16];
                v54 = a2->f0x24_32;
                v55 = a2->f0x2c_32;
                local_540 = v19;
                local_550 = v46;
                local_558 = v47;
                local_548 = v48;
                ((struct class_1463bcbf0 *)((struct class_1463bcbf0 *)v36))->ctor(((struct s_14048a690_39 *)(local_478)), v55, v45, v53, v44, v43, v42, v41, v40, v39, v38, v37, v54, (uint32_t)v1, v27, v52, v51, v50, v49, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0));
                sub_145b6aff0(((struct s_145b6b010_0 *)(g_149e1db60 + (int64_t)*(int32_u *)&g_146dc49b4 * 216)), v36, 261);
                return;
            }
            v28 = v32 ? v28 : v31;
        }
        __trap("bp");
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_146dc49b4 != -1), 0)) {
        return;
    }
    v56 = ((uint64_t)a1->f0xc_32 << 32) | v18;
    v57 = ((uint64_t)v17 << 32) | v16;
    *(uint64_u *)local_478 = v57;
    *(uint64_u *)&local_478[8] = v56;
    if (v57 == 0) {
        return;
    }
    v58 = (struct s_14048cfc0_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_478)));
    if (v58 == NULL) {
        return;
    }
    v59 = (struct s_1452a2f40_0 *)sub_14048cfc0(v58);
    if (v59 == NULL) {
        return;
    }
    v60 = (v20 >> 14) & 1;
    v61 = v15 == NULL;
    if ((v61 & (uint8_t)v60) != 0) {
        return;
    }
    sub_1452a2590(((struct s_1452a2590_0 *)(local_218)));
    *(uint32_u *)&local_218[144] = v19 == 0 ? 0x7c71de77 : (v19 != 0xe4df46d5 ? v19 : 0x7c71de77);
    v62 = *(uint128_t *)a2;
    if (v61) {
        local_4b8 = v62;
        sub_145338810(((struct s_1401013c0_1 *)(local_218)), &local_4b8);
    } else {
        v63 = a2->f0x20_32;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v62, 0)) & 7) != 0) {
            if (__builtin_expect(!!(v63 < 0xfffffffe), 0)) {
                local_498 = *(uint128_t *)a2;
                v64 = (uint64_t)&local_498;
                sub_141029040(((struct s_1400ff690_0 *)(local_218)), v15, v63, ((void *)(v64)));
            } else {
                local_4a8 = *(uint128_t *)a2;
                sub_14096b6e0(((struct s_1400ff690_0 *)(local_218)), v15, &local_4a8, 0);
            }
        } else if (v63 < 0xfffffffe) {
            local_488 = 0;
            v65 = (uint64_t)&local_488;
            sub_141029040(((struct s_1400ff690_0 *)(local_218)), v15, v63, ((void *)(v65)));
        } else {
            sub_145224ba0(((struct s_1401013c0_1 *)(local_218)), v15, 0);
        }
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_218))) == 0) {
        v66 = (uint64_t)local_90;
    } else {
        if ((uint8_t)sub_1444e1e10(((struct s_140064f50_34 *)(a2))) == 0) {
            sub_1452a2660(((struct s_14026d4b0_1 *)(local_478)));
            *(uint32_u *)&local_478[64] = a2->f0x24_32 | 0x20;
            *(uint16_u *)&local_478[72] = 0xffff;
            *(uint32_u *)&local_478[68] = 0x79388be0;
            *(uint32_u *)&local_478[60] = 2;
            v67 = *(uint128_u *)&a2->f0x5c_8;
            *(uint128_t *)local_478 = v_shuffle32x4(v67, v67, 2, 3, 0, 1);
            *(uint64_u *)&local_478[16] = a2->f0x54_64;
            *(uint64_u *)&local_478[24] = a2->f0x44_64;
            *(uint32_u *)&local_478[32] = a2->f0x4c_32;
            v68 = *(uint128_u *)(((char *)((void *)a2)) + 52);
            *(uint128_u *)&local_478[36] = v_shuffle32x4(v68, v68, 2, 1, 0, 3);
            *(uint64_u *)&local_478[52] = a2->f0x6c_64;
            sub_1414ea5e0(((struct s_140762e30_33 *)(local_218)), local_478);
        } else {
            v69 = a2->f0x24_32;
            if ((uint8_t)sub_1444e1e90(v69) == 0) {
                *(uint32_u *)&local_218[376] = v69 | 0x20;
            }
        }
        sub_140ba5e90(((struct s_14048acc0_0 *)(local_478)), v60, (uint32_t)v1, ((struct s_140ba6090_0 *)(local_538)), ((uint64_t)(local_218)), 1, 0);
        sub_1452a2f40(v59, ((char *)((void *)v59)) + 6312, ((struct s_1401013c0_1 *)(local_478)));
        sub_1452a2430(local_2f0);
        v66 = (uint64_t)local_90;
    }
    sub_1452a2430(((void *)(v66)));
    return;
}

int8_t sub_1444e1e10(struct s_1444e1e10_0 *a1)
{
    v256_t v1, v3, v4;
    uint128_t v2;
    uint8_t v5;

    v1 = *(v256_u *)(((char *)((void *)a1)) + 84);
    v2 = *(uint128_u *)(((char *)((void *)a1)) + 92);
    v3 = *(v256_u *)(((char *)((void *)a1)) + 68);
    v4 = zext256_64(trunc64_256(v3));
    if (__builtin_expect(!!(ne1_256(v_shuffle32x8(v_shuffle32x8(zext256_128(v_shuffle32x4(v2, v2, 2, 3, 0, 1)), concat256_128(trunc128_256(v1), trunc128_256(v1)), 0, 1, 2, 3, 12, 13, 14, 15), v_shuffle64x4(v4, v4, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15), *(v256_u *)&g_14617d6e0) || (uint8_t)(movemask32x4(v_eq32x4(*(uint128_u *)(((char *)((void *)a1)) + 52), u128(0x1, 0x100000001))) ^ 0xf) != 0 || extract32_256(v3, 64) != 2), 1)) {
        v5 = 0;
    } else if (a1->f0x6c_32 != 0) {
        v5 = 0;
    } else {
        v5 = extract32_256(v1, 224) == 0;
    }
    return v5;
}

int8_t sub_1444e1e90(uint32_t a1)
{
    return a1 == 32;
}
