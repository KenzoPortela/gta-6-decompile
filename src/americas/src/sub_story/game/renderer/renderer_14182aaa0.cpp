#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14182aaa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/audio/audio_140080870.h"
#include "americas/src/sub_story/game/audio/audio_1400841c0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/peds/peds_1401a7910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140394ee0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2900.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2880.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"

int32_t class_14620c9c0::vf86(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v2, v7, v11, v12, v26, v30;
    uint64_t v3, v8, v19, v27;
    struct s_14182aaa0_33 *v4;
    bool v5, v28;
    void *v6, *v13, *v14, *v29;
    struct s_14182aaa0_37 *v9, *v31;
    struct s_14182aaa0_35 *v10;
    struct s_14182aaa0_36 *v15;
    struct s_14182aaa0_38 *v16;
    struct s_14182aef0_0 *v17;
    int32_t v18;
    uint128_t v20, v21, v22, v23, v25;
    float v24;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];

    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v1) != 0), 0)) {
        v2 = 61;
    } else if ((uint8_t)sub_144db7b40(v1) != 0) {
        v2 = 9;
    } else if ((*(uint8_t *)(sub_144e59150(v1) + 61) & 8) != 0) {
        v2 = 62;
    } else {
        v3 = sub_144ef6280(v1);
        if (__builtin_expect(!!(v3 != 0), 0)) {
            if ((*(uint8_t *)(v3 + 105) & 0x10) != 0 || (*(uint8_t *)(v3 + 245) & 0x10) != 0) {
                return 63;
            }
        }
        v4 = (struct s_14182aaa0_33 *)sub_144da10f0(v1);
        v5 = v4 == NULL;
        if (v5 || (*(uint8_t *)(v4->f0x580_64 + 197) & 4) == 0) {
            v6 = ((char *)((void *)this)) + 160;
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v6))) == 0) {
                v2 = 65;
            } else {
                v7 = this->f0xc8_32;
                v8 = (uint64_t)v7 & 0x1ffff;
                if (v8 == 0x1ffff) {
                    v9 = NULL;
                } else {
                    v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
                    if (v10 == NULL) {
                        v9 = NULL;
                    } else {
                        v11 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
                        if (((v11 >> 17) & 0x3ff) != v7 >> 22) {
                            v9 = NULL;
                        } else {
                            v12 = v10->f0x30_32;
                            if ((v11 & v12) != v12) {
                                v9 = NULL;
                            } else {
                                v13 = (void *)v10->f0x0_64;
                                if (v13 == NULL) {
                                    v9 = NULL;
                                } else {
                                    v14 = ((char *)(v13)) + (uint32_t)v8 * v10->f0x8_32;
                                    if (v14 == a2) {
                                        return 66;
                                    }
                                    if (*(uint8_t *)(((char *)(v14)) + 48) != 4) {
                                        v9 = NULL;
                                    } else {
                                        v15 = (struct s_14182aaa0_36 *)sub_14536abf0(*(uint32_u *)(((char *)(v14)) + 156));
                                        if (v15 == NULL) {
                                            v9 = NULL;
                                        } else {
                                            v9 = (struct s_14182aaa0_37 *)sub_1407b2900(v15->f0x2c_32);
                                            if ((void *)v9 == a2) {
                                                return 67;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (!v5) {
                    v16 = (struct s_14182aaa0_38 *)sub_144f3ea40(((struct class_146628a10 *)(v4->f0x650_64)), 398);
                    if (v16 != NULL) {
                        sub_14182aec0(((struct s_1400016d0_33 *)(v16->f0x10_64)), this);
                        return 27;
                    }
                }
                v17 = (struct s_14182aef0_0 *)sub_14182aeb0(v1);
                if (__builtin_expect(!!(v17 != NULL), 0)) {
                    sub_14182aef0(v17, this);
                }
                if (!v5 && (v4->f0x3c2_8 & 4) != 0) {
                    v18 = v4->f0x3b8_32;
                    if (v18 >= 1) {
                        v19 = 0;
                        do {
                            if ((uint32_t)*(uint16_u *)(((char *)((void *)v4)) + (v19 << 2) + 850) << 16 == 0x1920000) {
                                return 68;
                            }
                            v19 = v19 + 1;
                        } while ((uint64_t)v18 != v19);
                    }
                }
                sub_144fa06b0(((struct s_1401013c0_1 *)(v6)), ((uint64_t)(&local_c8)));
                v20 = local_c8;
                local_b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_b8, &local_98);
                v21 = v_fsub32x4(local_98, v20);
                v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = this->f0xe0_f32 + 10.0f;
                v25 = (uint128_t)as_u32(v24 * v24);
                if (__builtin_expect(!!((v_fcmp_uge32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                    return 69;
                }
                v26 = a2->f0x9c_32;
                v27 = ((uint64_t)(sub_144f20050(v26)));
                if (v27 == 0) {
                    v2 = 70;
                } else {
                    v28 = (uint8_t)sub_144e725b0(v26) != 0;
                    if (!v28) {
                        v29 = (void *)(v27 + 24);
                        local_a8 = local_c8;
                        if ((uint8_t)sub_14182b1a0(((struct class_146376fd0 *)(v29)), &local_a8) == 0) {
                            if (v9 == NULL) {
                                return 71;
                            }
                            if (__builtin_expect(!!((uint8_t)sub_14060de00(((struct class_146376fd0 *)(v29)), v9, 1) == 0), 1)) {
                                return 71;
                            }
                        }
                    }
                    if (((a2->f0xe8_32 >> 18) & 0xf) - 1 < 5) {
                        return 72;
                    }
                    v30 = v28 ? (uint32_t)2000 : 1500;
                    if ((uint32_t)sub_1401a7910(this->f0xe4_32) > v30) {
                        v2 = 73;
                    } else {
                        if (v9 == NULL) {
                            v31 = NULL;
                        } else {
                            v31 = v9->f0x30_8 == 3 ? v9 : NULL;
                        }
                        sub_145071840(((struct s_1400ff690_0 *)(local_88)));
                        v2 = (uint8_t)sub_140a40010(a2, ((struct s_1401013c0_1 *)(v6)), this->f0xe0_32, ((struct s_1401013c0_1 *)(local_88)), 0, ((uint64_t)(v31))) != 0 ? (uint32_t)1 : 74;
                    }
                }
            }
        } else {
            v2 = 64;
        }
    }
    return v2;
}

uint64_t sub_14182aeb0(uint32_t a1)
{
    return sub_14526f780(a1);
}

void sub_14182aec0(struct s_1452da260_0 *a1, struct class_14620c9c0 *a2)
{
    struct s_14182aef0_0 *v1;

    v1 = (struct s_14182aef0_0 *)sub_1452da260(a1);
    if (v1 == NULL) {
        return;
    }
    sub_14182aef0(v1, a2); return;
}

void sub_14182aef0(struct s_14182aef0_0 *a1, struct class_14620c9c0 *a2)
{
    uint32_t v1, v2, v4, v5, v10, v11;
    void *v3, *v6;
    uint64_t v7;
    struct s_145302dc0_1 *v8;
    struct s_14182aef0_32 *v9;
    uint32_t local_46c;
    uint64_t local_468;
    uint8_t local_458[148];
    uint8_t local_2d0[24];
    uint8_t local_2b8[392];
    uint8_t local_130[216];

    v1 = a2->f0xe8_32;
    if ((uint8_t)sub_14182b0d0(v1) != 0) {
        return;
    }
    v2 = a2->f0xe4_32;
    if ((uint8_t)sub_14182b0f0(a1, v2) != 0) {
        return;
    }
    if ((uint8_t)sub_14182b140(a1->f0x8_64) != 0) {
        return;
    }
    sub_1452a2590(((struct s_1452a2590_0 *)(local_458)));
    v3 = ((char *)((void *)a2)) + 160;
    *(uint32_u *)&local_458[144] = 0x5f82e4be;
    sub_140fc3930(((struct s_1400ff690_0 *)(local_458)), ((struct s_1401013c0_1 *)(v3)));
    sub_140908a10(((struct s_140908a10_0 *)(local_2b8)), 0, 141, *(uint32_u *)&g_14a950810, ((uint64_t)(local_458)), 1, 1);
    local_46c = 0xffffffff;
    sub_1452a2530(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), &local_46c, ((struct s_1401013c0_1 *)(local_2b8)), 1);
    v4 = a2->f0xe0_32;
    v5 = a2->f0xc8_32;
    v6 = ((char *)((void *)a1)) + 7336;
    v7 = (uint64_t)v5 & 0x1ffff;
    if (v7 == 0x1ffff) {
        v8 = NULL;
    } else {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            v8 = NULL;
        } else {
            v10 = v9->f0x30_32;
            v11 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
            v8 = (struct s_145302dc0_1 *)((((v5 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64 : 0);
        }
    }
    sub_145302dc0(v6, v8);
    sub_144fa06b0(((struct s_1401013c0_1 *)(v3)), ((uint64_t)(&local_468)));
    a1->f0x1cb4_64 = local_468;
    a1->f0x1cbc_32 = v4;
    a1->f0x1cc0_32 = v2;
    a1->f0x1cb0_32 = v1;
    sub_1452a2430(local_130);
    sub_1452a2430(local_2d0);
    return;
}

uint64_t sub_14182b0d0(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)0x40006002 >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 31));
}

int8_t sub_14182b0f0(struct s_14182b0f0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    float v2;
    bool v3;

    if (a2 == 0) {
        return 1;
    }
    v1 = 1;
    if (a1->f0x1ca8_64 == 0) {
        v2 = a1->f0x1cb4_f32;
        v3 = f32_unordered(v2, 3.4028235e38f);
        if (!f32_lessgreater(v2, 3.4028235e38f) && !v3) {
            v1 = 3.4028235e38f != a1->f0x1cb8_f32;
        }
    }
    return (a1->f0x1cc0_32 <= a2) & v1;
}

int8_t sub_14182b140(uint64_t a1)
{
    uint32_t v1;
    struct s_14182b140_32 *v2;
    uint64_t v3;
    uint8_t v4;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_14182b140_32 *)sub_144dd7540(v1);
    if (v2 == NULL || (v2->f0x11_8 & 8) == 0 || v2->f0x8e8_64 == 0) {
        v3 = sub_144ef6280(v1);
        if (v3 != 0) {
            v4 = 1;
            if ((*(uint8_t *)(v3 + 44) & 0x20) != 0 || (*(uint8_t *)(v3 + 184) & 0x20) != 0) {
                return v4;
            }
        }
    }
    return 0;
}

int32_t sub_14182b1a0(struct s_14182b1a0_0 *a1, void *a2)
{
    uint128_t v1, v3, v4;
    uint16_t v2;
    uint16_t local_4a;
    uint128_t local_48;

    local_4a = 0;
    sub_140080650(((struct s_140080650_0 *)(&local_4a)), ((struct s_1400016d0_33 *)(a1->f0x30_64)), 0);
    v1 = sub_144ef4420();
    v2 = local_4a;
    v3 = sub_140080870(a1, v2, v1, 1, 1);
    v4 = insert128(v3, as_u32(f32_min_x86(as_f32((uint32_t)v3), as_f32((uint32_t)sub_1400841c0(a1, (uint8_t)v2, v1)))), 0, 32);
    local_48 = *(uint128_t *)a2;
    return sub_140cb3b40(a1, &local_48, v4, v3, v2);
}
