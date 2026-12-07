#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140ae9bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/camera/camera_140137c80.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/script/script_1401994f0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404a94c0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/renderer/renderer_14067b160.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/script/script_140ae9890.h"
#include "americas/src/sub_story/game/streaming/streaming_14141e820.h"
#include "americas/src/sub_story/game/renderer/renderer_142c1e480.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/physics/physics_144fdddf0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453a0550.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

float sub_140ae9bb0(struct s_140ae9bb0_0 *a1, struct s_140ae9bb0_1 *a2, uint32_t a3)
{
    uint64_t r13;
    struct s_140aea380_0 *v1;
    uint8_t v2, v3, v5, v10, v11, v15, v19, v23, v38;
    uint32_t v4, v6, v7, v16, v17, v21, v22, v24, v30, v33, v35;
    void *v8, *v13, *v20, *v32;
    struct s_140ae9bb0_32 *v9;
    struct s_140ae9bb0_34 *v12;
    uint64_t v14;
    bool v18, v26;
    float v25, v39;
    uint128_t v27, v37;
    struct s_140ae9bb0_35 *v28;
    struct s_140ae9bb0_33 *v29, *v34;
    struct s_140ae9bb0_36 *v31;
    struct s_140ae9bb0_39 *v36;
    struct s_140ae9bb0_37 *v40;
    struct s_140ae9bb0_38 *v41;
    uint8_t local_95;
    uint8_t local_94[12];
    uint8_t local_88[72];

    v1 = (struct s_140aea380_0 *)a2->f0x78_64;
    if (v1 == NULL) {
        v2 = 0;
    } else if (a3 == 0) {
        v2 = 1;
    } else {
        v2 = a1->f0x50_64 != (uint64_t)v1;
    }
    v3 = 1;
    if (a1->f0x30_64 == a1->f0x28_64 && a1->f0x40_64 == a1->f0x38_64) {
        v3 = a2->f0x491_8;
    }
    v4 = a2->f0xf0_32;
    v5 = a2->f0x496_8;
    v6 = (r13 & 0xffffffffffffff00) | v5;
    v7 = a1->f0xb4_32;
    v8 = ((char *)((void *)a2)) + 864;
    *(ptr_u *)&local_94[4] = v8;
    a1->f0xb4_32 = v4;
    a2->f0x491_8 = 0;
    a2->f0x496_8 = 0;
    *(uint128_u *)&local_88[20] = 0;
    *(uint128_u *)&local_88[8] = 0;
    *(ptr_u *)local_88 = (void *)&g_1466a6a00;
    *(v256_u *)&local_88[40] = v256(0, 0, 0, 0);
    local_95 = (uint8_t)sub_140aea170(((struct s_140aea170_0 *)(v8)), ((struct s_1405faa30_1 *)(local_88)));
    v9 = (struct s_140ae9bb0_32 *)sub_140aea0d0(a1);
    if (__builtin_expect(!!(v9 != NULL), 1)) {
        if (v2 != 0) {
            v10 = (v9->f0x38_8 & 2) == 0 ? (uint32_t)v5 : 1;
        } else {
            v10 = v6;
        }
        if ((~v3 & (v4 == v7)) == 0) {
            v10 = (v9->f0x38_8 & 8) == 0 ? (uint32_t)v10 : 1;
        }
        if ((local_95 & v10) != 0) goto L_b54;
    }
    v11 = v2 | v3;
    if ((v11 & 1) != 0 || v5 != 0) {
        a1->f0x48_64 = a1->f0x50_64;
        a1->f0x50_64 = (uint64_t)v1;
        v12 = (struct s_140ae9bb0_34 *)a1->f0x30_64;
        *(uint128_u *)&a1->f0x20_64 = *(uint128_u *)&a1->f0x28_64;
        v13 = (void *)a1->f0x40_64;
        a1->f0x38_64 = (uint64_t)v13;
        if (v12 != NULL && v12->f0x18_16 != 0) {
            sub_140aea2a0(v1, ((struct s_140040120_33 *)(((char *)((void *)v12)) + 16)), ((char *)((void *)a1)) + 168);
            v13 = (void *)a1->f0x38_64;
        }
        if (__builtin_expect(!!(v13 != NULL), 0)) {
            v14 = ((uint64_t)(sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64)))));
            VCALL(v13, 2)(v13, ((char *)((void *)a1)) + 172, v14);
        }
        sub_140a22250(((struct class_146630ff0 *)(a2)), ((void *)(a1->f0x28_64)));
        sub_14067b3e0(((struct class_14639df50 *)(a2)), ((void *)(a1->f0x38_64)));
    }
    v15 = (uint8_t)sub_140aea080(a1, a2->f0xfc_32, a2->f0x100_32);
    if ((((a1->f0xbc_8 != v15) | v11) & 1) != 0 || v5 != 0) {
        a1->f0xbc_8 = v15;
        v16 = a2->f0x510_32;
        v17 = a1->f0xac_32;
        v18 = v16 != -1;
        v19 = v16 == v17;
        if (__builtin_expect(!!(v15 != 0), 1)) {
            v20 = (void *)a1->f0x28_64;
            if (v20 != NULL) {
                v21 = a1->f0xa8_32;
                if (v21 != -1) {
                    v22 = a2->f0x504_32;
                    v23 = v18 & v19;
                    if (((v5 | v3 | ((v22 != v21) | (v22 == -1))) & 1) == 0) {
                        v24 = v17;
                    } else {
                        *(uint32_u *)local_94 = 0xffffffff;
                        v25 = a2->f0x3b4_f32;
                        v26 = f32_unordered(v25, 3.4028235e38f);
                        if (f32_lessgreater(v25, 3.4028235e38f) || v26) {
                            v27 = (uint128_t)as_u32(v25);
                        } else {
                            v27 = a2->f0x3cc_32;
                        }
                        v28 = (struct s_140ae9bb0_35 *)sub_140aeb300(((struct s_140aea380_0 *)(a1->f0x48_64)), ((struct s_140aea380_0 *)(a1->f0x50_64)), ((struct s_140040120_33 *)(((char *)(v20)) + 32)), v27, ((uint64_t)(local_94)));
                        if (__builtin_expect(!!(v28 != NULL), 1)) {
                            v29 = (struct s_140ae9bb0_33 *)a1->f0x20_64;
                            if (v29 != NULL) {
                                v30 = a1->f0xb0_32;
                                if ((int32_t)v30 >= 0) {
                                    if (v30 < v29->f0x28_16) {
                                        v31 = ((struct s_140057c80_38 *)(*(ptr_u *)(v29->f0x20_64 + ((int64_t)(int32_t)v30 << 3))));
                                        if (v31 != NULL) {
                                            if ((int32_t)v31->f0x1c_32 > (int32_t)v28->f0x14_32) {
                                                v32 = ((char *)((void *)v31)) + 24;
                                                goto L_b48;
                                            }
                                        }
                                    }
                                }
                            }
                            v32 = ((char *)((void *)v28)) + 16;
                        L_b48:
                            a2->f0x440_32 = *(uint32_u *)v32;
                            v33 = *(uint32_u *)local_94;
                        } else {
                            a2->f0x440_32 = 0x3e000000;
                            v33 = 0xffffffff;
                        }
                        a1->f0xb0_32 = v33;
                        a2->f0x108_32 = 0x407ce5ef;
                        a2->f0x110_32 = 0;
                        a2->f0x504_32 = a1->f0xa8_32;
                        a2->f0x474_32 = 2;
                        v24 = a1->f0xac_32;
                    }
                    if ((v23 | (v24 == -1)) != 0) goto L_b11;
                    a2->f0x108_32 = 0x407ce5ef;
                    a2->f0x110_32 = 0;
                    a2->f0x510_32 = v24;
                    a2->f0x474_32 = 2;
                    goto L_b11;
                }
            }
        }
        v34 = (struct s_140ae9bb0_33 *)a1->f0x20_64;
        if (v34 != NULL) {
            v35 = a1->f0xb0_32;
            if ((int32_t)v35 > -1) {
                if (v35 < v34->f0x28_16) {
                    v36 = ((struct s_140003730_35 *)(*(ptr_u *)(v34->f0x20_64 + ((int64_t)(int32_t)v35 << 3))));
                    if (v36 != NULL) {
                        a2->f0x440_32 = v36->f0x18_32;
                    }
                }
            }
            a2->f0x110_32 = 4;
            a2->f0x474_32 = 3;
        }
        a2->f0x504_32 = 0xffffffff;
        a2->f0x510_32 = 0xffffffff;
        a1->f0xb0_32 = 0xffffffff;
    }
L_b11:
    v37 = sub_14504fc60(((struct s_1400016d0_33 *)(sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64))))));
    v38 = local_95;
    v39 = a2->f0x440_f32 / as_f32((uint32_t)v37);
    a2->f0x440_f32 = v39;
    if (v38 == 0) {
        return v39;
    }
    v40 = (struct s_140ae9bb0_37 *)sub_1404a94d0(*(uint32_u *)&local_88[12], *(uint32_u *)&local_88[16]);
    if (v40 == NULL) {
        return v39;
    }
    if (*(uint32_u *)v40->f0x30_64 != 2) {
        return v39;
    }
    v41 = (struct s_140ae9bb0_38 *)sub_140aea0d0(a1);
    if (v41 != NULL) {
        if (v41->f0x14_32 - 1 < 2) {
            return v39;
        }
        if (v41->f0x10_32 - 1 < 2) {
            return v39;
        }
    }
L_b54:
    *(uint128_u *)*(uint64_u *)&local_94[4] = 0;
    a2->f0x3dc_64 = 0x3f800000bf800000;
    a2->f0x491_8 = 0;
    return 0.0f;
}

int8_t sub_140aea080(struct s_140aea0d0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_140aea080_32 *v1;
    uint8_t v2, v3;

    v1 = (struct s_140aea080_32 *)sub_140aea0d0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (v1->f0x38_8 & 1) == 0;
        if (((a3 != 0x407ce5ef) | v2) != 0) {
            v3 = v2;
        } else {
            v3 = (a2 != 0x2a680852) & (a2 != 0xe6dcf84c);
        }
    } else {
        v3 = 1;
    }
    return v3;
}

uint64_t sub_140aea0d0(struct s_140aea0d0_0 *a1)
{
    struct s_140aea0d0_32 *v1;
    uint32_t v2, v7, v8, v9, v10, v11, v12;
    struct s_140aea0d0_33 *v3;
    struct s_140aea0d0_34 *v4;
    int32_t v5;
    struct s_140aea0d0_35 *v6;

    v1 = (struct s_140aea0d0_32 *)a1->f0x28_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = a1->f0xa8_32;
    if (v2 == -1) {
        return 0;
    }
    v3 = ((struct s_14003bf10_33 *)(*(ptr_u *)(v1->f0x10_64 + ((uint64_t)v2 << 3))));
    v4 = (struct s_140aea0d0_34 *)a1->f0x38_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = a1->f0xac_32;
        if (v5 >= 0 && v5 < v4->f0x18_16) {
            v6 = ((struct s_14003bf10_33 *)(*(ptr_u *)(v4->f0x10_64 + ((int64_t)v5 << 3))));
            if (v6 != NULL) {
                v7 = v6->f0xc_32;
                v8 = v6->f0x10_32;
                if (((uint64_t (*)(FD_ANYARGS))sub_1404a94d0)(v7, v8, 255)   != 0) {
                    v9 = v7;
                    v10 = v8;
                    return sub_1404a94d0(v9, v10);
                }
            }
        }
    }
    if (v3 != NULL) {
        v11 = v3->f0xc_32;
        v12 = v3->f0x10_32;
        if (sub_1404a94d0(v11, v12) != 0) {
            v9 = v11;
            v10 = v12;
            return sub_1404a94d0(v9, v10);
        }
    }
    return 0;
}

int32_t sub_140aea170(struct s_140aea170_0 *a1, struct s_140aea170_1 *a2)
{
    void *v1;
    uint128_t v2, v3;
    uint32_t v4;
    struct s_140aea170_32 *v5;
    struct s_140aea170_33 *v6, *v7;
    uint8_t local_28[8];

    v1 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1, 0xb0798e53)   == 0) {
        return 0;
    }
    v2 = *(uint128_u *)(((char *)(v1)) + 8);
    v3 = *(uint128_u *)(((char *)(v1)) + 20);
    *(uint128_u *)&a2->f0x14_64 = v3;
    *(uint128_u *)(((char *)((void *)a2)) + 8) = v2;
    v4 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    *(v256_u *)(((char *)((void *)a2)) + 40) = *(v256_u *)(((char *)(v1)) + 40);
    if (a1->f0x8_64 == 0) {
        return v4;
    }
    v5 = (struct s_140aea170_32 *)VCALL(a2, 1)(a2, v3);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        if (v5->f0x10_64 != 0) {
            v6 = (struct s_140aea170_33 *)a1->f0x8_64;
            if (sub_1404a94d0(v6->f0xc_32, v6->f0x10_32) != 0) {
                a2->f0xc_64 = v6->f0xc_64;
                v6 = (struct s_140aea170_33 *)a1->f0x8_64;
            }
            if (__builtin_expect(!!(sub_1404a94c0(v6->f0x14_32, v6->f0x18_32) != 0), 0)) {
                a2->f0x14_64 = v6->f0x14_64;
                v6 = (struct s_140aea170_33 *)a1->f0x8_64;
            }
            if (sub_1404a94f0(v6->f0x1c_32, v6->f0x20_32) != 0) {
                a2->f0x1c_64 = v6->f0x1c_64;
            }
        }
    }
    v7 = (struct s_140aea170_33 *)a1->f0x8_64;
    VCALL(v7, 2)(v7, local_28);
    if (sub_144fdddf0(*(uint32_u *)local_28, *(uint32_u *)&local_28[4]) == 0) {
        return v4;
    }
    VCALL(a2, 3)(a2, local_28);
    return v4;
}

uint64_t class_1466a6a00::vf3(void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a2;
    this->f0x40_64 = v1;
    return v1;
}

void *sub_140aea2a0(struct s_140aea380_0 *a1, struct s_140aea2a0_1 *a2, void *a3)
{
    uint16_t v1;
    uint32_t v2, v7;
    uint64_t v3;
    float v4;
    struct s_140aea380_1 *v5;
    uint128_t v6;
    uint8_t local_98[76];

    *(uint32_u *)a3 = 0xffffffff;
    v1 = a2->f0x8_16;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        *(uint32_u *)a3 = 0;
        v2 = 0;
    } else {
        if (v1 == 0) {
            return NULL;
        }
        v3 = 0;
        v4 = 0.0f;
        do {
            v5 = ((struct s_140137e80_32 *)(*(ptr_u *)(a2->f0x0_64 + (v3 << 3))));
            if (v5 == NULL) goto continue_b5;
            *(v256_u *)&local_98[44] = v256(0, 0, 0, 0);
            *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_98 = v256(0, 0, 0, 0);
            ((void (*)(FD_ANYARGS))sub_140aea370)(a1, v5, local_98,   &v6);
            if (__builtin_expect(!!(as_f32((uint32_t)v6) > v4), 0)) {
                *(uint32_u *)a3 = v3;
                v4 = as_f32((uint32_t)v6);
            }
        continue_b5:
            v3 = v3 + 1;
        } while (v1 != v3);
        v7 = *(uint32_u *)a3;
        if (v7 == -1) {
            return NULL;
        }
        v2 = v7;
    }
    return *(ptr_u *)(a2->f0x0_64 + ((uint64_t)v2 << 3));
}

void sub_140aea370(struct s_140aea380_0 *a1, struct s_140aea380_1 *a2, struct s_140aea380_2 *a3)
{
    sub_140aea380(a1, a2, a3); return;
}

uint128_t sub_140aea380(struct s_140aea380_0 *a1, struct s_140aea380_1 *a2, struct s_140aea380_2 *a3)
{
    uint64_t v1, v42, v43, v44, v45;
    struct s_140aea380_33 *v2;
    float v3, v5, v7, v9, v17, v21, v22, v24, v25, v27, v28, v29, v30, v38, v39, v40;
    uint128_t v4, v6, v8, v10, v23, v26, v31, v32, v33, v34, v35, v36, v37, v47, v48, v53, v54;
    uint32_t v11, v12, v13, v14, v16, v18, v19;
    uint8_t v15;
    int32_t v20;
    v256_t v41, v46, v49, v50, v51, v52;
    uint8_t local_108[80];

    v1 = VCALL(a2, 1)(a2);
    if (a1 == NULL || v1 == 0) {
        return 0;
    }
    v2 = (struct s_140aea380_33 *)sub_140aea7f0(a2->f0x28_32, a2->f0x2c_32);
    *(v256_u *)&local_108[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    sub_140aea840(((struct s_140aea840_0 *)(local_108)));
    if (v2 == NULL) {
        return 0;
    }
    v3 = 0.017453292f * a1->f0x10_f32;
    v4 = insert128(0x3c8efa35, as_u32(v3), 0, 32);
    v5 = 0.017453292f * a1->f0x14_f32;
    v6 = insert128(0x3c8efa35, as_u32(v5), 0, 32);
    v7 = 0.017453292f * v2->f0x10_f32;
    v8 = insert128(0x3c8efa35, as_u32(v7), 0, 32);
    v9 = 0.017453292f * v2->f0x14_f32;
    v10 = insert128(0x3c8efa35, as_u32(v9), 0, 32);
    sub_140aea880();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v11 = ~*(uint32_u *)&g_147c24d50 & a1->f0x30_32;
    v12 = ~*(uint32_u *)&g_147c24d54 & a1->f0x34_32;
    v13 = ~*(uint32_u *)&g_147c24d58 & a1->f0x38_32;
    v14 = v2->f0x30_32 & v11;
    if (v14 != v11) {
        v15 = 0;
    } else if ((~v2->f0x34_32 & v12) != 0) {
        v15 = 0;
    } else {
        v16 = ~v2->f0x38_32 & v13;
        v15 = v16 == 0;
    }
    v17 = (float)(int32_t)(uint32_t)v15;
    a3->f0x0_f32 = v17;
    if (((uint8_t)v_fcmp_ole32x4(v8, v4) & (uint8_t)v_fcmp_ole32x4(v6, v10) & 1) != 0) {
        v18 = 0x3f800000;
    } else {
        v18 = 0;
    }
    a3->f0x4_32 = v18;
    a3->f0x44_32 = 0;
    a3->f0x40_f32 = v17;
    if (v15 == 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v19 = v2->f0x30_32 & v11;
        } else {
            v19 = v14;
        }
        v20 = popcnt32(v13) + (popcnt32(v12) + popcnt32(v11));
        if (v20 == 0) {
            v21 = 0.0f;
        } else {
            v21 = (float)(int32_t)(popcnt32(v13 & v2->f0x38_32) + (popcnt32(v12 & v2->f0x34_32) + popcnt32(v19))) / (float)v20;
        }
        a3->f0x44_f32 = v21;
    }
    v22 = v3 - v7;
    v23 = insert128(0x3c8efa35, as_u32(v22), 0, 32);
    v24 = f32_fma(v5 - v3 + (v7 - v9), 0.5f, v22);
    v25 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v24), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v26 = fmodf(v25 + v24, 6.2831855f);
    v27 = as_f32((uint32_t)v26) - v25;
    v28 = as_f32((uint32_t)v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v27 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v26, as_u32(v27), 0, 32)));
    if (v28 != 0.0f) {
        v29 = f32_max_x86(as_f32(as_u32(v28) ^ 0x80000000), v28) * 0.31830987f;
        v30 = as_f32((uint32_t)~(int32_t)-(int32_t)(v29 < 0.0f) & as_u32(f32_min_x86(1.0f, v29)));
    } else {
        v30 = 0.0f;
    }
    a3->f0x8_f32 = 1.0f - v30;
    v31 = v_shuffle32x4(insert128(0x3c8efa35, as_u32(v5 - v9), 0, 32), v23, 0, 4, 2, 3);
    v32 = v_select32x4(v_fcmp_ole32x4(0, v31), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v33 = v_fadd32x4(v32, v31);
    v34 = fmodf(v33, 6.2831855f);
    v35 = v_fsub32x4(v_shuffle32x4(v34, as_u128(fmodf(v_shuffle32x4(v33, v33, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v32);
    v36 = v_select32x4(v_fcmp_ole32x4(v35, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v35);
    v37 = v_fmax_x86_32x4(v36 ^ u128(0x8000000080000000, 0x8000000080000000), v36);
    v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
    if (v38 != 0.0f) {
        v39 = v38 * 0.15915494f;
        v40 = as_f32((uint32_t)~(int32_t)-(int32_t)(v39 < 0.0f) & as_u32(f32_min_x86(1.0f, v39)));
    } else {
        v40 = 0.0f;
    }
    a3->f0xc_f32 = 1.0f - v40;
    sub_140aeaaf0(((struct s_1400095e0_35 *)(a1->f0x40_64)), ((struct s_140aeaaf0_1 *)(v2->f0x40_64)), a3);
    sub_140aeaf20(((struct s_140aeaf20_0 *)(a1)), ((struct s_140aeaf20_1 *)(v2)), a3);
    v41 = *(v256_u *)(((char *)((void *)a3)) + 32);
    v42 = a3->f0x30_64;
    v43 = a3->f0x40_64;
    v44 = *(uint64_u *)&local_108[28];
    v45 = *(uint64_u *)&local_108[68];
    v46 = *(v256_u *)a3;
    __unknown("unlifted vpermilps mem=read",   trunc128_256(v46),   extract128_256(v46, 128),   &v47,   &v48);
    v49 = *(v256_u *)&local_108[12];
    v50 = v_shuffle64x4(v49, v49, 0, 0, 1, 3);
    v51 = *(v256_u *)&local_108[36];
    v52 = v_fmuladd32x8(concat256_128(v47, v48), v_shuffle64x4(v_shuffle32x8(v50, zext256_128(v_shuffle32x4(*(uint128_u *)&local_108[8], (uint128_t)*(uint32_u *)local_108, 0, 4, 2, 3)), 8, 9, 2, 3, 4, 5, 6, 7), concat256_128((uint128_t)v44, trunc128_256(v50)), 0, 5, 2, 6), v_fmul32x8(v_shuffle64x4(v_shuffle128x2(v41, zext256_64(v42), 0, 2), concat256_128((uint128_t)v43, trunc128_256(v41)), 0, 5, 2, 6), v_shuffle64x4(v_shuffle128x2(v51, zext256_64(*(uint64_u *)&local_108[52]), 0, 2), concat256_128((uint128_t)v45, trunc128_256(v51)), 0, 5, 2, 6)));
    v53 = v_fadd32x4(trunc128_256(v52), extract128_256(v52, 128));
    v54 = v_fadd32x4(v53, v_shuffle64x2(v53, v53, 1, 2));
    return v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
}

uint64_t sub_140aea7f0(uint32_t a1, uint32_t a2)
{
    return sub_140aea800(a1, a2);
}

uint64_t sub_140aea800(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    if (a1 == 0) {
        v1 = 0;
    } else if (a2 == 0) {
        v1 = 0;
    } else {
        v1 = sub_1401ebf70(a1, a2);
        if (v1 == 0) {
            return sub_140aeb290(a1, a2);
        }
    }
    return v1;
}

void sub_140aea840(struct s_140aea840_0 *a1)
{
    *(v256_u *)a1 = *(v256_t *)&g_146182d00;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0x4020000040200000;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x4000000040200000;
    a1->f0x30_64 = 0x3fc000003fc00000;
    a1->f0x38_32 = 0x3fc00000;
    a1->f0x44_64 = 0x3f8000003f800000;
    return;
}

void sub_140aea880(void)
{
    if (__builtin_expect(!!(*(int32_u *)&g_147c24d5c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147c24d5c);
        if (*(uint32_u *)&g_147c24d5c == -1) {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint32_u *)&g_147c24d58 = 0;
                *(uint64_u *)&g_147c24d50 = 0;
            }
            sub_1455db934(&g_147c24d5c);
        }
    }
    if (*(uint32_u *)&g_147c24d50 == 0 && *(uint32_u *)&g_147c24d54 == 0 && *(uint32_u *)&g_147c24d58 == 0) {
        sub_1453a0550(&g_147c24d50, 0, 0, 1);
        sub_1453a0550(&g_147c24d50, 0, 1, 1);
        sub_1453a0550(&g_147c24d50, 0, 2, 1);
        sub_1453a0550(&g_147c24d50, 0, 3, 1);
        sub_1453a0550(&g_147c24d50, 0, 4, 1);
        sub_1453a0550(&g_147c24d50, 0, 5, 1);
        sub_1453a0550(&g_147c24d50, 0, 6, 1);
        sub_1453a0550(&g_147c24d50, 0, 7, 1);
        sub_1453a0550(&g_147c24d50, 0, 10, 1);
        sub_1453a0550(&g_147c24d50, 0, 9, 1);
        sub_1453a0550(&g_147c24d50, 0, 12, 1);
        sub_1453a0550(&g_147c24d50, 2, 8, 1);
        sub_1453a0550(&g_147c24d50, 2, 9, 1);
        sub_1453a0550(&g_147c24d50, 2, 10, 1);
        sub_1453a0550(&g_147c24d50, 2, 15, 1);
        sub_1453a0550(&g_147c24d50, 2, 16, 1);
        sub_1453a0550(&g_147c24d50, 2, 21, 1);
        sub_1453a0550(&g_147c24d50, 2, 29, 1);
        sub_1453a0550(&g_147c24d50, 2, 30, 1);
        sub_1453a0550(&g_147c24d50, 2, 31, 1); return;
    }
    return;
}

void sub_140aeaaf0(struct s_140aeaaf0_0 *a1, struct s_140aeaaf0_1 *a2, struct s_140aeaaf0_2 *a3)
{
    uint128_t v1, v3, v5, v6, v10, v12, v16, v20, v26, v28, v29, v30, v31;
    float v2, v4, v7, v8, v9, v11, v13, v14, v15, v17, v18, v19, v21, v22, v23, v24;
    uint32_t v25;
    void *v27;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return;
    }
    v1 = v_fmul32x4((uint128_t)a1->f0x20_64, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
    v2 = 0.017453292f * a2->f0x20_f32;
    v3 = insert128(0x3c8efa35, as_u32(v2), 0, 32);
    v4 = 0.017453292f * a2->f0x24_f32;
    v5 = insert128(0x3c8efa35, as_u32(v4), 0, 32);
    v6 = v_shuffle32x4(v1, v1, 1, 1, 3, 3);
    v7 = (as_f32((uint32_t)v6) - as_f32((uint32_t)v1)) * 0.5f;
    if (__builtin_expect(!!(!(as_f32((uint32_t)v6) >= as_f32((uint32_t)v1))), 0)) {
        v8 = as_f32((uint32_t)v1) + 3.1415927f + v7;
    } else {
        v8 = as_f32((uint32_t)v1) + v7;
    }
    v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v10 = fmodf(v9 + v8, 6.2831855f);
    v11 = as_f32((uint32_t)v10) - v9;
    v12 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32));
    v13 = (v4 - v2) * 0.5f;
    if (__builtin_expect(!!(!(v4 >= v2)), 1)) {
        v14 = v2 + 3.1415927f + v13;
    } else {
        v14 = v13 + v2;
    }
    v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, 0xc0490fdb));
    v16 = fmodf(v15 + v14, 6.2831855f);
    v17 = as_f32((uint32_t)v16) - v15;
    v18 = as_f32((uint32_t)v12) - as_f32((uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32)));
    v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18), 0x40490fdb, 0xc0490fdb));
    v20 = fmodf(v19 + v18, 6.2831855f);
    v21 = as_f32((uint32_t)v20) - v19;
    v22 = as_f32((uint32_t)v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v21 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v20, as_u32(v21), 0, 32)));
    if (v22 != 0.0f) {
        v23 = f32_max_x86(as_f32(as_u32(v22) ^ 0x80000000), v22) * 0.31830987f;
        v24 = as_f32((uint32_t)~(int32_t)-(int32_t)(v23 < 0.0f) & as_u32(f32_min_x86(1.0f, v23)));
    } else {
        v24 = 0.0f;
    }
    a3->f0x14_f32 = 1.0f - v24;
    if ((uint8_t)sub_140aeae80(v1, v6, v3, v5) != 0) {
        v25 = 0x3f800000;
    } else {
        v25 = 0;
    }
    v26 = *(uint128_t *)a1;
    a3->f0x10_32 = v25;
    v27 = ((char *)((void *)a2)) + 16;
    v28 = *(uint128_t *)v27;
    v29 = rcpps(u128(0x4080000040800000, 0x4080000040800000));
    a3->f0x1c_f32 = 1.0f - f32_min_x86(f32_max_x86((as_f32(as_u32((a2->f0x0_f32 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) + a2->f0x4_f32) * 0.5f) & 0x7fffffff) + as_f32(as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) * -0.5f) & 0x7fffffff)) * f32_fma(as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v29), u128(0x4080000040800000, 0x4080000040800000), u128(0x3f8000003f800000, 0x3f8000003f800000))), as_f32((uint32_t)v29), as_f32((uint32_t)v29)), 0.0f), 1.0f);
    v30 = *(uint128_t *)v27;
    v31 = *(uint128_t *)a1;
    local_d8 = v31;
    local_c8 = v31;
    local_e8 = v30;
    local_f8 = v30;
    a3->f0x18_f32 = (float)(int32_t)(uint32_t)(uint8_t)sub_140aeae40(&local_c8, &local_d8, &local_e8, &local_f8);
    return;
}

int8_t sub_140aeae40(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2;

    if (((uint8_t)movemask32x4(v_fcmp_ugt32x4(*(uint128_t *)a3, *(uint128_u *)a1)) & 3) == 0) {
        v1 = *(uint128_t *)a4;
        v2 = *(uint128_t *)a2;
        if (as_f32((uint32_t)v2) >= as_f32((uint32_t)v1)) {
            return (uint8_t)(v_fcmp_ole32x4(v1, v2) >> 32) & 1;
        }
    }
    return 0 & 1;
}

uint64_t sub_140aeae80(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    uint64_t rax;
    float v1, v2;
    uint128_t v3;

    v1 = as_f32((uint32_t)a3) + 3.1415927f;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)) {
        v2 = as_f32((uint32_t)a4) + -3.1415927f;
        rax = (rax & 0xffffffffffffff00) | 1;
        if (1e-6f >= f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)) {
            return (rax & 0xffffffffffffff00) | ((uint8_t)rax & 1);
        }
    }
    if (__builtin_expect(!!(!(as_f32((uint32_t)a4) >= as_f32((uint32_t)a3))), 0)) {
        if (as_f32((uint32_t)a2) >= as_f32((uint32_t)a1)) {
            if (as_f32((uint32_t)a4) >= as_f32((uint32_t)a1)) {
                if (as_f32((uint32_t)a4) >= as_f32((uint32_t)a2)) {
                    rax = (rax & 0xffffffffffffff00) | 1;
                    return (rax & 0xffffffffffffff00) | ((uint8_t)rax & 1);
                }
            }
            v3 = v_fcmp_ole32x4(a3, a2);
            rax = (uint32_t)(v_fcmp_ole32x4(a3, a1) & v3);
            return (rax & 0xffffffffffffff00) | ((uint8_t)rax & 1);
        }
    } else if (!(as_f32((uint32_t)a2) >= as_f32((uint32_t)a1))) {
        rax = 0;
        return (rax & 0xffffffffffffff00) | ((uint8_t)rax & 1);
    }
    v3 = v_fcmp_ole32x4(a2, a4);
    rax = (uint32_t)(v_fcmp_ole32x4(a3, a1) & v3);
    return (rax & 0xffffffffffffff00) | ((uint8_t)rax & 1);
}

void sub_140aeaf20(struct s_140aeaf20_0 *a1, struct s_140aeaf20_1 *a2, struct s_140aeaf20_2 *a3)
{
    struct s_140aeaf20_32 *v1;
    struct s_140aeaf20_33 *v2;
    void *v3;
    float v4, v5, v9, v11, v12, v13, v14, v15, v16, v17, v22, v23, v24, v25, v26, v27, v28, v29, v34,
        v35, v36, v37, v38;
    uint128_t v6, v7, v8, v10, v18, v19, v20, v21, v30, v31, v32, v33;

    v1 = (struct s_140aeaf20_32 *)a1->f0x50_64;
    v2 = (struct s_140aeaf20_33 *)a2->f0x50_64;
    if (!(v1 == NULL)) {
        if (v2 != NULL) {
            v4 = v1->f0x0_f32;
            v5 = v1->f0x4_f32;
            v6 = v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)v2->f0x0_32, 0, 4, 2, 3);
            v7 = v_fcmp_uge32x4(v6, 0) & v_fmin_x86_32x4(u128(0x4040000040400000, 0x4040000040400000), v6);
            v8 = v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)v2->f0x4_32, 0, 4, 2, 3);
            v9 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 7, 7));
            v10 = v_select32x4(v_fcmp_olt32x4(v8, 0) | v_fcmp_olt32x4(u128(0x4040000040400000, 0x4040000040400000), v8), u128(0x4040000040400000, 0x4040000040400000), v8);
            v11 = as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3));
            a3->f0x20_32 = (uint32_t)-(int32_t)(as_f32((uint32_t)v10) <= v11) & 0x3f800000 & -(int32_t)(v9 <= as_f32((uint32_t)v7));
            if (v4 >= 0.0f || v5 >= 0.0f) {
                v12 = (v9 - (as_f32((uint32_t)v7) + as_f32((uint32_t)v10)) + v11) * 0.5f;
                if (v12 != 0.0f) {
                    v13 = f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12) * 0.33333334f;
                    v14 = as_f32((uint32_t)~(int32_t)-(int32_t)(v13 < 0.0f) & as_u32(f32_min_x86(1.0f, v13)));
                } else {
                    v14 = 0.0f;
                }
                v15 = 1.0f - v14;
            } else {
                v15 = 0.0f;
            }
            v16 = v1->f0x8_f32;
            a3->f0x2c_f32 = v15;
            v17 = v1->f0xc_f32;
            v18 = v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)v2->f0x8_32, 0, 4, 2, 3);
            v19 = v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)v2->f0xc_32, 0, 4, 2, 3);
            v20 = v_fcmp_uge32x4(v18, 0) & v_fmin_x86_32x4(u128(0x4040000040400000, 0x4040000040400000), v18);
            v21 = v_select32x4(v_fcmp_olt32x4(v19, 0) | v_fcmp_olt32x4(u128(0x4040000040400000, 0x4040000040400000), v19), u128(0x4040000040400000, 0x4040000040400000), v19);
            v22 = as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 7, 7));
            v23 = as_f32((uint32_t)v_shuffle32x4(v21, v21, 1, 1, 3, 3));
            a3->f0x24_32 = (uint32_t)-(int32_t)(as_f32((uint32_t)v21) <= v23) & 0x3f800000 & -(int32_t)(v22 <= as_f32((uint32_t)v20));
            if (v16 >= 0.0f || v17 >= 0.0f) {
                v24 = (v22 - (as_f32((uint32_t)v20) + as_f32((uint32_t)v21)) + v23) * 0.5f;
                if (v24 != 0.0f) {
                    v25 = f32_max_x86(as_f32(as_u32(v24) ^ 0x80000000), v24) * 0.33333334f;
                    v26 = as_f32((uint32_t)~(int32_t)-(int32_t)(v25 < 0.0f) & as_u32(f32_min_x86(1.0f, v25)));
                } else {
                    v26 = 0.0f;
                }
                v27 = 1.0f - v26;
            } else {
                v27 = 0.0f;
            }
            a3->f0x30_f32 = v27;
            v28 = v1->f0x10_f32;
            v29 = v1->f0x14_f32;
            v30 = v_shuffle32x4((uint128_t)as_u32(v28), (uint128_t)v2->f0x10_32, 0, 4, 2, 3);
            v31 = v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)v2->f0x14_32, 0, 4, 2, 3);
            v32 = v_fcmp_uge32x4(v30, 0) & v_fmin_x86_32x4(u128(0x4040000040400000, 0x4040000040400000), v30);
            v33 = v_select32x4(v_fcmp_olt32x4(u128(0x4040000040400000, 0x4040000040400000), v31) | v_fcmp_olt32x4(v31, 0), u128(0x4040000040400000, 0x4040000040400000), v31);
            v34 = as_f32((uint32_t)v_shuffle32x4(v32, v32, 1, 1, 7, 7));
            v35 = as_f32((uint32_t)v_shuffle32x4(v33, v33, 1, 1, 3, 3));
            a3->f0x28_32 = -(int32_t)(v34 <= as_f32((uint32_t)v32)) & ((uint32_t)-(int32_t)(as_f32((uint32_t)v33) <= v35) & 0x3f800000);
            if (!(v28 >= 0.0f) && !(v29 >= 0.0f)) {
                a3->f0x34_32 = 0;
                return;
            }
            v36 = (v34 - (as_f32((uint32_t)v32) + as_f32((uint32_t)v33)) + v35) * 0.5f;
            if (v36 != 0.0f) {
                v37 = f32_max_x86(as_f32(as_u32(v36) ^ 0x80000000), v36) * 0.33333334f;
                v38 = as_f32((uint32_t)~(int32_t)-(int32_t)(v37 < 0.0f) & as_u32(f32_min_x86(1.0f, v37)));
            } else {
                v38 = 0.0f;
            }
            a3->f0x34_f32 = 1.0f - v38;
            return;
        }
        v3 = ((char *)((void *)a1)) + 24;
    } else {
        if (v2 == NULL) goto L_b16;
        v3 = ((char *)((void *)a2)) + 24;
    }
    if (__builtin_expect(!!((uint8_t)sub_145272f60(v3, 6, 0) == 0), 0)) {
        a3->f0x30_64 = 0;
        *(uint128_u *)&a3->f0x20_32 = 0;
        return;
    }
L_b16:
    *(uint64_u *)&a3->f0x20_32 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a3)) + 40) = 0x3f8000003f800000;
    a3->f0x30_64 = 0x3f8000003f800000;
    return;
}

uint64_t sub_140aeb290(uint32_t a1, uint32_t a2)
{
    struct s_140aeb290_32 *v1;
    uint16_t v2;
    void *v3, *v5, *v8;
    uint64_t v4, v7;
    int64_t v6;

    v1 = (struct s_140aeb290_32 *)sub_142c1e480(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = v1->f0x30_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = v2;
    v5 = v3;
    v6 = v2;
    do {
        v7 = v4 >> 1;
        v8 = ((char *)(v5)) + ((v7 + (v4 & 0xfffffffffffffffe)) << 5);
        if (*(uint32_u *)v8 >= a2) {
            v4 = v7;
        } else {
            v4 = ~v7 + v6;
            v5 = ((char *)(v8)) + 96;
        }
        v6 = v4;
    } while (v6 > 0);
    if (__builtin_expect(!!((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)((uint64_t)v2 * 3) << 5) && *(uint32_u *)v5 == a2), 0)) {
        return (uint64_t)v5 + 8;
    }
    return 0;
}

void *sub_140aeb300(struct s_14141e9c0_0 *a1, struct s_14141e9c0_1 *a2, struct s_140aeb300_2 *a3, uint128_t a4, uint64_t a5)
{
    void *v1;
    uint16_t v2;
    int32_t v3, v8;
    uint64_t v4;
    float v5;
    struct s_140aeb440_3 *v6;
    uint128_t v7;
    uint8_t local_108[76];
    uint8_t local_b8[76];

    v1 = (void *)a5;
    *(uint32_u *)v1 = 0xffffffff;
    v2 = a3->f0x8_16;
    if (v2 == 0) {
        return NULL;
    }
    if (__builtin_expect(!!(v2 == 1), 0)) {
        *(uint32_u *)v1 = 0;
        v3 = 0;
    } else {
        v4 = 0;
        v5 = 0.0f;
        for (;;) {
            v6 = ((struct s_14007c4d0_32 *)(*(ptr_u *)(a3->f0x0_64 + (v4 << 3))));
            if (v6 != NULL) {
                *(v256_u *)&local_b8[44] = v256(0, 0, 0, 0);
                *(v256_u *)&local_108[44] = v256(0, 0, 0, 0);
                *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_b8 = v256(0, 0, 0, 0);
                *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_108 = v256(0, 0, 0, 0);
                ((void (*)(FD_ANYARGS))sub_140aeb440)(a1, a2, a4, v6, local_b8, local_108,   &v7);
                if (as_f32((uint32_t)v7) > v5) {
                    *(uint32_u *)v1 = v4;
                    v5 = as_f32((uint32_t)v7);
                }
            }
            v4 = v4 + 1;
            if (v2 == v4) {
                v8 = *(uint32_u *)v1;
                if (__builtin_expect(!!(v8 != -1), 0)) {
                    v3 = v8;
                    break;
                }
                return NULL;
            }
        }
    }
    return *(ptr_u *)(a3->f0x0_64 + ((uint64_t)v3 << 3));
}

void sub_140aeb440(struct s_14141e9c0_0 *a1, struct s_14141e9c0_1 *a2, uint128_t a3, struct s_140aeb440_3 *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1;
    uint64_t v2;
    struct s_14141e9c0_3 *v3;
    uint128_t local_60;

    v1 = ((uint128_t)a6 << 64) | a5;
    v2 = sub_140aea7f0(a4->f0x8_32, a4->f0xc_32);
    v3 = (struct s_14141e9c0_3 *)sub_140aea7f0(a4->f0x0_32, a4->f0x4_32);
    local_60 = v1;
    sub_14141e9c0(a1, a2, a3, v3, v2, __unset(stack_30), __unset(stack_38));
    return;
}
