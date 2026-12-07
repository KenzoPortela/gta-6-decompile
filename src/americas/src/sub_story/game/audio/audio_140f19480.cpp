#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140f19480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140063820.h"
#include "americas/src/sub_story/game/audio/audio_140063960.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_14031ff90.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/network/network_140376510.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/scene/scene_140955e40.h"
#include "americas/src/sub_story/game/task/ai_1409ac7a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5e440.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/task/ai_142d09b60.h"
#include "americas/src/sub_story/game/task/ai_142d09b70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea6770.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/network/network_1451c4110.h"

uint64_t sub_140f19480(struct s_140f19b10_0 *a1, struct s_140f19480_1 *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_140f19480_32 *v1;
    void *v2, *v8, *v9, *v15, *v16, *v21, *v22;
    uint32_t v3, v4, v6, v7, v11, v13, v14, v17, v19, v20;
    struct s_140f19480_33 *v5;
    uint64_t v10, v23;
    struct s_140f19480_34 *v12;
    struct s_140f19480_35 *v18;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147c30e20)));
    v1 = (struct s_140f19480_32 *)sub_140f19b10(a1);
    if (v1 == NULL) {
        *(uint8_t *)a3 = 1;
    } else {
        v2 = (void *)a5;
        v3 = v1->f0xa8_32;
        v4 = a2->f0x0_32;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) == 0) {
                if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 != NULL) {
                        v9 = *(ptr_u *)&g_149dc5c30;
                        local_48 = *(uint128_t *)(((char *)(v8)) + v6 * v5->f0x8_32 + 112);
                        if ((uint8_t)sub_140f19670(v9, &local_48, v3) != 0) {
                            *(uint8_t *)v2 = 1;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c30e20)));
                            v10 = 0;
                            return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & 1);
                        }
                    }
                }
            }
        }
        v11 = a2->f0xc_32;
        if (v11 != 0x1ffff) {
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v13 = v11 & 0x1ffff;
            v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
            if ((~v14 & v12->f0x30_32) == 0) {
                if ((v14 & 0x7fe0000) == (v11 & 0xfffe0000)) {
                    v15 = (void *)v12->f0x0_64;
                    if (v15 != NULL) {
                        v16 = *(ptr_u *)&g_149dc5c30;
                        local_58 = *(uint128_t *)(((char *)(v15)) + v13 * v12->f0x8_32 + 112);
                        if ((uint8_t)sub_140f19670(v16, &local_58, v3) != 0) {
                            *(uint8_t *)v2 = 1;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c30e20)));
                            v10 = 0;
                            return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & 1);
                        }
                    }
                }
            }
        }
        v17 = a2->f0x18_32;
        if (v17 != 0x1ffff) {
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v19 = v17 & 0x1ffff;
            v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
            if ((~v20 & v18->f0x30_32) == 0) {
                if ((v20 & 0x7fe0000) == (v17 & 0xfffe0000)) {
                    v21 = (void *)v18->f0x0_64;
                    if (v21 != NULL) {
                        v22 = *(ptr_u *)&g_149dc5c30;
                        local_68 = *(uint128_t *)(((char *)(v21)) + v19 * v18->f0x8_32 + 112);
                        if ((uint8_t)sub_140f19670(v22, &local_68, v3) != 0) {
                            *(uint8_t *)v2 = 1;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c30e20)));
                            v10 = 0;
                            return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & 1);
                        }
                    }
                }
            }
        }
        if ((*(uint8_t *)v2 & 1) == 0) {
            v1->f0x1e1_8 = 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c30e20)));
            v23 = sub_140f19d30(a2, v1, a4);
            v1->f0x1e1_8 = 0;
            v10 = (v23 & 0xffffffffffffff00) | ((*(uint8_t *)a3 | *(uint8_t *)a4) ^ 1);
            return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & 1);
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c30e20)));
    v10 = 0;
    return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & 1);
}

int8_t sub_140f19670(void *a1, void *a2, uint32_t a3)
{
    uint128_t local_38;
    uint8_t local_28[16];

    local_38 = *(uint128_t *)a2;
    sub_144dc3790(&local_38, local_28);
    return sub_140f196b0(a1, local_28, a3);
}

int8_t sub_140f196b0(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_140f196b0_32 *v2;
    uint8_t v3;
    uint128_t local_118;
    uint8_t local_108[52];

    v1 = 0;
    v2 = ((struct s_140014c20_0 *)(((char *)(a1)) + 5328));
    for (;;) {
        if (a3 == v1) goto continue_b7;
        if (v2->f0x8_32 == 0) goto continue_b7;
        if ((uint8_t)sub_140f19790(((char *)((void *)v2)) + 112) != 0) goto continue_b7;
        ((struct class_1465283f0 *)((struct class_1465283f0 *)local_108))->ctor_5();
        *(uint32_u *)&local_108[32] = 1;
        *(uint64_u *)&local_108[40] = 0;
        *(uint32_u *)&local_108[48] = 0;
        *(uint8_t *)&local_108[36] = 1;
        *(ptr_u *)local_108 = (void *)&g_146719470;
        if ((uint8_t)sub_140f197d0(((struct s_140c5e440_0 *)(v2)), ((struct class_146719470 *)(local_108))) != 0) {
            local_118 = *(uint128_t *)a2;
            if ((uint8_t)class_146719470__vf22((struct class_146719470 *)local_108, ((struct s_140005a50_0 *)(&local_118))) != 0) {
                ((struct class_146719690 *)((struct class_146719690 *)local_108))->dtor();
                v3 = 1;
                break;
            }
        }
        ((struct class_146719690 *)((struct class_146719690 *)local_108))->dtor();
    continue_b7:
        if (v1 == 15) {
            v3 = 0;
            break;
        }
        v1 = v1 + 1;
        v2 = ((struct s_140014c20_0 *)(((char *)((void *)v2)) + 1056));
    }
    return v3;
}

int8_t sub_140f19790(void *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(((char *)(a1)) + 216) != 1 || (*(uint8_t *)(((char *)(a1)) + 205) & 8) != 0 || (*(uint8_t *)(((char *)(a1)) + 217) == 1 && (*(uint8_t *)(((char *)(a1)) + 218) != 1 || *(uint8_t *)(((char *)(a1)) + 219) != 1 || *(uint8_t *)(((char *)(a1)) + 220) != 1))), 1)) {
        v1 = 0;
    } else {
        v1 = 1;
    }
    return v1;
}

int8_t sub_140f197d0(struct s_140f197d0_0 *a1, struct class_146719470 *a2)
{
    uint32_t v1, v6, v7, v11, v14, v15, v19, v21, v22;
    uint128_t v2, v4, v10, v12, v18, v25, v26, v27, v28, v29, v30, v31, v36;
    float v3, v32, v33, v34, v35;
    struct s_140f197d0_32 *v5, *v13, *v20;
    void *v8, *v9, *v16, *v17, *v23, *v24;
    uint8_t local_e8[48];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x70_32;
    if (v1 == 0x1ffff) {
        v2 = 0x4cbebc20;
        v3 = 0.0f;
        v4 = 0;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v1 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v2 = 0x4cbebc20;
            v3 = 0.0f;
            v4 = 0;
        } else if ((v7 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0x4cbebc20;
            v3 = 0.0f;
            v4 = 0;
        } else {
            v8 = (void *)v5->f0x0_64;
            if (v8 == NULL) {
                v2 = 0x4cbebc20;
                v3 = 0.0f;
                v4 = 0;
            } else {
                v9 = ((char *)(v8)) + v6 * v5->f0x8_32;
                ((void (*)(FD_ANYARGS))sub_140376510)(*(uint32_u *)(((char *)(v9)) + 156),   &v10);
                v2 = insert128(v10, as_u32(f32_min_x86(as_f32((uint32_t)v10), 100000000.0f)), 0, 32);
                local_98 = *(uint128_t *)(((char *)(v9)) + 112);
                sub_144dc3790(&local_98, local_e8);
                v3 = 1.0f;
                v4 = *(uint128_t *)local_e8;
            }
        }
    }
    v11 = a1->f0x7c_32;
    if (v11 == 0x1ffff) {
        v12 = v4;
    } else {
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v14 = v11 & 0x1ffff;
        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
        if ((~v15 & v13->f0x30_32) != 0) {
            v12 = v4;
        } else if ((v15 & 0x7fe0000) != (v11 & 0xfffe0000)) {
            v12 = v4;
        } else {
            v16 = (void *)v13->f0x0_64;
            if (v16 == NULL) {
                v12 = v4;
            } else {
                v17 = ((char *)(v16)) + v14 * v13->f0x8_32;
                ((void (*)(FD_ANYARGS))sub_140376510)(*(uint32_u *)(((char *)(v17)) + 156),   &v18);
                v2 = insert128(v18, as_u32(f32_min_x86(as_f32((uint32_t)v18), as_f32((uint32_t)v2))), 0, 32);
                local_a8 = *(uint128_t *)(((char *)(v17)) + 112);
                sub_144dc3790(&local_a8, local_e8);
                v12 = *(uint128_t *)local_e8;
                v3 = v3 + 1.0f;
                v4 = v_fadd32x4(v4, v12);
            }
        }
    }
    v19 = a1->f0x88_32;
    if (v19 != 0x1ffff) {
        v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v21 = v19 & 0x1ffff;
        v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
        if ((~v22 & v20->f0x30_32) == 0) {
            if ((v22 & 0x7fe0000) == (v19 & 0xfffe0000)) {
                v23 = (void *)v20->f0x0_64;
                if (v23 != NULL) {
                    v24 = ((char *)(v23)) + v21 * v20->f0x8_32;
                    ((void (*)(FD_ANYARGS))sub_140376510)(*(uint32_u *)(((char *)(v24)) + 156),   &v25);
                    v2 = insert128(v25, as_u32(f32_min_x86(as_f32((uint32_t)v25), as_f32((uint32_t)v2))), 0, 32);
                    local_b8 = *(uint128_t *)(((char *)(v24)) + 112);
                    sub_144dc3790(&local_b8, local_e8);
                    v12 = *(uint128_t *)local_e8;
                    v3 = v3 + 1.0f;
                    v4 = v_fadd32x4(v4, v12);
                }
            }
        }
    }
    if (v3 > 0.0f) {
        v26 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
        v27 = rcpps(v26);
        v28 = v_fmul32x4(v4, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27));
        v29 = v_fsub32x4(v28, v12);
        local_88 = v28;
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
        v33 = as_f32(rsqrtss(as_u32(v32)));
        v34 = *(float_u *)&g_14a951a54;
        v35 = v34 * as_f32((uint32_t)v2);
        v36 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v32) & as_u32(f32_fma(f32_fma(v33 * v33 * v32, -0.5f, 0.5f), v33, v33) * v32)) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v35 < 0.0f), insert128(v2, as_u32(f32_fma(-v34, as_f32((uint32_t)v2), -0.0f)), 0, 32), (uint128_t)as_u32(v35))));
        local_78 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        *(uint64_u *)local_e8 = 0x3f800000;
        *(uint64_u *)&local_e8[8] = 0;
        *(uint64_u *)&local_e8[24] = 0;
        *(uint64_u *)&local_e8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_e8[32] = 0;
        *(uint64_u *)&local_e8[40] = 0x3f800000;
        sub_144ea6fe0(((struct class_1466d3c90 *)(a2)), &local_88, local_e8, &local_78);
    }
    return v3 > 0.0f;
}

void *sub_140f19b10(struct s_140f19b10_0 *a1)
{
    if (a1->f0x14d8_32 == 0 && a1->f0x16b1_8 != 1) {
        return ((char *)((void *)a1)) + 5328;
    }
    if (a1->f0x18f8_32 == 0 && a1->f0x1ad1_8 != 1) {
        return ((char *)((void *)a1)) + 6384;
    }
    if (a1->f0x1d18_32 == 0 && a1->f0x1ef1_8 != 1) {
        return ((char *)((void *)a1)) + 7440;
    }
    if (a1->f0x2138_32 == 0 && a1->f0x2311_8 != 1) {
        return ((char *)((void *)a1)) + 8496;
    }
    if (a1->f0x2558_32 == 0 && a1->f0x2731_8 != 1) {
        return ((char *)((void *)a1)) + 9552;
    }
    if (a1->f0x2978_32 == 0 && a1->f0x2b51_8 != 1) {
        return ((char *)((void *)a1)) + 0x2970;
    }
    if (a1->f0x2d98_32 == 0 && a1->f0x2f71_8 != 1) {
        return ((char *)((void *)a1)) + 0x2d90;
    }
    if (a1->f0x31b8_32 == 0 && a1->f0x3391_8 != 1) {
        return ((char *)((void *)a1)) + 0x31b0;
    }
    if (a1->f0x35d8_32 == 0 && a1->f0x37b1_8 != 1) {
        return ((char *)((void *)a1)) + 0x35d0;
    }
    if (a1->f0x39f8_32 == 0 && a1->f0x3bd1_8 != 1) {
        return ((char *)((void *)a1)) + 0x39f0;
    }
    if (a1->f0x3e18_32 == 0 && a1->f0x3ff1_8 != 1) {
        return ((char *)((void *)a1)) + 0x3e10;
    }
    if (a1->f0x4238_32 == 0 && a1->f0x4411_8 != 1) {
        return ((char *)((void *)a1)) + 0x4230;
    }
    if (a1->f0x4658_32 == 0 && a1->f0x4831_8 != 1) {
        return ((char *)((void *)a1)) + 0x4650;
    }
    if (a1->f0x4a78_32 == 0 && a1->f0x4c51_8 != 1) {
        return ((char *)((void *)a1)) + 0x4a70;
    }
    if (a1->f0x4e98_32 == 0 && a1->f0x5071_8 != 1) {
        return ((char *)((void *)a1)) + 0x4e90;
    }
    if (__builtin_expect(!!(a1->f0x52b8_32 == 0 && a1->f0x5491_8 != 1), 0)) {
        return ((char *)((void *)a1)) + 0x52b0;
    }
    return NULL;
}

uint64_t sub_140f19d30(struct s_140f19d30_0 *a1, struct s_140f19d30_1 *a2, void *a3)
{
    uint32_t v1, v4, v5, v8, v10, v11, v14, v16, v17, v20, v22, v23, v27, v28, v31, v33, v34, v41;
    bool v2;
    struct s_140f19d30_32 *v3;
    void *v6, *v12, *v18, *v24, *v29, *v35;
    struct s_140f19d30_33 *v7;
    struct s_140f19d30_34 *v9;
    struct s_140f19d30_35 *v13;
    struct s_140f19d30_36 *v15;
    struct s_140f19d30_37 *v19;
    struct s_140f19d30_38 *v21;
    struct s_14031ff90_0 *v25;
    struct s_140f19d30_39 *v26;
    struct s_14031ff90_0 *v30;
    struct s_140f19d30_40 *v32;
    struct s_14031ff90_0 *v36;
    struct s_140f19d30_41 *v37;
    struct s_140f19d30_42 *v38;
    uint64_t v39, v40;
    uint8_t local_60[20];
    uint8_t local_48[32];

    if (a1->f0xe6_8 == 1) {
        sub_142d09b60(((struct s_140003340_34 *)(a1)));
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147c30e20)));
    v1 = a1->f0x0_32;
    v2 = v1 == 0x1ffff;
    if (!v2) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v6 = (void *)v3->f0x0_64;
                if (v6 != NULL) {
                    v7 = (struct s_140f19d30_33 *)sub_1407e55b0(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156));
                    if (v7 != NULL) {
                        if (sub_1401ee700(v7->f0x8_64, ((struct s_142d0a490_32 *)(v7->f0x58_64))) != 0) {
                            *(uint8_t *)a3 = 1;
                            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c30e20)))));
                        }
                    }
                }
            }
        }
    }
    v8 = a1->f0xc_32;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) == 0) {
            if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                v12 = (void *)v9->f0x0_64;
                if (v12 != NULL) {
                    v13 = (struct s_140f19d30_35 *)sub_1407e55b0(*(uint32_u *)(((char *)(v12)) + v10 * v9->f0x8_32 + 156));
                    if (v13 != NULL) {
                        if (sub_1401ee700(v13->f0x8_64, ((struct s_142d0a490_32 *)(v13->f0x58_64))) != 0) {
                            *(uint8_t *)a3 = 1;
                            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c30e20)))));
                        }
                    }
                }
            }
        }
    }
    v14 = a1->f0x18_32;
    if (v14 != 0x1ffff) {
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v16 = v14 & 0x1ffff;
        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
        if ((~v17 & v15->f0x30_32) == 0) {
            if ((v17 & 0x7fe0000) == (v14 & 0xfffe0000)) {
                v18 = (void *)v15->f0x0_64;
                if (v18 != NULL) {
                    v19 = (struct s_140f19d30_37 *)sub_1407e55b0(*(uint32_u *)(((char *)(v18)) + v16 * v15->f0x8_32 + 156));
                    if (v19 != NULL) {
                        if (sub_1401ee700(v19->f0x8_64, ((struct s_142d0a490_32 *)(v19->f0x58_64))) != 0) {
                            *(uint8_t *)a3 = 1;
                            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c30e20)))));
                        }
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!((*(uint8_t *)a3 & 1) != 0), 1)) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c30e20)))));
    }
    if (v2) {
        v20 = v8;
    } else {
        v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v22 = v1 & 0x1ffff;
        v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
        if ((~v23 & v21->f0x30_32) != 0 || (v23 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v20 = v8;
        } else {
            v24 = (void *)v21->f0x0_64;
            if (v24 == NULL) {
                v20 = v8;
            } else {
                v25 = (struct s_14031ff90_0 *)sub_1407e55b0(*(uint32_u *)(((char *)(v24)) + v22 * v21->f0x8_32 + 156));
                if (v25 == NULL) {
                    v20 = v8;
                } else {
                    sub_14031ff90(v25, a2);
                    v20 = a1->f0xc_32;
                }
            }
        }
    }
    if (v20 != 0x1ffff) {
        v26 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v27 = v20 & 0x1ffff;
        v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
        if ((~v28 & v26->f0x30_32) == 0 && (v28 & 0x7fe0000) == (v20 & 0xfffe0000)) {
            v29 = (void *)v26->f0x0_64;
            if (v29 != NULL) {
                v30 = (struct s_14031ff90_0 *)sub_1407e55b0(*(uint32_u *)(((char *)(v29)) + v27 * v26->f0x8_32 + 156));
                if (v30 != NULL) {
                    sub_14031ff90(v30, a2);
                }
            }
        }
    }
    v31 = a1->f0x18_32;
    if (v31 != 0x1ffff) {
        v32 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v33 = v31 & 0x1ffff;
        v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
        if ((~v34 & v32->f0x30_32) == 0) {
            if ((v34 & 0x7fe0000) == (v31 & 0xfffe0000)) {
                v35 = (void *)v32->f0x0_64;
                if (v35 != NULL) {
                    v36 = (struct s_14031ff90_0 *)sub_1407e55b0(*(uint32_u *)(((char *)(v35)) + v33 * v32->f0x8_32 + 156));
                    if (v36 != NULL) {
                        sub_14031ff90(v36, a2);
                    }
                }
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c30e20)));
    v37 = (struct s_140f19d30_41 *)sub_1451c4110(a1, 0);
    v38 = (struct s_140f19d30_42 *)sub_1451c4110(a1, 1);
    if (v37 == NULL) {
        v39 = 0;
    } else {
        v39 = ((uint64_t)(sub_1407e55b0(v37->f0x9c_32)));
    }
    if (v38 == NULL) {
        v40 = 0;
    } else {
        v40 = ((uint64_t)(sub_1407e55b0(v38->f0x9c_32)));
    }
    v41 = a1->f0x78_32;
    *(uint64_u *)local_60 = v39;
    *(uint64_u *)&local_60[8] = v40;
    *(ptr_u *)local_48 = local_60;
    *(ptr_u *)&local_48[8] = (void *)sub_142d0aeb0;
    *(ptr_u *)&local_48[16] = (void *)sub_141b7b630;
    *(uint32_u *)&local_60[16] = v41;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
    a1->f0x38_32 = a2->f0xa8_32;
    return sub_142d0b170(((struct s_140c5e440_0 *)(a2)), a1);
}
