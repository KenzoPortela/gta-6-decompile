#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414dbd30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/control/control_14006e7f0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_140372640.h"
#include "americas/src/sub_story/game/peds/peds_1414498a0.h"
#include "americas/src/sub_story/game/peds/peds_1414dc350.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fd9a0.h"
#include "americas/src/sub_story/game/system/system_144554860.h"
#include "americas/src/sub_story/game/animation/animation_144795490.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14528a840.h"

void sub_1414dbd30(struct s_1414dbd30_0 *a1)
{
    void *v1, *v2, *v10, *v14, *v24, *v25, *v37, *v44, *v52, *v56;
    struct s_1414dbd30_32 *v3;
    uint32_t v4, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v26, v57;
    uint128_t v11, v15, v30, v32, v33, v40, v41, v47, v48, v51, v55;
    struct s_1414dbd30_34 *v20;
    float v21, v28, v31;
    uint64_t v22, v23, v27, v35, v36, v39, v42, v43, v46, v49, v50, v53, v54;
    bool v29, v34;
    uint8_t v38, v45;
    uint32_t local_cc;
    uint8_t local_c8[16];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(*(uint8_t *)(v1 + 250) != 1), 1)) {
        return;
    }
    v2 = v1 + 156;
    v3 = (struct s_1414dbd30_32 *)sub_144fe37f0(*(uint32_u *)v2);
    v4 = v3->f0x30_32;
    if (v4 == 0) {
        return;
    }
    v5 = v4 - 1;
    v6 = *(uint32_u *)(*(uint64_u *)&g_146dc9d98 + 104);
    v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = (v8 >> 16) ^ v8;
    v10 = (void *)v3->f0x38_64;
    v11 = (uint8_t)v9 & 0x7f;
    v12 = v9 >> 7;
    for (;;) {
        v13 = v12 & v5;
        v14 = v10 + (uint64_t)v13 * 144;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = (uint16_t)v16;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) != v6) goto continue_1414dbe63;
                v19 = (v13 << 4) | v18;
                if (v19 == -1) {
                    return;
                }
                v20 = *(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(v10 + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3));
                if (v20 == NULL) {
                    return;
                }
                if (v20->f0x20_16 != 0) {
                    v21 = v20->f0x14_f32;
                    v22 = 0;
                    v23 = 0;
                    do {
                        v24 = (void *)v20->f0x18_64;
                        local_cc = 0xffffffff;
                        v25 = v24 + v22;
                        v26 = *(uint32_u *)v25;
                        if (v26 == 0) goto continue_b29;
                        if ((uint8_t)sub_1400746e0(class_1462e6510__vf21((struct class_1462e6510 *)v1), v26, &local_cc) == 0) goto continue_b29;
                        v27 = local_cc;
                        *(uint128_t *)local_c8 = 0;
                        sub_140372640(v1, v27, local_c8);
                        v28 = *(float_u *)local_c8;
                        v29 = f32_unordered(v21, 0.0f);
                        v30 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v28 < 0.0f), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == v28) & 0x3f800000, u128(0xbf800000bf800000, 0xbf800000bf800000));
                        v31 = as_f32((uint32_t)v30) * as_f32(a1->f0x32c_32 ^ 0x80000000);
                        v32 = insert128(v30, as_u32(v31), 0, 32);
                        if (f32_lessgreater(v21, 0.0f) || v29) {
                            v32 = (uint128_t)as_u32(f32_fma(v31, 1.0f - v21, -(v21 * a1->f0x328_f32)));
                        }
                        if (!(as_f32((uint32_t)v30) > 0.0f)) {
                            v33 = 0x3f060a92;
                        } else {
                            v34 = a1->f0x319_8 != 0;
                            if (v34) {
                                v33 = 0;
                            } else {
                                v33 = 0x3f060a92;
                            }
                            if (v34) goto L_b26;
                        }
                        if (__builtin_expect(!!(0.0f > v28), 1)) {
                            if (a1->f0x318_8 != 0) {
                                v33 = 0;
                            } else {
                                v33 = 0x3f060a92;
                            }
                        }
                    L_b26:
                        if (*(uint8_t *)(v25 + 8) != 0) {
                            v32 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        sub_1414dc200(v1, v25, v32, v33, 3);
                    continue_b29:
                        v23 = v23 + 1;
                        v22 = v22 + 12;
                    } while (v23 < v20->f0x20_16);
                }
                if (v20->f0x30_16 != 0) {
                    v35 = 0;
                    v36 = 0;
                    do {
                        v37 = (void *)(v20->f0x28_64 + v35);
                        v38 = *(uint8_t *)(v37 + 8);
                        v39 = sub_1414dc350(*(uint32_u *)v2);
                        v40 = a1->f0x328_32;
                        if (v38 == 0) {
                            v40 = v40 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        if ((uint8_t)v39 != 0) {
                            v41 = 0x3e32b8c2;
                        } else {
                            v41 = 0x3eb2b8c2;
                        }
                        sub_1414dc200(v1, v37, v40, v41, 3);
                        v36 = v36 + 1;
                        v35 = v35 + 12;
                    } while (v36 < v20->f0x30_16);
                }
                if (v20->f0x40_16 != 0) {
                    v42 = 0;
                    v43 = 0;
                    do {
                        v44 = (void *)(v20->f0x38_64 + v42);
                        v45 = *(uint8_t *)(v44 + 8);
                        v46 = sub_1414dc350(*(uint32_u *)v2);
                        v47 = a1->f0x324_32;
                        if (v45 != 0) {
                            v47 = v47 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        if ((uint8_t)v46 != 0) {
                            v48 = 0x3f060a92;
                        } else {
                            v48 = 0x3e32b8c2;
                        }
                        sub_1414dc200(v1, v44, v47, v48, 5);
                        v43 = v43 + 1;
                        v42 = v42 + 12;
                    } while (v43 < v20->f0x40_16);
                }
                if (v20->f0x50_16 != 0) {
                    v49 = 0;
                    v50 = 0;
                    do {
                        v51 = a1->f0x330_32;
                        v52 = (void *)(v20->f0x48_64 + v49);
                        if (*(uint8_t *)(v52 + 8) == 0) {
                            v51 = v51 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        sub_1414dc200(v1, v52, v51, 0.5235988f, 3);
                        v50 = v50 + 1;
                        v49 = v49 + 12;
                    } while (v50 < v20->f0x50_16);
                }
                if (v20->f0x60_16 == 0) {
                    return;
                }
                v53 = 0;
                v54 = 0;
                do {
                    v55 = a1->f0x334_32;
                    v56 = (void *)(v20->f0x58_64 + v53);
                    if (*(uint8_t *)(v56 + 8) != 0) {
                        v55 = v55 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                    sub_1414dc200(v1, v56, v55, 0.5235988f, 3);
                    v54 = v54 + 1;
                    v53 = v53 + 12;
                } while (v54 < v20->f0x60_16);
                return;
            continue_1414dbe63:
                v57 = (v17 - 1) & v17;
                v17 = v57;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    return;
}

void sub_1414dc200(struct s_1414dc200_0 *a1, struct s_1414dc200_1 *a2, float a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1, v2;
    float v3;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = a5;
    local_3c = as_u32(a3);
    local_40 = 0xffffffff;
    v2 = a2->f0x0_32;
    if (v2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1400746e0(class_1462e6510__vf21((struct class_1462e6510 *)a1), v2, &local_40) != 0), 0)) {
            sub_1414dc2d0(a1->f0x9c_32, a2->f0x4_32, &local_3c);
            v3 = as_f32((uint32_t)a4) * as_f32(local_3c);
            sub_14528a840(a1, local_40, v1, insert128(a4, as_u32(v3), 0, 32), 1, 0, 0);
            sub_1414dc2c0(a1, a2->f0x0_32, v3); return;
        }
    }
    return;
}

void sub_1414dc2c0(struct s_1420fd9a0_0 *a1, int32_t a2, uint128_t a3)
{
    sub_144554af0(a1, (uint32_t)a2, a3); return;
}

void sub_1414dc2d0(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_1414dc2d0_32 *v1;
    struct s_1414dc2d0_33 *v2;
    uint64_t v3;

    v1 = (struct s_1414dc2d0_32 *)sub_144db7b80(a1);
    v2 = (struct s_1414dc2d0_33 *)sub_14006e7f0(a1, 0xf92689a);
    if (__builtin_expect(!!(((v2 == NULL) | (v1 == NULL)) == 0), 0)) {
        if (a2 != 0) {
            v3 = sub_1414498f0(v1->f0x14c_32, v1->f0x150_64, a2);
            if (v3 != 0) {
                sub_144796290(*(uint64_u *)(v2->f0x10_64 + 8), *(uint32_u *)*(uint64_u *)v3, a3); return;
            }
        }
    }
    return;
}
