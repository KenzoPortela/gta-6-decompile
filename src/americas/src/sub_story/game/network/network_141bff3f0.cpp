#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141bff3f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/camera/camera_140b2df40.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/peds/peds_141042590.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/renderer/renderer_141704bd0.h"
#include "americas/src/sub_story/game/network/network_141a2a680.h"
#include "americas/src/sub_story/game/text/text_141be66f0.h"
#include "americas/src/sub_story/game/task/ai_142de6dc0.h"
#include "americas/src/sub_story/game/task/ai_142de86f0.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"
#include "americas/src/sub_story/game/task/ai_143c779c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"

void sub_141bff3f0(struct s_141bff3f0_0 *a1)
{
    uint64_t v1, v4, v6, v11, v12, v16, v23, v25, v29;
    uint32_t v2, v3, v5, v7, v8, v10, v15, v28;
    struct s_141bff3f0_32 *v9;
    float v13, v21;
    struct s_141bff3f0_33 *v14;
    uint128_t v17, v18, v19, v20;
    struct s_141bff3f0_35 *v22;
    struct s_141bff3f0_36 *v24;
    struct class_14653ba40 *v26;
    struct s_142e837f0_0 *v27;
    uint8_t local_2d8[64];
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[16];
    uint8_t local_240[8];

    if (__builtin_expect(!!(a1->f0x2bad_8 != 1), 1)) {
        return;
    }
    v1 = sub_144fd53c0();
    v2 = a1->f0x2b88_32;
    if ((uint32_t)sub_144dc06d0(v2, (uint32_t)v1) <= 0x240c83ff) {
        v3 = v2 + 5000;
        v4 = sub_144fd53c0();
        if ((uint8_t)sub_144e3f250((uint32_t)v4, v3) != 0) {
            return;
        }
    }
    *(uint64_u *)local_240 = 50;
    *(uint128_t *)local_258 = 0;
    sub_141bff700(((struct s_140068730_0 *)(a1)), ((struct s_140001550_33 *)(local_240)), ((struct s_14065f9a0_0 *)(local_258)));
    v5 = *(uint32_u *)&local_240[4];
    v6 = *(uint64_u *)&local_258[8];
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v7 = *(uint32_u *)&local_258[4];
        if (v7 != 0) {
            *(uint64_u *)&local_2d8[40] = v6;
            *(uint64_u *)&local_2d8[56] = v6 + ((uint64_t)v7 << 3);
            v8 = v5;
            do {
                v9 = ((struct class_14637e0e0 *)(*(ptr_u *)*(uint64_u *)&local_2d8[40]));
                VCALL(v9, 15)(v9, &local_268);
                if (v8 == 0) {
                    v10 = 0;
                    goto continue_b25;
                }
                v11 = v8;
                v12 = 0;
                v13 = 100000000.0f;
                v10 = 0xffffffff;
                do {
                    v14 = ((struct s_140001440_32 *)(*(ptr_u *)(local_2d8 + (v12 << 3) + 160)));
                    v15 = v14->f0x9c_32;
                    v16 = ((uint64_t)(sub_144efb210(v15)));
                    if (v16 == 0 || v16 != v9->f0x10_64) goto continue_b13;
                    local_288 = *(uint128_t *)(((char *)((void *)v14)) + 112);
                    sub_144dc3790(&local_288, &local_278);
                    v17 = local_268;
                    v18 = v_fsub32x4(v17, local_278);
                    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
                    if (v21 > 1225.0f) goto continue_b13;
                    v22 = ((struct s_1402b7250_1 *)(*(ptr_u *)(((char *)(sub_144edb7b0(v15))) + 7040)));
                    if (v22 != NULL) {
                        if ((v22->f0x18_8 & 1) != 0) {
                            local_298 = v17;
                            if ((uint8_t)sub_1405bd320(v22, &local_298) == 0) goto continue_b13;
                        }
                    }
                    v10 = v13 > v21 ? (uint32_t)v12 : v10;
                    v13 = f32_min_x86(v21, v13);
                continue_b13:
                    v12 = v12 + 1;
                } while (v11 != v12);
                if (v10 != -1) {
                    v23 = v10;
                    v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_2d8 + (v23 << 3) + 160)));
                    *(uint64_u *)&local_2d8[48] = v23;
                    sub_142de86f0(((struct s_1401004e0_33 *)(v9)), v24);
                    v25 = ((uint64_t)(sub_144edb7b0(v24->f0x9c_32)));
                    v26 = (struct class_14653ba40 *)sub_14130ca10();
                    if (v26 == NULL) {
                        v27 = (struct s_142e837f0_0 *)(v25 + 5408);
                        v26 = NULL;
                    } else {
                        sub_141a2a7c0(((struct s_14055a920_0 *)(&local_298)), v9);
                        ((struct class_14653ba40 *)(v26))->ctor(((struct s_1400f8e20_33 *)(&local_298)));
                        v27 = (struct s_142e837f0_0 *)(v25 + 5408);
                    }
                    sub_142e837f0(v27, v26, 0x7530);
                    v28 = v8 - 1;
                    if (v28 == v10) goto continue_b25;
                    *(uint64_u *)(local_2d8 + (*(uint64_u *)&local_2d8[48] << 3) + 160) = *(uint64_u *)(local_2d8 + ((uint64_t)v28 << 3) + 160);
                    v11 = v28;
                }
                v10 = v11;
            continue_b25:
                v29 = *(uint64_u *)&local_2d8[40] + 8;
                *(uint64_u *)&local_2d8[40] = v29;
                v8 = v10;
            } while (v29 != *(uint64_u *)&local_2d8[56]);
        }
    }
    a1->f0x2b88_32 = (uint32_t)sub_144fd53c0();
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    return;
}

void sub_141bff700(struct s_141bff700_0 *a1, struct s_141bff700_1 *a2, struct s_141bff700_2 *a3)
{
    uint32_t v1, v14, v17, v20, v28, v32;
    uint64_t v2, v3, v6, v7, v8, v10, v15, v21, v26, v30, v31;
    struct s_141bff700_32 *v4;
    uint16_t v5;
    uint8_t v9;
    struct s_141bff700_34 *v11;
    void *v12, *v19, *v22, *v25, *v29;
    struct s_141bff700_43 *v13;
    struct s_141bff700_38 *v16;
    struct s_141bff700_39 *v18;
    struct s_142de86f0_0 *v23;
    int32_t v24;
    struct s_141bff700_41 *v27;
    uint8_t local_258[48];
    uint8_t local_228[32];
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[8];

    *(uint64_u *)local_1d8 = 50;
    sub_141bffa00(a1, ((struct s_140001550_33 *)(local_1d8)));
    v1 = *(uint32_u *)&local_1d8[4];
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (uint64_t)local_258 + ((uint64_t)v1 << 3) + 128;
    v3 = (uint64_t)local_1d8;
    do {
        v3 = v3 + 8;
        v4 = ((struct s_141704bd0_39 *)(*(ptr_u *)v3));
        v5 = v4->f0x88_16;
        if (v5 == 0) continue;
        v6 = (uint32_t)v5 << 3;
        *(uint64_u *)&local_228[24] = v4->f0x80_64;
        v7 = 0;
        for (;;) {
            v8 = *(uint64_u *)(*(uint64_u *)&local_228[24] + v7);
            *(uint64_u *)&local_258[32] = v8;
            if (v8 == 0) {
                v9 = 0;
                v10 = 0;
            } else {
                if (*(uint8_t *)(*(uint64_u *)&local_258[32] + 209) != 1) {
                    v9 = 0;
                } else {
                    v11 = ((struct s_141042800_32 *)(*(ptr_u *)&local_258[32]));
                    v9 = (uint8_t)sub_142de8600(((void *)(v11->f0xe8_64)), v11->f0xf0_16);
                }
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)&local_258[32] + 208) != 1), 0)) {
                    v10 = 0;
                } else {
                    v12 = *(ptr_u *)&local_258[32];
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v12, 34))(v12)   == 1) goto L_b19;
                    v13 = ((struct s_141042800_32 *)(*(ptr_u *)&local_258[32]));
                    v10 = sub_142de8650(((void *)(v13->f0xe8_64)), v13->f0xf0_16);
                }
            }
            if (v9 != 0 || (uint8_t)v10 != 0) {
            L_b19:
                v14 = *(uint32_u *)(*(uint64_u *)&local_258[32] + 256);
                v15 = sub_144fd53c0();
                *(uint32_u *)&local_258[44] = v15;
                if ((uint32_t)sub_144dc06d0(v14, (uint32_t)v15) <= 0x240c83ff) {
                    if ((uint8_t)sub_144e3f250(*(uint32_u *)&local_258[44], v14 + 5000) != 0) goto L_b14;
                }
                v16 = ((struct s_140001440_32 *)(*(ptr_u *)(*(uint64_u *)&local_258[32] + 248)));
                if (v16 != NULL) {
                    v17 = v16->f0x9c_32;
                    v18 = (struct s_141bff700_39 *)sub_144edb7b0(v17);
                    if (v18 != NULL) {
                        if ((uint8_t)sub_140b2dff0(((void *)(v18->f0x1530_64))) != 0) goto L_b14;
                    }
                    if (sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v17) + 1616))), 418) != 0) goto L_b14;
                }
                v19 = *(ptr_u *)&local_258[32];
                VCALL(v19, 15)(v19, local_228);
                local_1e8 = *(uint128_t *)local_228;
                if ((uint8_t)sub_142e83830(a1, &local_1e8) == 0) {
                    v20 = a3->f0x4_32;
                    if (v20 != a3->f0x0_32) {
                        v21 = v20;
                    } else {
                        sub_140fdaec0(a3, (v20 < 2 ? 1 : v20 >> 1) + v20);
                        v21 = a3->f0x4_32;
                    }
                    v22 = (void *)a3->f0x8_64;
                    v23 = ((struct s_1401004e0_33 *)(*(ptr_u *)&local_258[32]));
                    a3->f0x4_32 = v21 + 1;
                    *(ptr_u *)(((char *)(v22)) + ((uint64_t)(uint32_t)v21 << 3)) = v23;
                    sub_142de86f0(v23, 0);
                }
            }
        L_b14:
            v7 = v7 + 8;
            if (v6 == v7) break;
        }
    } while (v3 != v2);
    if (a3->f0x4_32 == 0) {
        return;
    }
    v24 = a1->f0x1c98_32;
    if (v24 < 1) {
        return;
    }
    v25 = ((char *)((void *)a1)) + 5320;
    v26 = 0;
    do {
        v27 = (struct s_141bff700_41 *)sub_144f3a220(*(uint32_u *)(((char *)(v25)) + v26 * 40 + 16));
        if (v27 == NULL) goto continue_b39;
        if ((uint8_t)sub_14501cdb0(v27->f0x9c_32) == 0) goto continue_b39;
        v28 = a3->f0x4_32;
        if (v28 != 0) {
            v29 = (void *)a3->f0x8_64;
            v30 = (uint64_t)v28 << 3;
            v31 = 0;
            do {
                if (*(uint64_u *)(*(uint64_u *)(((char *)(v29)) + v31) + 248) == (uint64_t)v27) goto continue_b39;
                v31 = v31 + 8;
            } while (v30 != v31);
        }
        local_208 = *(uint128_t *)(((char *)((void *)v27)) + 112);
        sub_144dc3790(&local_208, local_228);
        local_1f8 = *(uint128_t *)local_228;
        if ((uint8_t)sub_142e83830(a1, &local_1f8) == 0) {
            v32 = a2->f0x4_32;
            a2->f0x4_32 = v32 + 1;
            *(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)v32 << 3) + 8) = v27;
        }
    continue_b39:
        v26 = v26 + 1;
    } while (v26 != (uint64_t)v24);
    return;
}

void sub_141bffa00(struct s_141bffa00_0 *a1, struct s_141bffa00_1 *a2)
{
    int32_t v1;
    struct s_141bffa00_32 *v2;
    void *v3, *v9;
    uint64_t v4, v11, v12, v13;
    uint32_t v5, v6, v7, v8, v14;
    struct s_141bffa00_33 *v10;

    v1 = a1->f0x1c98_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = ((char *)((void *)a1)) + 5320;
    v4 = 0;
    v5 = a2->f0x4_32;
    for (;;) {
        v6 = *(uint32_u *)(((char *)(v3)) + v4 * 40 + 16);
        if (v6 != 0x1ffff) {
            v7 = v6 & 0x1ffff;
            v8 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v2->f0x30_32) == 0) {
                if ((v8 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                    v9 = (void *)v2->f0x0_64;
                    if (v9 != NULL) {
                        v10 = (struct s_141bffa00_33 *)sub_144fe0500(*(uint32_u *)(((char *)(v9)) + v7 * v2->f0x8_32 + 156));
                        if (v10 != NULL) {
                            v11 = ((uint64_t)(sub_140083360(v10->f0x20_32)));
                            if (v11 != 0) {
                                v12 = (uint64_t)v5 << 3;
                                if (__builtin_expect(!!(v5 != 0), 0)) {
                                    v13 = 0;
                                    for (;;) {
                                        if (*(uint64_u *)(((char *)((void *)a2)) + v13 + 8) == v11) goto L_b10;
                                        v13 = v13 + 8;
                                        if (v12 == v13) break;
                                    }
                                }
                                v14 = v5 + 1;
                                a2->f0x4_32 = v14;
                                *(uint64_u *)(((char *)((void *)a2)) + v12 + 8) = v11;
                                v5 = v14;
                            }
                        }
                    }
                }
            }
        }
    L_b10:
        v4 = v4 + 1;
        if (v4 == (uint64_t)v1) break;
    }
    return;
}
