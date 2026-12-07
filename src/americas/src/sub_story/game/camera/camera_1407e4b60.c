#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_14031a670.h"
#include "americas/src/sub_story/game/camera/camera_140376540.h"
#include "americas/src/sub_story/game/task/ai_1403acc10.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/camera/camera_1407e5b60.h"
#include "americas/src/sub_story/game/camera/camera_1407e5bd0.h"
#include "americas/src/sub_story/game/camera/camera_14094d0a0.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/task/ai_142d09b70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/network/network_1451c4110.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1407e4b60(struct s_1407e4b60_0 *a1)
{
    uint8_t v1, v5, v6, v7, v8, v24;
    uint64_t v2, v9, v22, v23;
    void *v3, *v10, *v11, *v12, *v16, *v26;
    uint32_t v4, v13, v14, v15, v17, v18, v19, v21, v25;
    bool v20;
    struct s_145560970_0 *v27;
    uint8_t local_ec[4];
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d4[4];
    uint8_t local_d0[32];
    uint8_t local_b0[40];
    uint8_t local_88[40];

    v1 = (uint8_t)(a1->f0x11f0_32 - a1->f0x11ec_32) + ((uint8_t)(a1->f0xf10_32 - a1->f0xf0c_32) + (uint8_t)(a1->f0xc30_32 - a1->f0xc2c_32) + ((uint8_t)(a1->f0x950_32 - a1->f0x94c_32) + (uint8_t)(a1->f0x670_32 - a1->f0x66c_32) + ((uint8_t)(a1->f0x390_32 - a1->f0x38c_32) + (uint8_t)(a1->f0xb0_32 - a1->f0xac_32))));
    if (v1 == 0) {
        return;
    }
    v2 = *(uint64_u *)&g_149dc5c30;
    v3 = (void *)a1 + 168;
    *(uint32_u *)local_88 = 0;
    *(uint8_t *)&local_88[4] = 0;
    *(uint32_u *)&local_88[8] = 0x1ffff;
    *(uint8_t *)&local_88[12] = 0;
    *(uint32_u *)&local_88[16] = 0x1ffff;
    *(uint8_t *)&local_88[20] = 0;
    *(uint64_u *)&local_88[24] = 0x1ffff0001ffff;
    *(uint32_u *)&local_88[32] = 0x1ffff;
    *(uint8_t *)&local_88[36] = 0;
    *(uint32_u *)&g_147c2f5e4 = 0;
    local_e8 = v2;
    v4 = *(uint32_u *)&g_14a9519c4;
    *(uint32_u *)local_ec = (uint8_t)v4 > 7 ? v4 : 7;
    v5 = 0;
    v6 = 0;
    do {
        v7 = a1->f0xa1_8;
        if (__builtin_expect(!!(v7 > 6), 0)) {
            a1->f0xa1_8 = 0;
            v8 = 0;
        } else {
            v8 = v7;
        }
        v9 = sub_1407e4e60(v8);
        v10 = v3 + (int64_t)(int32_t)v9 * 736;
        v11 = v10 + 8;
        v12 = v10 + 4;
        if (*(uint32_u *)v11 != *(uint32_u *)v12) {
            if ((uint8_t)sub_1407e4ea0(local_e8, (uint32_t)v9) != 0) {
                for (;;) {
                continue_b6:
                    if (*(uint32_u *)v12 != *(uint32_u *)v11) {
                        v13 = *(uint32_u *)v10;
                        v14 = v13 - 1;
                        for (;;) {
                            v15 = *(uint32_u *)v12;
                            v16 = v10 + 16;
                            v17 = v15 + 1;
                            v18 = *(uint32_u *)(*(uint64_u *)v16 + ((uint64_t)(v15 & v14) << 2));
                            if (v18 != v17) goto continue_1407e4e44;
                            v19 = atomic_cas32((uint64_t)v12, v15, v17);
                            v20 = v15 == v19;
                            v21 = v20 ? (uint64_t)v15 : (uint64_t)v19;
                            if (v15 == v19) {
                                v22 = v21 & v14;
                                v23 = *(uint64_u *)(v10 + 24) + v22 * 40;
                                *(uint64_u *)&local_88[32] = *(uint64_u *)(v23 + 32);
                                *(v256_u *)local_88 = *(v256_u *)v23;
                                *(uint32_u *)(*(uint64_u *)v16 + (v22 << 2)) = v15 + v13;
                                v24 = 1;
                                goto L_b11;
                            }
                        continue_1407e4e44:
                            if (v17 > v18) goto continue_b6;
                        }
                    }
                    v24 = 0;
                L_b11:
                    v5 = v5 + v24;
                    if ((uint8_t)sub_1407e4f20(local_88) == 0) goto L_b14;
                    v25 = *(uint32_u *)&g_147c2f5e4;
                    *(uint32_u *)&g_147c2f5e4 = v25 + 1;
                    v26 = (void *)&g_147c2f5e8 + (uint64_t)v25 * 312;
                    sub_1407e5600(v26, local_88);
                    sub_1407e5070(v26);
                    v27 = *(ptr_u *)&g_14a210cb0;
                    local_e0 = (uint64_t)v26;
                    *(ptr_u *)local_d0 = &local_e0;
                    *(uint64_u *)local_b0 = 0;
                    *(ptr_u *)&local_d0[8] = (void *)sub_142d0ce20;
                    *(uint32_u *)&local_b0[24] = 4;
                    *(uint64_u *)&local_b0[32] = 0;
                    *(uint64_u *)&local_b0[8] = 12;
                    *(ptr_u *)&local_d0[16] = (void *)sub_1401167b0;
                    *(uint64_u *)&local_b0[16] = 0x400000005;
                    *(ptr_u *)&local_d0[24] = (void *)sub_140004380;
                    sub_1400548c0(v27, local_d4, local_d0, local_b0);
                    goto L_b14;
                }
            }
        }
        a1->f0xa1_8 = v8 + 1;
        v6 = v6 + 1;
    L_b14:
        if (v5 >= *(uint8_t *)local_ec || v6 > 6) {
            return;
        }
    } while (v5 < v1);
    return;
}

uint64_t sub_1407e4e60(uint32_t a1)
{
    return sub_1407e4e80(*(uint64_u *)&g_146a110c0, *(uint16_u *)&g_146a110dc, a1);
}

uint64_t sub_1407e4e80(void *a1, uint16_t a2, uint32_t a3)
{
    if (a2 <= a3) {
        return 0;
    }
    return *(uint64_u *)(a1 + (uint64_t)a3 * 12 + 4);
}

int8_t sub_1407e4ea0(void *a1, int32_t a2)
{
    uint64_t v1, v3, v4;
    uint8_t v2;

    v1 = sub_144fd53c0();
    if (__builtin_expect(!!((uint32_t)v1 < *(uint32_u *)(g_147c30970 + ((int64_t)a2 << 2))), 0)) {
        v2 = 0;
    } else {
        v3 = sub_1407e4f00(a1, (uint32_t)a2);
        v4 = sub_1407e4ef0((uint32_t)a2);
        v2 = (uint32_t)v3 < (uint32_t)v4;
    }
    return v2;
}

int8_t sub_1407e4ef0(uint32_t a1)
{
    return sub_142d0ca70(a1);
}

int8_t sub_1407e4f00(void *a1, int32_t a2)
{
    return *(uint8_t *)(a2 == 0 ? (uint64_t)a1 + 152 : (uint64_t)a1 + a2 + 153);
}

int8_t sub_1407e4f20(struct s_1407e4f20_0 *a1)
{
    uint32_t v1, v3, v4, v6, v7, v11, v12, v13, v14, v18, v19, v20;
    struct s_1407e4f20_32 *v2;
    uint64_t v5, v9, v16;
    uint8_t v8, v15;
    struct s_1407e4f20_33 *v10;
    struct s_1407e4f20_34 *v17;

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return (a1->f0x24_8 == (uint8_t)(a1->f0x1c_32 != 0x1ffff)) & 0;
    }
    if (a1->f0x4_8 != 1) {
        return (a1->f0x24_8 == (uint8_t)(a1->f0x1c_32 != 0x1ffff)) & 0;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        v5 = v1;
    } else {
        v6 = v1 & 0xfffe0000;
        if ((v4 & 0x7fe0000) != v6) {
            v5 = v6;
        } else {
            v5 = v2->f0x0_64;
            if (v5 != 0) {
                if ((uint8_t)sub_140d90040(v5 + v3 * v2->f0x8_32) == 0) {
                    return (a1->f0x24_8 == (uint8_t)(a1->f0x1c_32 != 0x1ffff)) & 0;
                }
                v5 = __clobbered_rcx;
            }
        }
    }
    v7 = a1->f0x10_32;
    v8 = v7 != 0x1ffff;
    v9 = (v5 & 0xffffffffffffff00) | v8;
    if (a1->f0xc_8 != v8) {
        return (a1->f0x24_8 == (uint8_t)(a1->f0x1c_32 != 0x1ffff)) & 0;
    }
    if (v7 != 0x1ffff) {
        v10 = *(ptr_u *)&g_14abb6918;
        v11 = v7 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0) {
            v9 = v12;
        } else {
            v13 = v12 & 0x7fe0000;
            if (v13 != (v7 & 0xfffe0000)) {
                v9 = v13;
            } else {
                v9 = v10->f0x0_64;
                if (v9 != 0) {
                    if ((uint8_t)sub_140d90040(v9 + v11 * v10->f0x8_32) == 0) {
                        return (a1->f0x24_8 == (uint8_t)(a1->f0x1c_32 != 0x1ffff)) & 0;
                    }
                    v9 = __clobbered_rcx;
                }
            }
        }
    }
    v14 = a1->f0x18_32;
    v15 = v14 != 0x1ffff;
    v16 = (v9 & 0xffffffffffffff00) | v15;
    if (a1->f0x14_8 != v15) {
        return (a1->f0x24_8 == (uint8_t)(a1->f0x1c_32 != 0x1ffff)) & 0;
    }
    if (v14 == 0x1ffff) {
        return (a1->f0x24_8 == (uint8_t)(a1->f0x1c_32 != 0x1ffff)) & 1;
    }
    v17 = *(ptr_u *)&g_14abb6918;
    v18 = v14 & 0x1ffff;
    v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
    if ((~v19 & v17->f0x30_32) != 0) {
        v16 = v19;
    } else {
        v20 = v19 & 0x7fe0000;
        if (v20 != (v14 & 0xfffe0000)) {
            v16 = v20;
        } else {
            v16 = v17->f0x0_64;
            if (v16 != 0) {
                if ((uint8_t)sub_140d90040(v16 + v18 * v17->f0x8_32) == 0) {
                    return (a1->f0x24_8 == (uint8_t)(a1->f0x1c_32 != 0x1ffff)) & 0;
                }
                v16 = __clobbered_rcx;
            }
        }
    }
    return (a1->f0x24_8 == (uint8_t)(a1->f0x1c_32 != 0x1ffff)) & 1;
}

void sub_1407e5070(struct s_1407e5070_0 *a1)
{
    uint32_t v1, v3, v4, v7, v9, v10, v13, v15, v16;
    struct s_1407e5070_32 *v2;
    void *v5, *v11, *v17;
    struct s_1407e5070_33 *v6;
    struct s_1407e5070_34 *v8;
    struct s_1407e5070_35 *v12;
    struct s_1407e5070_36 *v14;
    struct s_1407e5070_37 *v18;

    sub_1407e51b0(a1);
    sub_1407e5480(a1);
    v1 = a1->f0x0_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = (struct s_1407e5070_33 *)sub_1403acc10(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
                    if (v6 != NULL) {
                        v6->f0x35c_8 = 0;
                    }
                }
            }
        }
    }
    v7 = a1->f0xc_32;
    if (v7 != 0x1ffff) {
        v8 = *(ptr_u *)&g_14abb6918;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) == 0) {
            if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                v11 = (void *)v8->f0x0_64;
                if (v11 != NULL) {
                    v12 = (struct s_1407e5070_35 *)sub_1403acc10(*(uint32_u *)(v11 + v9 * v8->f0x8_32 + 156));
                    if (v12 != NULL) {
                        v12->f0x35c_8 = 0;
                    }
                }
            }
        }
    }
    v13 = a1->f0x18_32;
    if (v13 == 0x1ffff) {
        return;
    }
    v14 = *(ptr_u *)&g_14abb6918;
    v15 = v13 & 0x1ffff;
    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
    if ((~v16 & v14->f0x30_32) != 0) {
        return;
    }
    if ((v16 & 0x7fe0000) == (v13 & 0xfffe0000)) {
        v17 = (void *)v14->f0x0_64;
        if (v17 != NULL) {
            v18 = (struct s_1407e5070_37 *)sub_1403acc10(*(uint32_u *)(v17 + v15 * v14->f0x8_32 + 156));
            if (v18 != NULL) {
                v18->f0x35c_8 = 0;
            }
        }
    }
    return;
}

void sub_1407e51b0(struct s_1407e51b0_0 *a1)
{
    struct s_1407e51b0_32 *v1;
    struct s_1407e51b0_33 *v2;
    uint128_t v3;
    float v4;

    v1 = (struct s_1407e51b0_32 *)sub_1451c4110(a1, 0);
    v2 = (struct s_1407e51b0_33 *)sub_1451c4110(a1, 1);
    sub_1407e58e0(a1);
    sub_1407e52b0(a1);
    if (v1 == NULL) {
        v3 = 0x3f800000;
    } else {
        v3 = sub_1407e5250(v1->f0x9c_32);
    }
    a1->f0x40_32 = v3;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v4 = as_f32((uint32_t)sub_1407e5250(v2->f0x9c_32));
        v3 = a1->f0x40_32;
    } else {
        v4 = 1.0f;
    }
    a1->f0x44_f32 = v4;
    a1->f0x48_f32 = f32_max_x86(as_f32((uint32_t)v3), v4);
    return;
}

uint128_t sub_1407e5250(uint32_t a1)
{
    struct s_1407e5250_32 *v1;
    float v2;
    struct s_1407e5250_33 *v3;
    uint128_t v4;

    v1 = (struct s_1407e5250_32 *)sub_144f013e0(a1);
    if (v1 != NULL) {
        v2 = v1->f0x2fc_f32;
        if (v2 >= 0.0f) {
            return (uint128_t)as_u32(v2);
        }
    }
    v3 = (struct s_1407e5250_33 *)sub_140376540(a1);
    if (v3 == NULL) {
        v4 = 0xbf800000;
    } else {
        v4 = v3->f0x30_32;
    }
    return v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v4);
}

void sub_1407e52b0(void *a1)
{
    struct s_1407e5320_0 *v1;
    struct s_1407e5320_0 *v2;
    struct s_1407e5320_0 *v3;

    v1 = (struct s_1407e5320_0 *)sub_1451c4110(a1, 0);
    v2 = (struct s_1407e5320_0 *)sub_1451c4110(a1, 1);
    if (v1 != NULL) {
        sub_1407e5310(v1);
    }
    if (v2 != NULL) {
        sub_1407e5310(v2);
    }
    v3 = *(ptr_u *)&g_14ab56e38;
    if (v3 == NULL) {
        return;
    }
    sub_1407e5310(v3); return;
}

void sub_1407e5310(struct s_1407e5320_0 *a1)
{
    sub_1407e5320(a1); return;
}

void sub_1407e5320(struct s_1407e5320_0 *a1)
{
    struct s_1407e5320_32 *v1;
    uint32_t v2, v3, v7, v9, v11;
    bool v4, v8, v13, v17;
    void *v5;
    uint64_t v6;
    uint64_t v10, v12, v14, v15, v16;
    uint64_t local_70;
    uint128_t local_68;
    uint8_t local_58[24];

    v1 = (struct s_1407e5320_32 *)sub_144fdf400(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x6820_32;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&v1->f0x6820_32, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 == v3) {
                v5 = (void *)v1 + 0x67d0;
                local_68 = *(uint128_t *)((void *)a1 + 112);
                sub_144dc3790(&local_68, local_58);
                sub_14094d0a0(v5, local_58);
                sub_140465670((void *)v1 + 0x6820); return;
            }
            v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
        } else {
            v6 = v2;
            v7 = atomic_cas32((uint64_t)&v1->f0x6820_32, v2, v2 + 0x10000);
            v8 = v2 == v7;
            if (v2 != v7) {
                v2 = v8 ? v6 : (uint64_t)v7;
                continue;
            }
            v9 = ((uint32_t)v1->f0x6830_64 >> 7) & 0xffffff;
            if (v9 != 0) {
                v10 = v1->f0x6830_64;
                v11 = v9;
                for (;;) {
                    if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                        pause();
                        v10 = v1->f0x6830_64;
                    } else {
                        v12 = atomic_cas64((uint64_t)&v1->f0x6830_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                        v13 = v10 == v12;
                        v14 = v13 ? v10 : v12;
                        if (v10 == v14) goto L_b18;
                        v10 = v14;
                    }
                    if (v11 == 1) break;
                    v11 = v11 - 1;
                }
            }
            v15 = v1->f0x6830_64;
            do {
                local_70 = v15;
                for (; v15 <= 4294967295; v15 = local_70) {
                    if ((uint8_t)sub_140006180((void *)v1 + 0x6830, 1, &local_70) != 0) goto L_b18;
                }
                v16 = atomic_cas64((uint64_t)&v1->f0x6830_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                v17 = v15 == v16;
                v15 = v17 ? v15 : v16;
            } while (local_70 != (uint64_t)v15);
        L_b18:
            v2 = v6;
        }
    }
}

void sub_1407e5480(void *a1)
{
    struct s_1407e5480_32 *v1;
    struct s_1407e5480_33 *v2;
    uint8_t v3, v6;
    uint64_t v4, v5;
    struct s_1407e5480_34 *v7;

    v1 = (struct s_1407e5480_32 *)sub_1451c4110(a1, 0);
    v2 = (struct s_1407e5480_33 *)sub_1451c4110(a1, 1);
    if (v1 == NULL) {
        v3 = 0;
    } else {
        v4 = sub_14031a680(v1->f0x9c_32);
        v3 = (uint8_t)v4 ^ 1;
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v5 = sub_14031a680(v2->f0x9c_32);
        v6 = (uint8_t)v5 ^ 1;
    } else {
        v6 = 0;
    }
    if (__builtin_expect(!!((v3 | v6) != 1), 1)) {
        return;
    }
    v7 = *(ptr_u *)&g_1499ab0c8;
    if (v7->f0xc_32 - v7->f0x10_32 < (uint32_t)(v3 & v6) + 1) {
        return;
    }
    if (v3 != 0) {
        if (sub_1407e55b0(v1->f0x9c_32) == 0) {
            sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v1, v1->f0xc0_16, 0x20011, 1, 1, 1, 1, 5);
        }
    }
    if (v6 != 0) {
        if (sub_1407e55b0(v2->f0x9c_32) == 0) {
            sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v2, v2->f0xc0_16, 0x20011, 1, 1, 1, 1, 5);
        }
    }
    return;
}

void *sub_1407e55b0(uint32_t a1)
{
    uint16_t v1;
    struct s_1407e55b0_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 17) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return (void *)(v1 * v2->f0x118_64 + v2->f0x110_64);
        }
    }
    return NULL;
}

struct s_1407e5600_0 *sub_1407e5600(struct s_1407e5600_0 *a1, struct s_1407e5600_1 *a2)
{
    void *v1, *v8, *v15;
    uint64_t v2, v3;
    uint32_t v4, v5, v7, v9, v10, v11, v12, v14, v16, v17, v18, v19, v20;
    struct s_1407e5600_37 *v6;
    struct s_1407e5600_38 *v13;

    v1 = (void *)a1 + 124;
    *(v256_u *)a1 = *(v256_t *)&g_146164500;
    a1->f0x20_64 = 0x1ffff00000000;
    a1->f0x28_32 = 0x1ffff;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    sub_1407e5950(v1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        a1->f0xcc_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        a1->f0xd0_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        a1->f0xd4_32 = 0;
    }
    *(v256_u *)a1 = v256(0x1ffff, 0x0, 0x1ffff00000000, 0x1ffff);
    a1->f0x20_32 = 0;
    sub_1407e58e0(a1);
    a1->f0x24_64 = 0x1ffff0001ffff;
    *(v256_u *)((void *)a1 + 88) = v256(0, 0, 0, 0);
    a1->f0x40_64 = 0x3f8000003f800000;
    a1->f0x48_32 = 0x3f800000;
    a1->f0x30_64 = 0;
    a1->f0x78_32 = 0;
    a1->f0x130_32 = 0;
    *(uint128_u *)((void *)a1 + 216) = 0;
    a1->f0xe8_16 = 0;
    a1->f0xec_32 = 0xffffffff;
    a1->f0xf0_64 = 0x3f8000003f800000;
    *(v256_u *)((void *)a1 + 248) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)((void *)a1 + 264) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    sub_1407e5930(v1);
    a1->f0x128_64 = 0;
    a1->f0x3c_32 = a2->f0x0_32;
    a1->f0x0_32 = a2->f0x8_32;
    a1->f0x4_32 = 0;
    a1->f0xc_32 = a2->f0x10_32;
    a1->f0x10_32 = 1;
    a1->f0x18_32 = a2->f0x18_32;
    a1->f0x1c_32 = 2;
    v4 = a2->f0x1c_32;
    if (v4 == 0x1ffff) {
        v5 = 0x1ffff;
    } else {
        v6 = *(ptr_u *)&g_14abb6918;
        v7 = v4 & 0x1ffff;
        v8 = (void *)v6->f0x28_64;
        v9 = *(uint32_u *)(v8 + ((uint64_t)v7 << 2));
        if ((~v9 & v6->f0x30_32) != 0) {
            v5 = 0x1ffff;
        } else if ((v9 & 0x7fe0000) != (v4 & 0xfffe0000) || v6->f0x0_64 == 0) {
            v5 = 0x1ffff;
        } else {
            v10 = v6->f0x8_32;
            v11 = (v7 * v10 / v10) & 0x1ffff;
            v5 = (*(uint32_u *)(v8 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
        }
    }
    a1->f0x24_32 = v5;
    v12 = a2->f0x20_32;
    if (__builtin_expect(!!(v12 != 0x1ffff), 0)) {
        v13 = *(ptr_u *)&g_14ab56668;
        v14 = v12 & 0x1ffff;
        v15 = (void *)v13->f0x28_64;
        v16 = *(uint32_u *)(v15 + ((uint64_t)v14 << 2));
        if ((v12 ^ v16) > 0x1ffff) {
            v17 = 0x1ffff;
        } else {
            v18 = v13->f0x30_32;
            if ((v16 & v18) != v18 || v13->f0x0_64 == 0) {
                v17 = 0x1ffff;
            } else {
                v19 = v13->f0x8_32;
                v20 = (v14 * v19 / v19) & 0x1ffff;
                v17 = (*(uint32_u *)(v15 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
            }
        }
    } else {
        v17 = 0x1ffff;
    }
    a1->f0x28_32 = v17;
    a1->f0x128_32 = (uint32_t)sub_144fd53c0();
    return a1;
}

void sub_1407e58e0(struct s_1407e5920_0 *a1)
{
    sub_1407e5920(a1, 0);
    sub_1407e5920((void *)a1 + 12, 1);
    sub_1407e5920((void *)a1 + 24, 2); return;
}

void sub_1407e5920(struct s_1407e5920_0 *a1, uint32_t a2)
{
    a1->f0x4_32 = a2;
    return;
}

void sub_1407e5930(void *a1)
{
    sub_1407e5bd0(a1);
    sub_1407e5bd0(a1 + 40); return;
}

struct s_1407e5950_0 *sub_1407e5950(struct s_1407e5950_0 *a1)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x8_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x10_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x18_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x20_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x30_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x38_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x40_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x48_64 = 0;
    }
    sub_1407e5b60(a1, 0, 0);
    return a1;
}
