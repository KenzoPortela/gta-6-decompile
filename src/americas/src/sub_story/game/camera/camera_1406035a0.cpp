#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1406035a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/script/script_140114460.h"
#include "americas/src/sub_story/game/audio/audio_140129c60.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/camera/camera_1406033b0.h"
#include "americas/src/sub_story/game/physics/physics_1424e5cb0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/task/ai_1452efd70.h"
#include "americas/src/sub_story/game/scene/scene_145335320.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2faf0.h"

uint64_t sub_1406035a0(struct s_1406035a0_0 *a1, struct s_140603670_2 *a2, uint64_t a3, uint8_t a4)
{
    uint32_t v1;
    uint64_t v2, v5, v6, v9;
    struct s_1406035a0_32 *v3;
    int32_t v4;
    void *v7, *v8;

    if (__builtin_expect(!!((uint32_t)a3 != 0), 1)) {
        return sub_140603670(a1->f0x8_64, (uint32_t)a3, a2, a4);
    }
    v1 = a1->f0xf4c_32;
    if (__builtin_expect(!!(v1 != 11), 1)) {
        a3 = v1;
        return sub_140603670(a1->f0x8_64, (uint32_t)a3, a2, a4);
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v2 == 0) {
        return 0;
    }
    if (*(uint8_t *)(v2 + 48) != 2) {
        return 0;
    }
    v3 = (struct s_1406035a0_32 *)sub_144f1bf10(*(uint32_u *)(v2 + 156));
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x24_32;
    if (v4 < 1) {
        return 0;
    }
    v5 = ((int64_t)v4 << 6) + ((int64_t)v4 << 7);
    v6 = 0;
    do {
        v7 = (void *)v3->f0x30_64;
        if (v7 == NULL) goto continue_b11;
        v8 = ((char *)(v7)) + v6;
        if ((*(uint32_u *)(((char *)(v8)) + 96) & 0xfffffffe) == 4) goto continue_b11;
        v9 = sub_140603670(a1->f0x8_64, *(uint32_u *)(((char *)(v8)) + 64), a2, a4);
        if ((uint8_t)v9 != 0) {
            return (v9 & 0xffffffffffffff00) | 1;
        }
    continue_b11:
        v6 = v6 + 192;
    } while (v5 != v6);
    return 0;
}

uint64_t sub_140603670(uint64_t a1, uint32_t a2, struct s_140603670_2 *a3, uint8_t a4)
{
    uint64_t rax;
    void *v1;
    uint64_t v2, v4;
    struct s_140603670_32 *v3;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (*(uint8_t *)(((char *)(v1)) + 48) != 2) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (a4 == 0) {
        v3 = ((struct s_140603670_32 *)(*(ptr_u *)(((char *)(v1)) + 32)));
        if (v3 != NULL && (v3->f0x417_8 & 2) != 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if (__builtin_expect(!!((uint8_t)sub_1452efd70(*(uint32_u *)(((char *)(v1)) + 156)) != 0), 0)) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if (a3 == NULL) {
            if (__builtin_expect(!!(a2 > 20), 0)) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v2 = (uint32_t)0x1000a0 >> ((uint8_t)a2 & 0x1f);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        rax = sub_140603720(a3->f0x9c_32, ((struct s_1400016d0_33 *)(v1)), (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(((a3->f0xe8_32 >> 18) & 0xf) - 1 < 5));
        if (__builtin_expect(!!((uint8_t)rax != 0), 0)) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    if (__builtin_expect(!!(a2 == 20), 0)) {
        v4 = sub_140603c90(a3, ((struct s_1400016d0_33 *)(v1)));
        v2 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = (rax & 0xffffffffffffff00) | (uint8_t)((a2 & 0xfffffffd) == 5);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_140603720(uint32_t a1, struct s_140603720_1 *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_140603720_32 *v2;
    struct s_140603720_33 *v3;

    v1 = a3;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(a1) == 0), 0)) {
        v2 = (struct s_140603720_32 *)sub_144dd7540(a1);
        if (__builtin_expect(!!(v2 == NULL || v2->f0x8a8_64 != (uint64_t)a2), 0)) {
            v3 = (struct s_140603720_33 *)sub_144fc0920(a2->f0x9c_32);
            if (v3 != NULL) {
                v1 = (v1 & 0xffffffffffffff00) | (uint8_t)((v3->f0xe0_8 & 8) == 0);
            }
        } else {
            v1 = (v1 & 0xffffffffffffff00) | 1;
        }
    } else {
        v1 = 0;
    }
    return v1;
}

void sub_140603780(struct s_140603780_0 *a1, struct s_140603780_1 *a2, float a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v2, v4, v34, v35, v37, v38, v40, v41, v43, v44, v46;
    uint32_t v3, v5, v9, v10, v11, v12, v13, v14, v17, v18, v21, v22, v23, v24, v29, v48;
    struct s_140603780_33 *v6;
    struct s_140603780_34 *v7;
    struct s_140603780_35 *v8;
    void *v15, *v19, *v25;
    uint128_t v16, v20, v33, v39, v42, v45;
    struct s_140603780_37 *v26;
    uint8_t v27, v28, v30, v47;
    uint64_t v31;
    bool v32, v36;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = a7;
    v4 = as_f32(a8);
    v5 = a2->f0x9c_32;
    v6 = (struct s_140603780_33 *)sub_1450572a0(v5);
    v7 = (struct s_140603780_34 *)sub_144fe37f0(v5);
    v8 = (struct s_140603780_35 *)sub_144dd1230(v5);
    v9 = v7->f0x30_32;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        return;
    }
    v10 = v9 - 1;
    v11 = *(uint32_u *)(*(uint64_u *)&g_146d7a268 + 104);
    v12 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
    v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
    v14 = (v13 >> 16) ^ v13;
    v15 = (void *)v7->f0x38_64;
    v16 = (uint8_t)v14 & 0x7f;
    v17 = v14 >> 7;
    for (;;) {
        v18 = v17 & v10;
        v19 = ((char *)(v15)) + (uint64_t)v18 * 144;
        v20 = *(uint128_t *)v19;
        v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v21 != 0) {
            v22 = (uint16_t)v21;
            do {
                v23 = ctz32(v22);
                if (*(uint32_u *)(((char *)(v19)) + ((uint64_t)v23 << 3) + 16) != v11) goto continue_1406038a5;
                v24 = (v18 << 4) | v23;
                if (v24 == -1) {
                    return;
                }
                v25 = ((char *)(v15)) + (uint64_t)(v24 >> 4) * 144;
                v26 = ((struct s_140603780_37 *)(*(ptr_u *)(v7->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v25)) + ((uint64_t)(v23 & 0xf) << 3) + 20) << 3))));
                if (v26 == NULL) {
                    return;
                }
                if (v6 == NULL) {
                    v27 = 1;
                    v28 = 0;
                } else {
                    v29 = v6->f0x10_32;
                    v27 = ((uint8_t)v29 & 0xc) == 0;
                    v28 = (v29 & 8) >> 3;
                }
                if (__builtin_expect(!!(v8 == NULL), 0)) {
                    v30 = 0;
                } else {
                    v30 = v8->f0x10_8;
                }
                v31 = VCALL(a2, 144)(a2, 1, v11, v25);
                v32 = !(0.05f > f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1));
                if (v32) {
                    v33 = v26->f0xe0_32;
                    if ((uint8_t)v31 != 0) goto L_b17;
                } else {
                    v33 = v26->f0xe4_32;
                    if ((uint8_t)v31 != 0) goto L_b17;
                    v34 = v26->f0x104_f32;
                    if (__builtin_expect(!!(v34 > 0.0f), 1)) {
                        v33 = (uint128_t)as_u32(v34);
                        goto L_b17;
                    }
                }
                v35 = v26->f0x100_f32;
                if (v35 > 0.0f) {
                    v33 = (uint128_t)as_u32(v35);
                }
            L_b17:
                if (__builtin_expect(!!((v30 & 1) != 0), 1)) {
                    v33 = insert128(v33, as_u32(f32_max_x86(as_f32((uint32_t)v33), v26->f0xf0_f32)), 0, 32);
                }
                if (a1->f0x94_8 != 0) {
                    v33 = insert128(v33, as_u32(f32_max_x86(as_f32((uint32_t)v33), 0.7f)), 0, 32);
                }
                if (a1->f0x10c_8 != 0) {
                    v33 = insert128(v33, as_u32(f32_max_x86(as_f32((uint32_t)v33), 0.25f)), 0, 32);
                }
                v36 = (uint8_t)v31 == 0;
                if (v36) {
                    v37 = v26->f0x118_f32;
                    if (!(v37 >= 0.0f)) {
                        v37 = v26->f0x110_f32;
                    }
                    if (__builtin_expect(!!((v27 & (v37 >= a3)) == 1), 1)) {
                        v38 = v26->f0x108_f32;
                        if (v38 > 0.0f) {
                            v33 = (uint128_t)as_u32(v38);
                        }
                    }
                } else if (((v27 ^ 1) | !(as_f32((uint32_t)a4) > 0.0f)) == 0) {
                    v33 = insert128(v33, as_u32(f32_min_x86(as_f32((uint32_t)v33), v26->f0xe8_f32)), 0, 32);
                }
                if (__builtin_expect(!!(v32), 0)) {
                    v39 = v26->f0xd8_32;
                    if ((uint8_t)v31 != 0) goto L_b27;
                } else {
                    v39 = v26->f0xdc_32;
                    if (!v36) goto L_b27;
                    v40 = v26->f0xfc_f32;
                    if (v40 > 0.0f) {
                        v39 = (uint128_t)as_u32(v40);
                        goto L_b27;
                    }
                }
                v41 = v26->f0xf8_f32;
                if (v41 > 0.0f) {
                    v39 = (uint128_t)as_u32(v41);
                }
            L_b27:
                if (v28 != 0) {
                    v39 = v26->f0xec_32;
                    v33 = v26->f0xf4_32;
                }
                if (a1->f0x8c_8 == 0) {
                    v39 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f < a1->f0x88_f32), v39, insert128(v39, as_u32(f32_max_x86(as_f32((uint32_t)v39), 0.5f)), 0, 32));
                }
                v42 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v4), (uint128_t)as_u32(v4 * as_f32((uint32_t)v39)), v39);
                if (__builtin_expect(!!(*(int32_u *)&g_1492e32b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                    sub_1455db8cc(&g_1492e32b8);
                    if (*(uint32_u *)&g_1492e32b8 == -1) {
                        ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
                        atexit(sub_1424e5cb0);
                        sub_1455db934(&g_1492e32b8);
                    }
                }
                v43 = as_f32((uint32_t)a4) - a3;
                v44 = as_f32((uint32_t)v33) * as_f32(as_u32(v2) ^ 0x80000000);
                v45 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v43 < v44), 0, 32), insert128(v33, as_u32(v44), 0, 32), insert128(v42, as_u32(f32_min_x86(as_f32((uint32_t)v42) * v2, v43)), 0, 32));
                v46 = a3 + as_f32((uint32_t)v45);
                if (__builtin_expect(!!(a1->f0x110_f32 >= v46 && a1->f0x10c_8 == 1), 0)) {
                    a1->f0x10c_8 = 0;
                    a1->f0x110_32 = 0x3f800000;
                }
                v47 = a1->f0x11c_8;
                a1->f0x30_f32 = v1;
                if (__builtin_expect(!!(v47 != 1), 0)) {
                    a1->f0x34_f32 = v46 * a1->f0x70_f32;
                    return;
                }
                sub_145335320(a1, v45, a4, v2, v3);
                return;
            continue_1406038a5:
                v48 = (v22 - 1) & v22;
                v22 = v48;
            } while (v22 != 0);
        }
        if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
        v17 = v18 + 1;
    }
    return;
}

int32_t sub_140603c90(void *a1, struct s_140603c90_1 *a2)
{
    struct s_140603c90_32 *v1;
    void *v2;
    uint32_t v3, v5;
    uint64_t v4;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[16];
    uint8_t local_30[16];

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return 0;
    }
    sub_144f92f10(((struct s_140d885d0_0 *)(local_40)), a1);
    v1 = (struct s_140603c90_32 *)sub_145042180(((struct s_140d885d0_0 *)(local_40)));
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = (void *)sub_144f92f40(v1->f0xc_32, ((void *)(v1->f0x10_64)), v1->f0x1c_32);
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            v3 = (uint32_t)sub_1406033b0(a2, v2);
            sub_1450422a0(((struct s_140d885d0_0 *)(local_40)));
            return v3;
        }
    }
    v4 = sub_140114460(a2->f0x9c_32);
    if (v4 == 0) {
        v3 = (uint32_t)sub_1406033b0(a2, a1);
        sub_1450422a0(((struct s_140d885d0_0 *)(local_40)));
        return v3;
    }
    sub_144f92f10(((struct s_140d885d0_0 *)(local_30)), ((void *)(v4)));
    sub_144f93030(((struct s_140d885d0_0 *)(local_40)), &local_48);
    sub_144f93030(((struct s_140d885d0_0 *)(local_30)), &local_44);
    v5 = local_44;
    if (v5 == 0x1ffff || v5 != local_48) {
        v3 = 0;
    } else {
        v3 = (uint32_t)sub_1406033b0(a2, ((void *)(v4)));
    }
    sub_1450422a0(((struct s_140d885d0_0 *)(local_30)));
    sub_1450422a0(((struct s_140d885d0_0 *)(local_40)));
    return v3;
}
