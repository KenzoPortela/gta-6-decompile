#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1442d7810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c892f0.h"
#include "americas/src/sub_story/game/text/text_140e789a0.h"
#include "americas/src/sub_story/game/peds/peds_142fd6400.h"
#include "americas/src/sub_story/game/peds/peds_1434ae710.h"
#include "americas/src/sub_story/game/audio/audio_143605980.h"
#include "americas/src/sub_story/game/peds/peds_1442c1e50.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1454198e0.h"
#include "americas/src/sub_story/game/stats/stats_14586e5e0.h"

void sub_1442d7810(uint64_t a1, struct s_1442d7810_1 *a2)
{
    void *v1, *v4;
    uint64_t v2, v3;
    uint32_t v5;

    if (a2->f0x4_32 == 0) {
        return;
    }
    v1 = (void *)a2->f0x8_64;
    do {
        v2 = sub_1442d7880(((struct s_1442d7880_0 *)(*(uint64_u *)v1)));
        v3 = a2->f0x4_32;
        if ((uint8_t)v2 == 0) {
            v4 = ((char *)(v1)) + 8;
            memmove(v1, v4, (v3 << 3) + a2->f0x8_64 - (uint64_t)v4);
            v5 = a2->f0x4_32 - 1;
            a2->f0x4_32 = v5;
            v3 = v5;
        } else {
            v1 = ((char *)(v1)) + 8;
        }
    } while ((uint64_t)v1 != ((uint64_t)(uint32_t)v3 << 3) + a2->f0x8_64);
    return;
}

int32_t sub_1442d7880(struct s_1442d7880_0 *a1)
{
    struct s_1442d7880_32 *v1, *v10;
    struct s_1442d7880_33 *v2;
    struct s_1442d7880_34 *v3, *v12;
    uint32_t v4, v13, v26;
    void *v5, *v14;
    uint64_t v6, v7, v11, v15, v17, v18, v20, v21, v24, v32;
    struct s_1442d7880_35 *v8;
    struct s_1442d7880_36 *v9;
    struct s_1442d7880_37 *v16;
    uint8_t v19;
    struct s_1442d7880_38 *v22;
    struct s_1442d7880_39 *v23;
    struct s_144e40a00_0 *v25;
    uint128_t v27, v28, v29;
    float v30, v31;
    struct s_1442d7880_41 *v33;
    uint8_t local_e8[92];

    v1 = (struct s_1442d7880_32 *)a1->f0x10_64;
    v2 = (struct s_1442d7880_33 *)sub_144db7a60(v1);
    if (((v1 == NULL) | (v2 == NULL)) == 0) {
        v3 = (struct s_1442d7880_34 *)v1->f0x20_64;
        do {
            v4 = v3->f0xc_32;
            if (v4 == 0) goto continue_b8;
            v5 = (void *)v3->f0x10_64;
            v6 = (uint64_t)v4 << 3;
            v7 = 0;
            do {
                v8 = ((struct s_1442d7880_35 *)(*(ptr_u *)(((char *)(v5)) + v7)));
                if (v8 == NULL) goto continue_b7;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x29432610)   == 0) goto continue_b7;
                v9 = (struct s_1442d7880_36 *)sub_144d9f7c0(v2->f0x9c_32);
                if (v9 != NULL) {
                    v9->f0x6ece_8 = (v8->f0xfc_8 >> 5) & 1;
                }
                v10 = (struct s_1442d7880_32 *)a1->f0x10_64;
                if (v10 == NULL) {
                    v11 = 0;
                } else {
                    v12 = (struct s_1442d7880_34 *)v10->f0x20_64;
                    v11 = 0;
                    do {
                        v13 = v12->f0xc_32;
                        if (v13 == 0) goto continue_b19;
                        v14 = (void *)v12->f0x10_64;
                        v15 = (uint64_t)v13 << 3;
                        v11 = 0;
                        do {
                            v16 = ((struct s_1434b95b0_2 *)(*(ptr_u *)(((char *)(v14)) + v11)));
                            if (v16 == NULL) goto continue_b18;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 0))(v16, 0x8d3c5cab)   == 0) goto continue_b18;
                            if ((uint8_t)sub_140e789a0(v8->f0x3c_32) != 0) {
                                v17 = 0;
                                goto L_b22;
                            }
                            v18 = (v11 & 0xffffffffffffff00) | 1;
                            if (v16->f0x34_32 == 0x8451f94f) {
                                return v18;
                            }
                            v19 = 0;
                            goto L_b23;
                        continue_b18:
                            v11 = v11 + 8;
                        } while (v15 != v11);
                    continue_b19:
                        v12 = (struct s_1442d7880_34 *)v12->f0x28_64;
                    } while (v12 != NULL);
                }
                v20 = sub_140e789a0(v8->f0x3c_32);
                v17 = (v11 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v20 == 0) {
                    return v17;
                }
                v16 = NULL;
            L_b22:
                v21 = sub_1442c47b0(v8->f0xc8_32);
                v18 = (v17 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v21 != 0) {
                    return v18;
                }
                v19 = v17;
            L_b23:
                sub_14586e5e0(((struct s_14586e5e0_0 *)(((char *)((void *)a1)) + 48)));
                v22 = (struct s_1442d7880_38 *)sub_144dd79f0(v2->f0x9c_32);
                if (v22 != NULL) {
                    v23 = (struct s_1442d7880_39 *)v22->f0x11e8_64;
                    if (v23 != NULL) {
                        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_e8))->ctor_5();
                        if ((uint8_t)sub_145156580(v23->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v23->f0x2760_8, *(uint32_u *)&local_e8[64], *(uint32_u *)&local_e8[88]) != 0) goto L_b27;
                    }
                }
                v24 = sub_1450a0e20(v2, 0);
                v18 = (v18 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v24 == 0) {
                    return v18;
                }
            L_b27:
                v17 = (v18 & 0xffffffffffffff00) | 1;
                if ((a1->f0x50_8 & 0x20) == 0) {
                    return v17;
                }
                v25 = (struct s_144e40a00_0 *)sub_144e63d10(v2->f0x9c_32);
                if (v25 == NULL) {
                    v26 = 0xbf800000;
                } else {
                    sub_144e40a00(v25, local_e8);
                    v27 = *(uint128_t *)local_e8;
                    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                    v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
                    v31 = as_f32(rsqrtss(as_u32(v30)));
                    v26 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v30), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v31 * v31 * v30, -0.5f, 0.5f), v31, v31) * v30), 0, 32);
                }
                if (v19 != 0) {
                    v32 = 1;
                } else {
                    v32 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1442d7b60)(v16, 1);
                }
                sub_142fd6800(v2, v32, 0.25f, 0, 1, v26);
                sub_140c892f0(((struct s_14014bcc0_33 *)(*(uint64_u *)(((char *)(sub_144d9f7c0(v2->f0x9c_32))) + 0x6e68))), 0x1a53e8e4);
                v33 = (struct s_1442d7880_41 *)sub_144e371c0(v2->f0x9c_32);
                if (v33 == NULL) {
                    return v17;
                }
                v33->f0x62_8 = 1;
                return v17;
            continue_b7:
                v7 = v7 + 8;
            } while (v6 != v7);
        continue_b8:
            v3 = (struct s_1442d7880_34 *)v3->f0x28_64;
        } while (v3 != NULL);
        v17 = 0;
    } else {
        v17 = 0;
    }
    return v17;
}

int32_t sub_1442d7b60(struct s_1442d7b60_0 *a1)
{
    struct s_1442d7b60_32 *v1;
    uint32_t v2, v4, v10;
    struct s_144e40a00_0 *v3;
    uint128_t v5, v6, v7;
    float v8, v9;
    uint8_t local_28[16];

    v1 = (struct s_1442d7b60_32 *)sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64)));
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = (struct s_144e40a00_0 *)sub_144e63d10(v1->f0x9c_32);
        if (v3 == NULL) {
            v4 = a1->f0x38_32;
            v2 = v4 < 5 ? v4 + 1 : 5;
        } else {
            sub_144e40a00(v3, local_28);
            v5 = v_fsub32x4(*(uint128_t *)local_28, *(uint128_u *)(((char *)((void *)v3)) + 2096));
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
            v9 = as_f32(rsqrtss(as_u32(v8)));
            *(uint32_u *)local_28 = (uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8);
            *(uint32_u *)&local_28[12] = 5;
            *(uint64_u *)&local_28[4] = 0x23f000000;
            v10 = (uint32_t)sub_1454198e0(((struct s_140341340_1 *)(local_28)), ((struct s_1400016d0_33 *)(sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64))))));
            v2 = v10 > 4 ? 5 : v10 + 1;
        }
    }
    return v2;
}
