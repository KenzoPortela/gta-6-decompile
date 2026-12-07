#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140100bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/renderer/renderer_140438b20.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/network/network_14087f9b0.h"
#include "americas/src/sub_story/game/camera/camera_140b39ea0.h"
#include "americas/src/sub_story/game/system/system_140b62790.h"
#include "americas/src/sub_story/game/camera/camera_140dd2f70.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b3860.h"
#include "americas/src/sub_story/game/renderer/renderer_141416f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4a90.h"
#include "americas/src/sub_story/game/script/script_141971180.h"
#include "americas/src/sub_story/game/streaming/streaming_14369b520.h"
#include "americas/src/sub_story/game/streaming/streaming_14369baa0.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/network/network_1436dc830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145371ba0.h"
#include "americas/src/sub_story/game/peds/peds_1454ba260.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_1452e25d0(struct s_1452e25d0_0 *a1, struct s_1452e25d0_1 *a2)
{
    int32_t v1, v5, v10;
    void *v2, *v11, *v13, *v37;
    uint64_t v3, v7, v16, v19, v28, v35, v38;
    struct s_1452e25d0_32 *v4;
    uint32_t v6, v8, v14, v17, v18, v20, v21, v27, v29, v33, v34, v36;
    struct s_140505490_0 *v9;
    int64_t v12;
    struct s_1452e25d0_33 *v15;
    struct s_1452e25d0_40 *v22;
    float v23;
    struct s_141971180_0 *v24;
    struct s_1452e25d0_34 *v25;
    struct s_1452e25d0_35 *v26;
    struct s_140505930_0 *v30;
    struct s_1452e25d0_37 *v31;
    struct s_140505610_0 *v32;
    struct s_1452e25d0_38 *v39, *v41;
    struct s_1452e2b10_0 *v40;
    struct s_1452e25d0_39 *v42;
    uint128_t v43, v44;
    v256_t v45;
    uint128_t local_68;

    v1 = a1->f0x1a18_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x1a10_64;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (v4 != NULL) {
                v5 = v1;
                break;
            }
            v3 = v3 + 1;
            if ((uint32_t)v1 == v3) goto L_b20;
        }
        do {
            v6 = v4->f0xc_32;
            if (v6 != 0) {
                v7 = 0;
                v8 = v6;
                do {
                    v9 = *(ptr_u *)(v4->f0x10_64 + (v7 << 3));
                    if (v9 == NULL) goto continue_b11;
                    if ((uint8_t)sub_1454ba460(v9) == 0) {
                        sub_140505490(v9);
                    }
                    sub_1405054a0(a1, v9);
                    v8 = v4->f0xc_32;
                continue_b11:
                    v7 = v7 + 1;
                } while (v7 < v8);
                v5 = a1->f0x1a18_32;
            }
            v4 = (struct s_1452e25d0_32 *)v4->f0x38_64;
            if (v4 != NULL) continue;
            v10 = v3 + 1;
            if (v10 >= v5) continue;
            v11 = (void *)a1->f0x1a10_64;
            v12 = (int64_t)v10 + 1;
            for (;;) {
                v4 = *(ptr_u *)(v11 + (v12 << 3) - 8);
                if (v4 != NULL) break;
                if (v12 < v5) {
                    v12 = v12 + 1;
                } else {
                    break;
                }
            }
            v3 = v12 - 1;
        } while (v4 != NULL);
    }
L_b20:
    sub_1405054d0(a1, 0);
    sub_140505b60(a1);
    if (a1->f0xac_32 != 0) {
        v13 = (void *)a1 + 6864;
        v14 = 0;
        do {
            v15 = *(ptr_u *)((void *)a1 + ((uint64_t)v14 << 3) + 176);
            v16 = sub_1452e2d60(v15);
            v17 = v15->f0x88_32;
            if (__builtin_expect(!!((uint8_t)v16 != 0), 0)) {
                sub_145371ba0(v15, 0);
                v18 = v15->f0x88_32;
                v16 = (uint32_t)v16;
            } else if ((v17 >> 27) & 1) {
                v16 = (uint32_t)v16;
                v19 = VCALL(v15, 148)(v15);
                v20 = v15->f0x88_32;
                if (((uint8_t)((v20 >> 11) & 1) | (uint8_t)v19) != 0) {
                    v18 = v20;
                } else {
                    sub_145371ba0(v15, 0);
                    v18 = v15->f0x88_32;
                    v16 = (uint32_t)v16;
                }
            } else {
                v18 = v17;
            }
            if (((((uint8_t)v18 & 0x40) == 0) | (uint8_t)((v17 & 0x20) >> 5)) == 0) {
                v21 = v15->f0x8c_32;
                v15->f0x8c_32 = v21 & 0xffffdfff;
                if ((v21 >> 9) & 1) {
                    sub_14050b320(v15, 2);
                }
                sub_14050a400(a1, v15, 0, 1);
                v15->f0x5f0_32 = 0;
                VCALL(v15, 59)(v15, a2);
                sub_140509bd0(v15);
                v18 = v15->f0x88_32;
                v16 = (uint32_t)v16;
            }
            if ((v18 & 0x300000) == 0x200000) {
                sub_14369baa0(v15);
                sub_140509bd0(v15);
                v16 = (uint32_t)v16;
            }
            if (!((uint8_t)v16 != 0)) {
                sub_1452e2e00(a1, v15);
                sub_1452e2cd0(v15);
                if ((int8_t)v15->f0x8c_8 < 0 || (v15->f0x8a_8 & 0x10) != 0) {
                    v22 = (struct s_1452e25d0_40 *)sub_14369b9f0(v15->f0x160_64, v15->f0x1e0_64);
                    if (v22 != NULL) {
                        v23 = v22->f0x18_f32;
                        if (v23 != 0.0f) {
                            v24 = (struct s_141971180_0 *)sub_1450dbe50(*(uint32_u *)(a2->f0x0_64 + 156));
                            if (v24 != NULL) {
                                sub_141971180(v24, (uint128_t)as_u32(v23) ^ u128(0x8000000080000000, 0x8000000080000000), 0);
                            }
                        }
                    }
                }
                if (((uint8_t)v17 & 0x20) != 0) {
                    v25 = (struct s_1452e25d0_34 *)v15->f0x1e0_64;
                if (__builtin_expect(!!(((uint8_t)v17 & 0x20) != 0), 0)) {
                        v26 = (struct s_1452e25d0_35 *)v25->f0x88_64;
                        if (v26 != NULL && (v26->f0x20_8 & 8) != 0) {
                            sub_1436dc830(a2, v15);
                        }
                    }
                }
                sub_1452e2af0(v15, v13);
                v27 = v15->f0x8c_32;
                v15->f0x74_32 = v15->f0x70_32;
                if (!((v27 >> 18) & 1)) {
                    v15->f0x8c_32 = v27 & 0xfff9ffff;
                }
                if ((uint8_t)sub_1452e2c90(v15->f0x1e0_64) != 0) {
                    v15->f0x8f_8 = v15->f0x8f_8 | 4;
                }
                v28 = *(uint64_u *)(v15->f0x0_64 + 376);
                if (v28 != (uint64_t)sub_145955790) {
                    ((fn_t)v28)(v15, a2);
                }
            } else {
                v14 = v14 - (uint8_t)sub_140509850(a1, v15, 0, 1);
            }
            v29 = v14 + 1;
            v14 = v29;
        } while (v14 < a1->f0xac_32);
    }
    v30 = (struct s_140505930_0 *)a2->f0x8_64;
    v31 = (struct s_1452e25d0_37 *)sub_144da6540(*(uint32_u *)(a2->f0x0_64 + 156));
    if (v31 != NULL) {
        v32 = (struct s_140505610_0 *)v31->f0x10e8_64;
        if (v32 != NULL) {
            sub_140505610(v32, a2);
        }
    }
    sub_140505930(v30);
    v33 = a1->f0x10f8_32;
    v34 = a1->f0x1100_32;
    if (((v34 != 0) & (v33 != 0)) == 1) {
        v35 = 0;
        v36 = v34;
        do {
            v37 = (void *)a1->f0x10f0_64;
            v38 = v35 << 3;
            v39 = *(ptr_u *)(v37 + v38);
            if (v39 != NULL) {
                do {
                    v40 = (struct s_1452e2b10_0 *)v39->f0x10_64;
                    v41 = (struct s_1452e25d0_38 *)v39->f0x18_64;
                    if (v40 != NULL) {
                        sub_1452e2b10(v40, v39->f0x8_16);
                    }
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v39, 32);
                    v36 = v36 - 1;
                    v39 = v41;
                } while (v39 != NULL);
                v37 = (void *)a1->f0x10f0_64;
            }
            *(uint64_u *)(v37 + v38) = 0;
            v35 = v35 + 1;
        } while (v35 < v33 && v36 != 0);
    }
    a1->f0x1100_32 = 0;
    a1->f0x1b04_32 = 0;
    v42 = (struct s_1452e25d0_39 *)sub_144fa02d0(*(uint32_u *)(a2->f0x0_64 + 156));
    if (__builtin_expect(!!(v42 != NULL), 0)) {
        v43 = *(uint128_t *)((void *)v42 + 112);
        v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v45 = *(v256_u *)((void *)v42 + 64);
        a1->f0x1aa0_64 = v42->f0x60_64;
        a1->f0x1aa8_64 = v42->f0x68_64;
        *(v256_u *)((void *)a1 + 6784) = v45;
        *(uint128_t *)((void *)a1 + 6832) = v_fmuladd32x4(v_shuffle64x2(v44, v44, 1, 3), 0x4200000042000000, v43);
        VCALL(v42, 15)(v42, &local_68);
        *(uint128_u *)((void *)a1 + 6848) = local_68;
    } else {
        *(v256_u *)((void *)a1 + 6832) = v256(0, 0, 0, 0);
        *(v256_u *)&a1->f0x1aa0_64 = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 6784) = v256(0, 0, 0, 0);
    }
    return;
}

void sub_1452e2af0(struct s_1452e2af0_0 *a1, struct s_1452e2af0_1 *a2)
{
    a1->f0x88_32 = a1->f0x88_32 & ~a2->f0x0_32;
    a1->f0x8c_32 = a1->f0x8c_32 & ~a2->f0x4_32;
    return;
}

uint64_t sub_1452e2b10(struct s_1452e2b10_0 *a1, uint16_t a2)
{
    struct s_1452e2b10_32 *v1;
    int32_t v2, v5, v9, v11, v13, v17;
    void *v3, *v14;
    uint64_t v4, v16, v18;
    struct s_1452e2b10_33 *v6;
    uint16_t v7, v8;
    struct s_1452e2b10_34 *v10;
    struct s_1452e2b10_35 *v12;
    uint8_t v15;
    bool v19;

    sub_140004b40(&g_14abbf350);
    v1 = *(ptr_u *)&g_14abbf370;
    v2 = a2;
    v3 = (void *)v1->f0x28_64;
    v4 = v1->f0x0_64;
    v5 = v1->f0x8_32;
    if (__builtin_expect(!!(((uint32_t)*(uint8_t *)(v3 + (v2 >> 3)) >> (v2 & 7)) & 1), 0)) {
        v6 = (struct s_1452e2b10_33 *)(v2 * v5 + v4);
    } else {
        v6 = NULL;
    }
    v7 = v6->f0x8_16;
    if (__builtin_expect(!!(v7 == 0xffff), 0)) {
        v8 = v6->f0xa_16;
        a1->f0x8_16 = v8;
        v9 = v8;
    } else {
        if (((uint32_t)*(uint8_t *)(v3 + ((uint32_t)v7 >> 3)) >> ((uint32_t)v7 & 7)) & 1) {
            v10 = (struct s_1452e2b10_34 *)(v5 * v7 + v4);
        } else {
            v10 = NULL;
        }
        v8 = v6->f0xa_16;
        v10->f0xa_16 = v8;
        v9 = v8;
    }
    if (v8 != 0xffff) {
        v11 = (uint16_t)v9;
        if (((uint32_t)*(uint8_t *)(v3 + (v11 >> 3)) >> (v9 & 7)) & 1) {
            v12 = (struct s_1452e2b10_35 *)(v11 * v1->f0x8_32 + v1->f0x0_64);
        } else {
            v12 = NULL;
        }
        v12->f0x8_16 = v7;
    }
    v13 = ((uint64_t)v6 - v4) / v5;
    v14 = v3 + (v13 >> 3);
    v15 = atomic_and8((uint64_t)v14, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v13 & 7)));
    v16 = v1->f0x20_64;
    v17 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    for (;;) {
        *(uint32_u *)(v1->f0x0_64 + v1->f0x8_32 * v13) = v16;
        v18 = atomic_cas64((uint64_t)&v1->f0x20_64, v16, ((v16 & 0xffffffff00000000) | v13) + 0x100000000);
        v19 = v16 == v18;
        if (v16 != v18) {
            v16 = v19 ? v16 : v18;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, v6);
    }
    return sub_144d9dab0(&g_14abbf350);
}

int32_t sub_1452e2c90(struct s_1452e2c90_0 *a1)
{
    void *v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = (void *)a1->f0x80_64;
        if (v1 != NULL) {
            if (sub_145073c10() != 0) {
                return sub_140dd32f0(*(uint32_u *)v1);
            }
        }
    }
    return 0;
}

void sub_1452e2cd0(struct s_1452e2cd0_0 *a1)
{
    uint32_t v1, v4;
    struct s_1452e2cd0_32 *v2;
    struct s_1452e2cd0_33 *v3;

    a1->f0x8d8_32 = a1->f0x8dc_32;
    a1->f0x8dc_32 = 0;
    if (__builtin_expect(!!(a1->f0x28_32 != 6), 1)) {
        v1 = 0;
        if (__builtin_expect(!!(a1->f0x8d8_32 != v1), 0)) {
            sub_1436ce2b0(a1); return;
        }
        return;
    }
    v2 = (struct s_1452e2cd0_32 *)a1->f0x1f0_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v1 = 0;
    } else {
        v3 = (struct s_1452e2cd0_33 *)v2->f0xc40_64;
        if (v3 == NULL) {
            v1 = 0;
            if (a1->f0x8d8_32 != v1) {
                sub_1436ce2b0(a1); return;
            }
            return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 0xbec4a148)   == 0) {
            v1 = a1->f0x8dc_32;
        } else {
            v4 = v3->f0x3c_32;
            a1->f0x8dc_32 = v4;
            v1 = v4;
        }
    }
    if (a1->f0x8d8_32 != v1) {
        sub_1436ce2b0(a1); return;
    }
    return;
}

int32_t sub_1452e2d60(struct s_1452e2d60_0 *a1)
{
    struct s_1452e2d60_0 *rsi;
    uint32_t v1;
    uint64_t v2, v3, v4, v6;
    uint8_t v5;

    if (a1->f0x240_8 != 0) {
        v1 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
    } else {
        v2 = *(uint64_u *)(a1->f0x0_64 + 232);
        if (__builtin_expect(!!(v2 != (uint64_t)sub_1415b4a90), 0)) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v2))(a1, sub_1415b4a90)   == 0) {
                v3 = 0;
                goto L_b5;
            }
            rsi = a1;
        } else if (a1->f0x241_8 != 1) {
            v3 = 0;
            goto L_b5;
        }
        if ((a1->f0x88_32 & 0x8000800) == 0) {
            if (a1->f0x90_64 == 0) {
                v3 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
            } else {
                v4 = VCALL(a1, 148)(a1);
                v3 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
            }
        } else {
            v3 = 0;
        }
    L_b5:
        if ((a1->f0x40_8 & 0x7c) != 0) {
            v5 = 0;
        } else {
            v6 = sub_145311e80((void *)a1 + 48);
            v5 = (uint8_t)v6 ^ 1;
        }
        v1 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
    }
    return v1;
}

void sub_1452e2e00(struct s_1452e2e00_0 *a1, struct s_1452e2e00_1 *a2)
{
    int32_t v1, v9;
    uint32_t v2, v5, v6, v10, v11;
    uint64_t v3;
    struct s_1452e2e00_32 *v4;
    void *v7;
    struct s_1452e2e00_33 *v8;
    struct s_1452e2e00_34 *v12;
    struct s_1450caf90_0 *v13;
    struct s_1452e2e00_35 *v14;
    struct s_1450cb0e0_0 *v15;
    uint32_t local_2c;
    uint8_t local_28[9];

    v1 = a2->f0x110_32;
    if (__builtin_expect(!!(v1 == -1), 1)) {
        return;
    }
    v2 = a2->f0x58_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_1452e2e00_33 *)sub_1412b3d10(*(uint32_u *)(v7 + (uint32_t)v3 * v4->f0x8_32 + 156));
    if (v8 == NULL) {
        return;
    }
    v9 = v8->f0x80_32;
    if (__builtin_expect(!!(v1 > v9), 0)) {
        sub_14050a060(v8, (uint32_t)v1, 0);
    } else if (v1 != v9) {
        return;
    }
    v10 = (uint32_t)sub_140b62870((void *)a2 + 48);
    local_2c = v10;
    v11 = a1->f0x40160_32;
    if (v11 != 0) {
        v12 = *(ptr_u *)(a1->f0x40158_64 + ((uint64_t)(v10 % v11) << 3));
        for (; v12 != NULL; v12 = v12->f0x18_64) {
            if (v10 == v12->f0x0_32) {
                v12->f0x10_8 = 0;
                return;
            }
        }
    }
    v13 = (struct s_1450caf90_0 *)sub_144dd0bd0(a2->f0x58_32);
    *(ptr_u *)local_28 = v13;
    if (v13 != NULL) {
        sub_1450caf90(v13, local_28);
    }
    *(uint8_t *)&local_28[8] = 0;
    v14 = (struct s_1452e2e00_35 *)sub_14050b3f0((void *)a1 + 0x40158, &local_2c);
    if ((void *)v14 != local_28) {
        sub_145302dc0(v14, *(uint64_u *)local_28);
    }
    v14->f0x8_8 = *(uint8_t *)&local_28[8];
    v15 = *(ptr_u *)local_28;
    if (v15 != NULL) {
        sub_1450cb0e0(v15, local_28);
    }
    return;
}
