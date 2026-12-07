#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14497ebd0.h"
#include "code/xbox/breakpad/src/src/common/windows/http_upload.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400fe2b0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/renderer/renderer_140668840.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_1417a1e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14186c7b0.h"
#include "americas/src/sub_story/game/system/system_141936dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141962470.h"
#include "americas/src/sub_story/game/renderer/renderer_141964780.h"
#include "americas/src/sub_story/game/renderer/renderer_141964790.h"
#include "americas/src/sub_story/game/renderer/renderer_141a1a0e0.h"
#include "americas/src/sub_story/game/network/network_141a1a1f0.h"
#include "americas/src/sub_story/game/text/text_141be5e00.h"
#include "americas/src/sub_story/game/animation/animation_141d5af00.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_14249b950.h"
#include "americas/src/sub_story/game/network/network_14497a770.h"
#include "americas/src/sub_story/game/network/network_14497b560.h"
#include "americas/src/sub_story/game/system/system_144d8b1e0.h"
#include "americas/src/sub_story/game/system/system_144d8b510.h"
#include "americas/src/sub_story/game/network/network_144d8b9e0.h"
#include "americas/src/sub_story/game/network/network_144d8c2d0.h"
#include "americas/src/sub_story/game/network/network_144d8c380.h"
#include "americas/src/sub_story/game/network/network_144d8e2f0.h"
#include "americas/src/sub_story/game/network/network_144d8f4b0.h"
#include "americas/src/sub_story/game/network/network_144d90f90.h"
#include "americas/src/sub_story/game/network/network_144d91590.h"
#include "americas/src/sub_story/game/network/network_144d923b0.h"
#include "americas/src/sub_story/game/network/network_144d92c70.h"

int32_t sub_14497ebd0(struct s_14497ebd0_0 *a1)
{
    uint64_t rdx;
    uint64_t r8;
    uint64_t v1, v2, v4, v6, v8;
    int32_t v3, v5;
    void *v7, *v9, *v10, *v11;

    v1 = a1->f0x1fc_32;
    for (;;) {
        if ((uint32_t)v1 == 0) {
            if (*(uint8_t *)(a1->f0x228_64 + 24) == 0) {
                v2 = sub_14497f430(a1);
            } else {
                v2 = sub_14497f310(a1);
            }
            if ((uint8_t)v2 == 0) {
                return 0;
            }
            v1 = a1->f0x1fc_32;
            rdx = __clobbered_rdx;
            r8 = __clobbered_r8;
        }
        v3 = v1 - 192;
        if (v3 <= 62) {
            switch ((uint64_t)v3) {
            case 0: case 1:
                v4 = 0;
                v5 = 0;
                v6 = 0;
                goto L_b26;
            case 2:
                v4 = (rdx & 0xffffffffffffff00) | 1;
                v5 = 0;
                v6 = 0;
                goto L_b26;
            case 3: case 5: case 6: case 7: case 8: case 11: case 13: case 14: case 15:
                v7 = (void *)a1->f0x0_64;
                *(uint32_u *)(v7 + 40) = 60;
                goto L_b13;
            case 4:
                v8 = sub_14497fb80(a1);
                break;
            case 9:
                v4 = 0;
                v6 = (r8 & 0xffffffffffffff00) | 1;
                v5 = 0;
                goto L_b26;
            case 10:
                v8 = sub_14497f590(a1, 1, 1);
                break;
            case 12: case 28:
                v8 = sub_14497ee00(a1);
                break;
            case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23:
                goto L_14497ec7e;
            case 24:
                sub_14497f4e0(a1);
                goto continue_b29;
            case 25:
                v9 = (void *)a1->f0x0_64;
                *(uint32_u *)(v9 + 40) = 85;
                VTCALL(v9, 1)(a1, 1);
                v5 = 2;
                a1->f0x1fc_32 = 0;
                return v5;
            case 26:
                if (__builtin_expect(!!((uint8_t)sub_14497f8b0(a1) != 0), 0)) {
                    v5 = 1;
                    a1->f0x1fc_32 = 0;
                    return v5;
                }
                return 0;
            case 27:
                v8 = sub_144980180(a1);
                break;
            case 29:
                v8 = sub_1449804a0(a1);
                break;
            case 30: case 31: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61:
                goto L_14497ec9b;
            case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47:
                v10 = (void *)a1->f0x228_64;
                v8 = ((fn_t)*(uint64_u *)(v10 + ((uint64_t)((uint32_t)v1 - 224) << 3) + 48))(a1, v10);
                break;
            case 62:
                v8 = VCALL(&a1->f0x228_64, 5)(a1);
                break;
            default:
                __unreachable();
            }
            if ((uint8_t)v8 != 0) goto continue_b29;
            return 0;
        L_b26:
            if ((uint8_t)sub_14497f590(a1, v4, v6) != 0) goto continue_b29;
            break;
        }
        if (__builtin_expect(!!((uint32_t)v1 == 1), 0)) {
        L_14497ec7e:
            v11 = (void *)a1->f0x0_64;
            *(uint32_u *)(v11 + 40) = 92;
            *(uint32_u *)(v11 + 44) = v1;
            VCALL(a1, 1)(a1, 1);
            goto continue_b29;
        }
    L_14497ec9b:
        v7 = (void *)a1->f0x0_64;
        *(uint32_u *)(v7 + 40) = 68;
    L_b13:
        *(uint32_u *)(v7 + 44) = v1;
        VCALL(a1, 0)(a1);
    continue_b29:
        a1->f0x1fc_32 = 0;
        v1 = 0;
        rdx = __clobbered_rdx;
        r8 = __clobbered_r8;
    }
    return v5;
}

int8_t sub_14497ed70(struct s_14497ed70_0 *a1)
{
    uint32_t v1, v2, v3;
    void *v4;
    struct s_14497ed70_32 *v5;

    v1 = a1->f0x1fc_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        if ((uint8_t)sub_14497f310(a1) == 0) {
            return 0;
        }
        v2 = a1->f0x1fc_32;
    }
    v3 = *(uint32_u *)(a1->f0x228_64 + 28);
    if (v2 != v3 + 208) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(&a1->f0x28_64, 5))(a1, v3)   == 0) {
            return 0;
        }
    } else {
        v4 = (void *)a1->f0x0_64;
        *(uint32_u *)(v4 + 40) = 98;
        *(uint32_u *)(v4 + 44) = v3;
        VCALL(a1, 1)(a1, 3);
        a1->f0x1fc_32 = 0;
    }
    v5 = (struct s_14497ed70_32 *)a1->f0x228_64;
    v5->f0x1c_32 = (v5->f0x1c_32 + 1) & 7;
    return 1;
}

int32_t sub_14497ee00(struct s_14497ee00_0 *a1)
{
    uint64_t v1, v3, v5, v11;
    void *v2, *v4, *v7, *v8, *v12;
    int8_t v6, v9;
    uint32_t v10, v13, v14, v15;

    v1 = a1->f0x28_64;
    v2 = (void *)(v1 + 8);
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
            return 0;
        }
        v3 = *(uint64_u *)v2;
    }
    v4 = *(ptr_u *)v1;
    v5 = v3 - 1;
    v6 = *(uint8_t *)v4;
    if (__builtin_expect(!!(v3 == 1), 1)) {
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
            return 0;
        }
        v7 = *(ptr_u *)v1;
        v5 = *(uint64_u *)v2;
    } else {
        v7 = v4 + 1;
    }
    v8 = (void *)a1->f0x0_64;
    v9 = *(uint8_t *)v7;
    v10 = (uint32_t)v6 << 8;
    v11 = v5 - 1;
    v12 = v7 + 1;
    *(uint32_u *)(v8 + 40) = 91;
    v13 = v10 | v9;
    v14 = v10 + (uint64_t)v9 - 2;
    *(uint32_u *)(v8 + 44) = a1->f0x1fc_32;
    *(uint32_u *)(a1->f0x0_64 + 48) = v14;
    VCALL(a1, 1)(a1, 1, v8);
    *(ptr_u *)v1 = v12;
    v15 = (v1 & 0xffffffffffffff00) | 1;
    *(uint64_u *)v2 = v11;
    if (v13 < 3) {
        return v15;
    }
    VCALL(&a1->f0x28_64, 4)(a1, v14);
    return v15;
}

int32_t sub_14497eec0(struct s_14497eec0_0 *a1)
{
    void *v1, *v2, *v4, *v7, *v12, *v15, *v18;
    uint64_t v3, v5, v13, v14;
    uint8_t v6, v8;
    uint32_t v9, v10, v11, v16, v19;
    int32_t v17;
    uint8_t local_78[40];
    uint8_t local_4e[14];

    v1 = (void *)a1->f0x28_64;
    v2 = v1 + 8;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
            return 0;
        }
        v3 = *(uint64_u *)v2;
    }
    v4 = *(ptr_u *)v1;
    v5 = v3 - 1;
    v6 = *(uint8_t *)v4;
    if (v3 == 1) {
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
            return 0;
        }
        v7 = *(ptr_u *)v1;
        v5 = *(uint64_u *)v2;
    } else {
        v7 = v4 + 1;
    }
    v8 = *(uint8_t *)v7;
    v9 = (uint32_t)v6 << 8;
    v10 = v9 | v8;
    *(uint64_u *)&local_78[32] = v8;
    v11 = v10 < 16 ? (v10 < 2 ? 0 : v10 - 2) : 14;
    v12 = v7 + 1;
    v13 = v5 - 1;
    if (v11 != 0) {
        v14 = 0;
        do {
            if (v13 != 0) {
                v15 = v12;
                goto continue_b12;
            }
            if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
                return 0;
            }
            v15 = *(ptr_u *)v1;
            v13 = *(uint64_u *)v2;
        continue_b12:
            v12 = v15 + 1;
            v13 = v13 - 1;
            *(uint8_t *)(local_78 + v14 + 42) = *(uint8_t *)v15;
            v14 = v14 + 1;
        } while (v11 != v14);
    }
    v16 = a1->f0x1fc_32;
    v17 = (uint32_t)(v9 + *(uint64_u *)&local_78[32] - 2) - v11;
    if (v16 == 238) {
        sub_14497f260(a1, local_4e, v11, (uint32_t)v17);
    } else if (v16 != 224) {
        v18 = (void *)a1->f0x0_64;
        *(uint32_u *)(v18 + 40) = 68;
        *(uint32_u *)(v18 + 44) = v16;
        VCALL(a1, 0)(a1);
    } else {
        sub_14497f010(a1, local_4e, v11, (uint32_t)v17);
    }
    v19 = ((uint64_t)v11 & 0xffffffffffffff00) | 1;
    *(ptr_u *)v1 = v12;
    *(uint64_u *)v2 = v13;
    if (v17 < 1) {
        return v19;
    }
    VCALL(&a1->f0x28_64, 4)(a1, (uint32_t)v17);
    return v19;
}

void sub_14497f010(struct s_14497f010_0 *a1, struct s_14497f010_1 *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v12, v19;
    void *v2, *v10, *v13, *v18, *v20;
    uint8_t v3, v4, v6, v7, v14, v15, v16, v17, v21;
    uint64_t v5, v11;
    int16_t v8, v9;

    v1 = a4 + (uint32_t)a3;
    if ((uint32_t)a3 < 14) {
        if ((uint32_t)a3 < 6) {
            v2 = (void *)a1->f0x0_64;
            *(uint32_u *)(v2 + 40) = 77;
            *(uint32_u *)(v2 + 44) = v1;
            VCALL(a1, 1)(a1, 1); return;
        }
        if (a2->f0x0_8 != 74) {
            v2 = (void *)a1->f0x0_64;
            *(uint32_u *)(v2 + 40) = 77;
            *(uint32_u *)(v2 + 44) = v1;
            VCALL(a1, 1)(a1, 1); return;
        }
        if (a2->f0x1_8 != 70) {
            v2 = (void *)a1->f0x0_64;
            *(uint32_u *)(v2 + 40) = 77;
            *(uint32_u *)(v2 + 44) = v1;
            VCALL(a1, 1)(a1, 1); return;
        }
    } else {
        if (a2->f0x0_8 != 74) {
            v2 = (void *)a1->f0x0_64;
            *(uint32_u *)(v2 + 40) = 77;
            *(uint32_u *)(v2 + 44) = v1;
            VCALL(a1, 1)(a1, 1); return;
        }
        if (a2->f0x1_8 != 70) {
            v2 = (void *)a1->f0x0_64;
            *(uint32_u *)(v2 + 40) = 77;
            *(uint32_u *)(v2 + 44) = v1;
            VCALL(a1, 1)(a1, 1); return;
        }
        if (a2->f0x2_8 == 73 && a2->f0x3_8 == 70) {
            if (__builtin_expect(!!(a2->f0x4_8 == 0), 1)) {
                a1->f0x160_8 = 1;
                v3 = a2->f0x5_8;
                a1->f0x161_8 = v3;
                v4 = a2->f0x6_8;
                v5 = (a3 & 0xffffffffffffff00) | v4;
                a1->f0x162_8 = v4;
                v6 = a2->f0x7_8;
                v7 = v6;
                a1->f0x163_8 = v6;
                v8 = bswap16(a2->f0x8_16);
                a1->f0x164_16 = v8;
                v9 = bswap16(a2->f0xa_16);
                a1->f0x166_16 = v9;
                if (v3 != 1) {
                    v10 = (void *)a1->f0x0_64;
                    *(uint32_u *)(v10 + 40) = 119;
                    *(uint32_u *)(v10 + 44) = v3;
                    *(uint32_u *)(a1->f0x0_64 + 48) = a1->f0x162_8;
                    VCALL(a1, 1)(a1, 0xffffffff, v4, v3);
                    v11 = a1->f0x164_32;
                    v7 = a1->f0x163_8;
                    v5 = (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x162_8;
                    v12 = a1->f0x161_8;
                } else {
                    v11 = insert128((uint128_t)v8, v9, 16, 16);
                    v12 = 1;
                }
                v13 = (void *)a1->f0x0_64;
                *(uint32_u *)(v13 + 44) = v12;
                *(uint32_u *)(v13 + 48) = (uint8_t)v5;
                *(uint64_u *)(v13 + 52) = v_zext16to32x4(v11);
                *(uint32_u *)(v13 + 60) = v7;
                *(uint32_u *)(v13 + 40) = 87;
                VTCALL(v13, 1)(a1, 1, v5);
                v15 = a2->f0xc_8;
                v14 = a2->f0xd_8;
                if ((v14 | v15) == 0) {
                    v16 = v15;
                    v17 = v14;
                } else {
                    v18 = (void *)a1->f0x0_64;
                    *(uint32_u *)(v18 + 40) = 90;
                    *(uint32_u *)(v18 + 44) = a2->f0xc_8;
                    *(uint32_u *)(a1->f0x0_64 + 48) = a2->f0xd_8;
                    VCALL(a1, 1)(a1, 1);
                    v16 = a2->f0xc_8;
                    v17 = a2->f0xd_8;
                }
                v19 = v1 - 14;
                if (v19 != v17 * (uint32_t)v16 * 3) {
                    v20 = (void *)a1->f0x0_64;
                    *(uint32_u *)(v20 + 40) = 88;
                    *(uint32_u *)(v20 + 44) = v19;
                    VCALL(a1, 1)(a1, 1); return;
                }
                return;
            }
        }
    }
    if (a2->f0x2_8 != 88) {
        v2 = (void *)a1->f0x0_64;
        *(uint32_u *)(v2 + 40) = 77;
        *(uint32_u *)(v2 + 44) = v1;
        VCALL(a1, 1)(a1, 1); return;
    }
    if (a2->f0x3_8 != 88) {
        v2 = (void *)a1->f0x0_64;
        *(uint32_u *)(v2 + 40) = 77;
        *(uint32_u *)(v2 + 44) = v1;
        VCALL(a1, 1)(a1, 1); return;
    }
    if (a2->f0x4_8 != 0) {
        v2 = (void *)a1->f0x0_64;
        *(uint32_u *)(v2 + 40) = 77;
        *(uint32_u *)(v2 + 44) = v1;
        VCALL(a1, 1)(a1, 1); return;
    }
    v21 = a2->f0x5_8;
    v2 = (void *)a1->f0x0_64;
    if (v21 == 19) {
        *(uint32_u *)(v2 + 40) = 110;
        *(uint32_u *)(v2 + 44) = v1;
        VCALL(a1, 1)(a1, 1); return;
    }
    if (v21 == 17) {
        *(uint32_u *)(v2 + 40) = 109;
        *(uint32_u *)(v2 + 44) = v1;
        VCALL(a1, 1)(a1, 1); return;
    }
    if (v21 != 16) {
        *(uint32_u *)(v2 + 40) = 89;
        *(uint32_u *)(v2 + 44) = a2->f0x5_8;
        *(uint32_u *)(a1->f0x0_64 + 48) = v1;
        VCALL(a1, 1)(a1, 1); return;
    }
    *(uint32_u *)(v2 + 40) = 108;
    *(uint32_u *)(v2 + 44) = v1;
    VCALL(a1, 1)(a1, 1); return;
}

void sub_14497f260(struct s_14497f260_0 *a1, struct s_14497f260_1 *a2, uint64_t a3, uint32_t a4)
{
    int16_t v1, v2;
    uint8_t v3;
    void *v4, *v5;
    uint32_t v6;

    if ((uint32_t)a3 >= 12 && a2->f0x0_8 == 65) {
        if (a2->f0x1_8 == 100 && a2->f0x2_8 == 111 && a2->f0x3_8 == 98 && a2->f0x4_8 == 101) {
            v1 = bswap16(a2->f0x7_16);
            v2 = bswap16(a2->f0x9_16);
            v3 = a2->f0xb_8;
            v4 = (void *)a1->f0x0_64;
            *(uint32_u *)(v4 + 44) = bswap16(a2->f0x5_16);
            *(uint32_u *)(v4 + 48) = v1;
            *(uint32_u *)(v4 + 52) = v2;
            *(uint32_u *)(v4 + 56) = v3;
            *(uint32_u *)(v4 + 40) = 76;
            VTCALL(v4, 1)(a1, 1, v1, v2);
            a1->f0x168_8 = 1;
            a1->f0x169_8 = v3;
            return;
        }
    }
    v5 = (void *)a1->f0x0_64;
    v6 = a4 + (uint32_t)a3;
    *(uint32_u *)(v5 + 40) = 78;
    *(uint32_u *)(v5 + 44) = v6;
    VCALL(a1, 1)(a1, 1, a3, v6); return;
}

int8_t sub_14497f310(struct s_14497f310_0 *a1)
{
    void *v1, *v2, *v4, *v5, *v7, *v11;
    uint64_t v3, v6, v13;
    uint8_t v8, v12;
    uint32_t v9;
    struct s_14497f310_32 *v10;

    v1 = (void *)a1->f0x28_64;
    v2 = v1 + 8;
    v3 = *(uint64_u *)v2;
    v4 = *(ptr_u *)v1;
    for (;;) {
        if (v3 == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
                return 0;
            }
            v3 = *(uint64_u *)v2;
            v4 = *(ptr_u *)v1;
        }
        v3 = v3 - 1;
        v5 = v4 + 1;
        if (*(uint8_t *)v4 == 255) {
            v4 = v5;
        } else {
            do {
                v6 = a1->f0x228_64 + 32;
                *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
                *(ptr_u *)v1 = v5;
                *(uint64_u *)v2 = v3;
                if (v3 != 0) {
                    v7 = v5;
                    goto continue_b8;
                }
                if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
                    return 0;
                }
                v3 = *(uint64_u *)v2;
                v7 = *(ptr_u *)v1;
            continue_b8:
                v3 = v3 - 1;
                v5 = v7 + 1;
            } while (*(uint8_t *)v7 != 255);
            v4 = v5;
        }
        do {
            if (v3 != 0) goto continue_b14;
            if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
                return 0;
            }
            v4 = *(ptr_u *)v1;
            v3 = *(uint64_u *)v2;
        continue_b14:
            v8 = *(uint8_t *)v4;
            v3 = v3 - 1;
            v4 = v4 + 1;
        } while (v8 == 255);
        if (v8 == 0) goto continue_14497f3be;
        v9 = *(uint32_u *)(a1->f0x228_64 + 32);
        if (v9 == 0) {
            v10 = (struct s_14497f310_32 *)(uint64_t)v9;
        } else {
            v11 = (void *)a1->f0x0_64;
            *(uint32_u *)(v11 + 40) = 116;
            *(uint32_u *)(v11 + 44) = v9;
            *(uint32_u *)(a1->f0x0_64 + 48) = v8;
            VCALL(a1, 1)(a1, 0xffffffff);
            v10 = (struct s_14497f310_32 *)a1->f0x228_64;
            v10->f0x20_32 = 0;
        }
        a1->f0x1fc_32 = v8;
        *(ptr_u *)v1 = v4;
        *(uint64_u *)v2 = v3;
        v12 = 1;
        break;
    continue_14497f3be:
        v13 = a1->f0x228_64 + 32;
        *(uint32_u *)v13 = *(uint32_u *)v13 + 2;
        *(ptr_u *)v1 = v4;
        *(uint64_u *)v2 = v3;
    }
    return v12;
}

int8_t sub_14497f430(struct s_14497f430_0 *a1)
{
    void *v1, *v2, *v4, *v7, *v10, *v12;
    uint64_t v3, v5, v9;
    uint8_t v6, v8, v11;

    v1 = (void *)a1->f0x28_64;
    v2 = v1 + 8;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
            return 0;
        }
        v3 = *(uint64_u *)v2;
    }
    v4 = *(ptr_u *)v1;
    v5 = v3 - 1;
    v6 = *(uint8_t *)v4;
    if (v3 == 1) {
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
            return 0;
        }
        v7 = *(ptr_u *)v1;
        v5 = *(uint64_u *)v2;
    } else {
        v7 = v4 + 1;
    }
    v8 = *(uint8_t *)v7;
    v9 = v5 - 1;
    v10 = v7 + 1;
    v11 = ~v6;
    if (((v8 ^ 0xd8) | v11) == 0) {
    } else {
        v12 = (void *)a1->f0x0_64;
        *(uint32_u *)(v12 + 40) = 53;
        *(uint32_u *)(v12 + 44) = v6;
        *(uint32_u *)(a1->f0x0_64 + 48) = v8;
        VCALL(a1, 0)(a1);
    }
    a1->f0x1fc_32 = v8;
    *(ptr_u *)v1 = v10;
    *(uint64_u *)v2 = v9;
    return 1;
}

void sub_14497f4e0(struct s_14497f4e0_0 *a1)
{
    void *v1, *v3;
    struct s_14497f4e0_32 *v2;

    v1 = (void *)a1->f0x0_64;
    *(uint32_u *)(v1 + 40) = 102;
    VTCALL(v1, 1)(a1, 1);
    v2 = (struct s_14497f4e0_32 *)a1->f0x228_64;
    if (v2->f0x18_8 != 0) {
        v3 = (void *)a1->f0x0_64;
        *(uint32_u *)(v3 + 40) = 61;
        VTCALL(v3, 0)(a1);
        v2 = (struct s_14497f4e0_32 *)a1->f0x228_64;
    }
    *(uint128_u *)((void *)a1 + 298) = 0;
    *(uint64_u *)((void *)a1 + 314) = 0x101010101010101;
    *(uint64_u *)((void *)a1 + 322) = 0x101010101010101;
    *(uint64_u *)((void *)a1 + 330) = 0x505050505050505;
    *(uint64_u *)((void *)a1 + 338) = 0x505050505050505;
    a1->f0x15c_64 = 0x1010000000000;
    a1->f0x3c_32 = 0;
    a1->f0x16a_8 = 0;
    a1->f0x164_32 = 0x10001;
    a1->f0x168_16 = 0;
    v2->f0x18_8 = 1;
    return;
}

int8_t sub_14497f590(struct s_14497f590_0 *a1, uint8_t a2, uint8_t a3)
{
    void *v1, *v2, *v3, *v7, *v10, *v12, *v15, *v18, *v21, *v24, *v26, *v27, *v31, *v32, *v35, *v38, *v40,
        *v41, *v44, *v45, *v46, *v47;
    uint64_t v4, v6, v9, v11, v14, v17, v20, v23, v30, v33, v34, v36, v39, v43;
    uint8_t v5, v8;
    uint32_t v13, v16, v19, v22, v25, v28, v42;
    int32_t v29, v37, v48;
    struct s_14497f590_32 *v49;

    v1 = (void *)a1->f0x28_64;
    v2 = *(ptr_u *)v1;
    v3 = v1 + 8;
    v4 = *(uint64_u *)v3;
    a1->f0x128_8 = a2;
    a1->f0x129_8 = a3;
    if (v4 == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
            return 0;
        }
        v2 = *(ptr_u *)v1;
        v4 = *(uint64_u *)v3;
    }
    v5 = *(uint8_t *)v2;
    v6 = v4 - 1;
    if (v4 == 1) {
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
            return 0;
        }
        v7 = *(ptr_u *)v1;
        v6 = *(uint64_u *)v3;
    } else {
        v7 = v2 + 1;
    }
    v8 = *(uint8_t *)v7;
    v9 = v6 - 1;
    if (v6 == 1) {
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
            return 0;
        }
        v10 = *(ptr_u *)v1;
        v9 = *(uint64_u *)v3;
    } else {
        v10 = v7 + 1;
    }
    v11 = v9 - 1;
    a1->f0x118_32 = *(uint8_t *)v10;
    if (v9 == 1) {
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
            return 0;
        }
        v12 = *(ptr_u *)v1;
        v11 = *(uint64_u *)v3;
    } else {
        v12 = v10 + 1;
    }
    v13 = (uint32_t)*(uint8_t *)v12 << 8;
    v14 = v11 - 1;
    a1->f0x34_32 = v13;
    if (v11 == 1) {
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
            return 0;
        }
        v15 = *(ptr_u *)v1;
        v16 = a1->f0x34_32;
        v14 = *(uint64_u *)v3;
    } else {
        v15 = v12 + 1;
        v16 = v13;
    }
    v17 = v14 - 1;
    a1->f0x34_32 = *(uint8_t *)v15 + v16;
    if (v14 == 1) {
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
            return 0;
        }
        v18 = *(ptr_u *)v1;
        v17 = *(uint64_u *)v3;
    } else {
        v18 = v15 + 1;
    }
    v19 = (uint32_t)*(uint8_t *)v18 << 8;
    v20 = v17 - 1;
    a1->f0x30_32 = v19;
    if (v17 == 1) {
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
            return 0;
        }
        v21 = *(ptr_u *)v1;
        v22 = a1->f0x30_32;
        v20 = *(uint64_u *)v3;
    } else {
        v21 = v18 + 1;
        v22 = v19;
    }
    v23 = v20 - 1;
    a1->f0x30_32 = *(uint8_t *)v21 + v22;
    if (v20 == 1) {
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
            return 0;
        }
        v24 = *(ptr_u *)v1;
        v23 = *(uint64_u *)v3;
    } else {
        v24 = v21 + 1;
    }
    v25 = ((uint32_t)v5 << 8) | v8;
    a1->f0x38_32 = *(uint8_t *)v24;
    v26 = (void *)a1->f0x0_64;
    *(uint32_u *)(v26 + 44) = a1->f0x1fc_32;
    *(uint32_u *)(v26 + 48) = a1->f0x30_32;
    *(uint32_u *)(v26 + 52) = a1->f0x34_32;
    *(uint32_u *)(v26 + 56) = a1->f0x38_32;
    *(uint32_u *)(v26 + 40) = 100;
    VTCALL(v26, 1)(a1, 1);
    if (*(uint8_t *)(a1->f0x228_64 + 25) != 0) {
        v27 = (void *)a1->f0x0_64;
        *(uint32_u *)(v27 + 40) = 58;
        VTCALL(v27, 0)(a1);
    }
    v28 = v25 - 8;
    if (a1->f0x34_32 != 0 && a1->f0x30_32 != 0) {
        v29 = a1->f0x38_32;
        if (v29 > 0) {
            v30 = (uint32_t)v29;
            goto L_b37;
        }
    }
    v31 = (void *)a1->f0x0_64;
    *(uint32_u *)(v31 + 40) = 32;
    VTCALL(v31, 0)(a1);
    v30 = a1->f0x38_32;
L_b37:
    if (v28 != (uint32_t)(v30 * 3)) {
        v32 = (void *)a1->f0x0_64;
        *(uint32_u *)(v32 + 40) = 11;
        VTCALL(v32, 0)(a1);
        v30 = a1->f0x38_32;
    }
    v33 = a1->f0x120_64;
    if (v33 == 0) {
        v34 = (int32_t)v30;
        v33 = VCALL(&a1->f0x8_64, 0)(a1, 1, (v34 << 5) + (v34 << 6));
        a1->f0x120_64 = v33;
        v30 = a1->f0x38_32;
    }
    v35 = v24 + 1;
    v36 = v23 - 1;
    if ((int32_t)v30 >= 1) {
        v37 = 0;
        v38 = (void *)(v33 + 16);
        do {
            *(uint32_u *)(v38 - 12) = v37;
            if (v36 == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
                    return 0;
                }
                v35 = *(ptr_u *)v1;
                v36 = *(uint64_u *)v3;
            }
            v39 = v36 - 1;
            v40 = v38 - 16;
            *(uint32_u *)v40 = *(uint8_t *)v35;
            if (v36 == 1) {
                if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
                    return 0;
                }
                v41 = *(ptr_u *)v1;
                v39 = *(uint64_u *)v3;
            } else {
                v41 = v35 + 1;
            }
            v42 = *(uint8_t *)v41;
            v43 = v39 - 1;
            v44 = v38 - 8;
            *(uint32_u *)v44 = v42 >> 4;
            v45 = v38 - 4;
            *(uint32_u *)v45 = v42 & 0xf;
            if (v39 == 1) {
                if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
                    return 0;
                }
                v46 = *(ptr_u *)v1;
                v43 = *(uint64_u *)v3;
            } else {
                v46 = v41 + 1;
            }
            *(uint32_u *)v38 = *(uint8_t *)v46;
            v47 = (void *)a1->f0x0_64;
            *(uint32_u *)(v47 + 44) = *(uint32_u *)v40;
            *(uint32_u *)(v47 + 48) = *(uint32_u *)v44;
            *(uint32_u *)(v47 + 52) = *(uint32_u *)v45;
            *(uint32_u *)(v47 + 56) = *(uint32_u *)v38;
            *(uint32_u *)(v47 + 40) = 101;
            VTCALL(v47, 1)(a1, 1);
            v48 = v37 + 1;
            v35 = v46 + 1;
            v36 = v43 - 1;
            v37 = v48;
            v38 = v38 + 96;
        } while (v37 < (int32_t)a1->f0x38_32);
    }
    v49 = (struct s_14497f590_32 *)a1->f0x228_64;
    v49->f0x19_8 = 1;
    *(ptr_u *)v1 = v35;
    *(uint64_u *)v3 = v36;
    return 1;
}

int8_t sub_14497f8b0(struct s_14497f8b0_0 *a1)
{
    void *v1, *v2, *v3, *v5, *v8, *v11, *v12, *v15, *v16, *v21, *v23, *v26, *v27, *v28, *v29, *v31, *v33,
        *v36, *v37;
    uint64_t v4, v7, v10, v17, v18, v20, v30, v32, v35;
    uint8_t v6, v9, v14, v19, v22;
    uint32_t v13, v25, v34;
    int32_t v24;
    struct s_14497f8b0_32 *v38;
    uint64_t local_48;

    v1 = (void *)a1->f0x28_64;
    v2 = *(ptr_u *)v1;
    v3 = v1 + 8;
    v4 = *(uint64_u *)v3;
    if (*(uint8_t *)(a1->f0x228_64 + 25) == 0) {
        v5 = (void *)a1->f0x0_64;
        *(uint32_u *)(v5 + 40) = 62;
        VTCALL(v5, 0)(a1);
    }
    if (__builtin_expect(!!(v4 == 0), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
            return 0;
        }
        v2 = *(ptr_u *)v1;
        v4 = *(uint64_u *)v3;
    }
    v6 = *(uint8_t *)v2;
    v7 = v4 - 1;
    if (v4 == 1) {
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
            return 0;
        }
        v8 = *(ptr_u *)v1;
        v7 = *(uint64_u *)v3;
    } else {
        v8 = v2 + 1;
    }
    v9 = *(uint8_t *)v8;
    v10 = v7 - 1;
    if (v7 == 1) {
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
            return 0;
        }
        v11 = *(ptr_u *)v1;
        v10 = *(uint64_u *)v3;
    } else {
        v11 = v8 + 1;
    }
    v12 = (void *)a1->f0x0_64;
    v13 = ((uint32_t)v6 << 8) | v9;
    v14 = *(uint8_t *)v11;
    *(uint32_u *)(v12 + 40) = 103;
    *(uint32_u *)(v12 + 44) = v14;
    VCALL(a1, 1)(a1, 1);
    if (!(v13 != (uint32_t)(((uint64_t)v14 << 1) + 6) || (uint8_t)(v14 - 5) < 252)) {
        a1->f0x190_32 = v14;
        v16 = v11 + 1;
        v17 = v10 - 1;
    } else {
        v15 = (void *)a1->f0x0_64;
        *(uint32_u *)(v15 + 40) = 11;
        VTCALL(v15, 0)(a1);
        v16 = v11 + 1;
        v17 = v10 - 1;
        a1->f0x190_32 = v14;
        if (v14 == 0) goto L_b30;
    }
    local_48 = v14;
    v18 = 0;
    do {
        if (v17 == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
                return 0;
            }
            v16 = *(ptr_u *)v1;
            v17 = *(uint64_u *)v3;
        }
        v19 = *(uint8_t *)v16;
        v20 = v17 - 1;
        if (v17 == 1) {
            if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
                return 0;
            }
            v21 = *(ptr_u *)v1;
            v20 = *(uint64_u *)v3;
        } else {
            v21 = v16 + 1;
        }
        v22 = *(uint8_t *)v21;
        v23 = (void *)a1->f0x120_64;
        v24 = a1->f0x38_32;
        if (v24 >= 1) {
            v25 = v24;
            do {
                if (*(uint32_u *)v23 == v19) goto continue_b29;
                v23 = v23 + 96;
                v25 = v25 - 1;
            } while (v25 != 0);
        }
        v26 = (void *)a1->f0x0_64;
        *(uint32_u *)(v26 + 40) = 5;
        *(uint32_u *)(v26 + 44) = v19;
        VCALL(a1, 0)(a1);
    continue_b29:
        *(ptr_u *)((void *)a1 + (v18 << 3) + 408) = v23;
        v27 = v23 + 20;
        *(uint32_u *)v27 = (uint32_t)v22 >> 4;
        v28 = v23 + 24;
        *(uint32_u *)v28 = (uint32_t)v22 & 0xf;
        v29 = (void *)a1->f0x0_64;
        *(uint32_u *)(v29 + 44) = v19;
        *(uint32_u *)(v29 + 48) = *(uint32_u *)v27;
        *(uint32_u *)(v29 + 52) = *(uint32_u *)v28;
        *(uint32_u *)(v29 + 40) = 104;
        VTCALL(v29, 1)(a1, 1);
        v18 = v18 + 1;
        v16 = v21 + 1;
        v17 = v20 - 1;
    } while (v18 != v14);
L_b30:
    if (v17 == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
            return 0;
        }
        v16 = *(ptr_u *)v1;
        v17 = *(uint64_u *)v3;
    }
    v30 = v17 - 1;
    a1->f0x1ec_32 = *(uint8_t *)v16;
    if (v17 == 1) {
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
            return 0;
        }
        v31 = *(ptr_u *)v1;
        v30 = *(uint64_u *)v3;
    } else {
        v31 = v16 + 1;
    }
    v32 = v30 - 1;
    a1->f0x1f0_32 = *(uint8_t *)v31;
    if (v30 == 1) {
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
            return 0;
        }
        v33 = *(ptr_u *)v1;
        v32 = *(uint64_u *)v3;
    } else {
        v33 = v31 + 1;
    }
    v34 = *(uint8_t *)v33;
    v35 = v32 - 1;
    v36 = v33 + 1;
    a1->f0x1f4_32 = v34 >> 4;
    a1->f0x1f8_32 = v34 & 0xf;
    v37 = (void *)a1->f0x0_64;
    *(uint32_u *)(v37 + 44) = a1->f0x1ec_32;
    *(uint32_u *)(v37 + 48) = a1->f0x1f0_32;
    *(uint32_u *)(v37 + 52) = a1->f0x1f4_32;
    *(uint32_u *)(v37 + 56) = a1->f0x1f8_32;
    *(uint32_u *)(v37 + 40) = 105;
    VTCALL(v37, 1)(a1, 1);
    v38 = (struct s_14497f8b0_32 *)a1->f0x228_64;
    v38->f0x1c_32 = 0;
    a1->f0x9c_32 = a1->f0x9c_32 + 1;
    *(ptr_u *)v1 = v36;
    *(uint64_u *)v3 = v35;
    return 1;
}

int8_t sub_14497fb80(struct s_14497fb80_0 *a1)
{
    void *v1, *v2, *v4, *v7, *v11, *v14, *v16, *v19, *v21, *v23, *v25, *v27, *v29, *v31, *v33, *v35, *v37,
        *v39, *v41, *v43, *v45, *v48, *v54, *v68, *v74, *v77, *v79, *v85, *v89;
    uint64_t v3, v5, v10, v15, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38, v40, v42, v44, v47,
        v75, v76, v78, v81, v84;
    uint8_t v6, v8, v13, v17, v46, v49, v52, v53, v58, v82, v87;
    uint32_t v9, v12, v50, v51, v55, v56, v57, v59, v60, v61, v62, v63, v64, v65, v66, v67, v69, v70,
        v71, v72, v73;
    int32_t v80, v83, v88;
    struct s_14497fb80_32 *v86;
    uint8_t local_1b8[112];
    uint8_t local_148[264];

    v1 = (void *)a1->f0x28_64;
    v2 = v1 + 8;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
            return 0;
        }
        v3 = *(uint64_u *)v2;
    }
    v4 = *(ptr_u *)v1;
    v5 = v3 - 1;
    v6 = *(uint8_t *)v4;
    if (v3 == 1) {
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
            return 0;
        }
        v7 = *(ptr_u *)v1;
        v5 = *(uint64_u *)v2;
    } else {
        v7 = v4 + 1;
    }
    v8 = *(uint8_t *)v7;
    v9 = (uint32_t)v6 << 8;
    v10 = v5 - 1;
    v11 = v7 + 1;
    v12 = v9 + (uint64_t)v8 - 2;
    if (__builtin_expect(!!((v9 | v8) < 19), 0)) {
    } else {
        *(ptr_u *)&local_1b8[80] = v1;
        *(ptr_u *)&local_1b8[96] = (void *)a1 + 248;
        *(ptr_u *)&local_1b8[88] = (void *)a1 + 216;
        for (;;) {
            if (v10 == 0) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v1 + 24)))()   == 0) {
                    return 0;
                }
                v11 = *(ptr_u *)v1;
                v10 = *(uint64_u *)(v1 + 8);
            }
            v13 = *(uint8_t *)v11;
            v14 = (void *)a1->f0x0_64;
            *(uint32_u *)(v14 + 40) = 80;
            *(uint32_u *)(v14 + 44) = v13;
            VCALL(a1, 1)(a1, 1);
            v15 = v10 - 1;
            if (v10 == 1) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v1 + 24)))(a1)   == 0) {
                    return 0;
                }
                v16 = *(ptr_u *)v1;
                v15 = *(uint64_u *)(v1 + 8);
            } else {
                v16 = v11 + 1;
            }
            v17 = *(uint8_t *)v16;
            v18 = v15 - 1;
            if (v15 == 1) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v1 + 24)))(a1)   == 0) {
                    return 0;
                }
                v19 = *(ptr_u *)v1;
                v18 = *(uint64_u *)(v1 + 8);
            } else {
                v19 = v16 + 1;
            }
            v20 = v18 - 1;
            *(uint8_t *)&local_1b8[49] = *(uint8_t *)v19;
            if (v18 == 1) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v1 + 24)))(a1)   == 0) {
                    return 0;
                }
                v21 = *(ptr_u *)v1;
                v20 = *(uint64_u *)(v1 + 8);
            } else {
                v21 = v19 + 1;
            }
            v22 = v20 - 1;
            *(uint8_t *)&local_1b8[48] = *(uint8_t *)v21;
            if (v20 == 1) {
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v1 + 24)))(a1)   == 0), 1)) {
                    return 0;
                }
                v23 = *(ptr_u *)v1;
                v22 = *(uint64_u *)(v1 + 8);
            } else {
                v23 = v21 + 1;
            }
            v24 = v22 - 1;
            *(uint8_t *)&local_1b8[47] = *(uint8_t *)v23;
            if (v22 == 1) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v1 + 24)))(a1)   == 0) {
                    return 0;
                }
                v25 = *(ptr_u *)v1;
                v24 = *(uint64_u *)(v1 + 8);
            } else {
                v25 = v23 + 1;
            }
            v26 = v24 - 1;
            *(uint8_t *)&local_1b8[46] = *(uint8_t *)v25;
            if (v24 == 1) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v1 + 24)))(a1)   == 0) {
                    return 0;
                }
                v27 = *(ptr_u *)v1;
                v26 = *(uint64_u *)(v1 + 8);
            } else {
                v27 = v25 + 1;
            }
            v28 = v26 - 1;
            *(uint8_t *)&local_1b8[45] = *(uint8_t *)v27;
            if (v26 == 1) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v1 + 24)))(a1)   == 0) {
                    return 0;
                }
                v29 = *(ptr_u *)v1;
                v28 = *(uint64_u *)(v1 + 8);
            } else {
                v29 = v27 + 1;
            }
            v30 = v28 - 1;
            *(uint8_t *)&local_1b8[44] = *(uint8_t *)v29;
            if (v28 == 1) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v1 + 24)))(a1)   == 0) {
                    return 0;
                }
                v31 = *(ptr_u *)v1;
                v30 = *(uint64_u *)(v1 + 8);
            } else {
                v31 = v29 + 1;
            }
            v32 = v30 - 1;
            *(uint8_t *)&local_1b8[43] = *(uint8_t *)v31;
            if (v30 == 1) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v1 + 24)))(a1)   == 0) {
                    return 0;
                }
                v33 = *(ptr_u *)v1;
                v32 = *(uint64_u *)(v1 + 8);
            } else {
                v33 = v31 + 1;
            }
            v34 = v32 - 1;
            *(uint8_t *)&local_1b8[42] = *(uint8_t *)v33;
            if (v32 == 1) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v1 + 24)))(a1)   == 0) {
                    return 0;
                }
                v35 = *(ptr_u *)v1;
                v34 = *(uint64_u *)(v1 + 8);
            } else {
                v35 = v33 + 1;
            }
            v36 = v34 - 1;
            *(uint8_t *)&local_1b8[41] = *(uint8_t *)v35;
            if (v34 == 1) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v1 + 24)))(a1)   == 0) {
                    return 0;
                }
                v37 = *(ptr_u *)v1;
                v36 = *(uint64_u *)(v1 + 8);
            } else {
                v37 = v35 + 1;
            }
            v38 = v36 - 1;
            *(uint8_t *)&local_1b8[40] = *(uint8_t *)v37;
            if (v36 == 1) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v1 + 24)))(a1)   == 0) {
                    return 0;
                }
                v39 = *(ptr_u *)v1;
                v38 = *(uint64_u *)(v1 + 8);
            } else {
                v39 = v37 + 1;
            }
            v40 = v38 - 1;
            *(uint8_t *)&local_1b8[39] = *(uint8_t *)v39;
            if (__builtin_expect(!!(v38 == 1), 1)) {
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v1 + 24)))(a1)   == 0), 1)) {
                    return 0;
                }
                v41 = *(ptr_u *)v1;
                v40 = *(uint64_u *)(v1 + 8);
            } else {
                v41 = v39 + 1;
            }
            v42 = v40 - 1;
            *(uint8_t *)&local_1b8[38] = *(uint8_t *)v41;
            if (v40 == 1) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v1 + 24)))(a1)   == 0) {
                    return 0;
                }
                v43 = *(ptr_u *)v1;
                v42 = *(uint64_u *)(v1 + 8);
            } else {
                v43 = v41 + 1;
            }
            v44 = v42 - 1;
            *(uint8_t *)&local_1b8[37] = *(uint8_t *)v43;
            if (v42 == 1) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v1 + 24)))(a1)   == 0) {
                    return 0;
                }
                v45 = *(ptr_u *)v1;
                v44 = *(uint64_u *)(v1 + 8);
            } else {
                v45 = v43 + 1;
            }
            v46 = *(uint8_t *)v45;
            v47 = v44 - 1;
            *(uint32_u *)&local_1b8[76] = v12;
            *(uint64_u *)&local_1b8[104] = v13;
            *(uint8_t *)&local_1b8[36] = v46;
            if (v44 == 1) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v1 + 24)))(a1)   == 0) {
                    return 0;
                }
                v48 = *(ptr_u *)v1;
                v47 = *(uint64_u *)(v1 + 8);
            } else {
                v48 = v45 + 1;
            }
            v49 = *(uint8_t *)&local_1b8[49];
            v50 = *(uint8_t *)&local_1b8[48];
            v51 = *(uint8_t *)&local_1b8[47];
            v52 = *(uint8_t *)&local_1b8[46];
            *(uint8_t *)&local_1b8[51] = v17;
            v53 = *(uint8_t *)&local_1b8[45];
            v54 = (void *)a1->f0x0_64;
            v55 = *(uint8_t *)&local_1b8[44];
            v56 = *(uint8_t *)&local_1b8[43];
            v57 = *(uint8_t *)&local_1b8[42];
            v58 = *(uint8_t *)v48;
            v11 = v48 + 1;
            v10 = v47 - 1;
            *(uint32_u *)(v54 + 44) = v17;
            *(uint32_u *)(v54 + 48) = v49;
            v59 = *(uint8_t *)&local_1b8[41];
            v60 = *(uint8_t *)&local_1b8[36];
            *(uint32_u *)&local_1b8[72] = v57;
            *(uint8_t *)&local_1b8[50] = v58;
            *(uint32_u *)(v54 + 52) = v50;
            *(uint32_u *)(v54 + 56) = v51;
            *(uint32_u *)(v54 + 60) = v52;
            *(uint32_u *)(v54 + 64) = v53;
            *(uint32_u *)(v54 + 68) = v55;
            *(uint32_u *)(v54 + 72) = v56;
            *(uint32_u *)&local_1b8[68] = v59;
            v61 = *(uint8_t *)&local_1b8[40];
            v62 = *(uint32_u *)&local_1b8[76] - 17;
            *(uint32_u *)&local_1b8[64] = v61;
            v63 = *(uint8_t *)&local_1b8[39];
            *(uint32_u *)&local_1b8[60] = v63;
            v64 = (uint32_t)(v17 + (uint64_t)v49) + v50 + v51 + v52 + v53 + v55 + v56 + v57 + v59 + v61 + v63;
            v65 = *(uint8_t *)&local_1b8[38];
            *(uint32_u *)&local_1b8[56] = v65;
            v66 = *(uint8_t *)&local_1b8[37];
            *(uint32_u *)&local_1b8[52] = v66;
            *(uint32_u *)(v54 + 40) = 86;
            v67 = v64 + v65 + v66 + v60 + v58;
            VTCALL(v54, 1)(a1, 2, v52, v53);
            v68 = (void *)a1->f0x0_64;
            v69 = *(uint32_u *)&local_1b8[68];
            v70 = *(uint32_u *)&local_1b8[64];
            *(uint32_u *)(v68 + 44) = *(uint32_u *)&local_1b8[72];
            *(uint32_u *)(v68 + 48) = v69;
            v71 = *(uint32_u *)&local_1b8[60];
            *(uint32_u *)(v68 + 52) = v70;
            v72 = *(uint32_u *)&local_1b8[56];
            *(uint32_u *)(v68 + 56) = v71;
            v73 = *(uint32_u *)&local_1b8[52];
            *(uint32_u *)(v68 + 60) = v72;
            *(uint32_u *)(v68 + 64) = v73;
            *(uint32_u *)(v68 + 68) = v60;
            *(uint32_u *)(v68 + 72) = v58;
            *(uint32_u *)(v68 + 40) = 86;
            VTCALL(v68, 1)(a1, 2, v73);
            if (v67 > 256 || v62 < v67) {
                v74 = (void *)a1->f0x0_64;
                *(uint32_u *)(v74 + 40) = 8;
                VTCALL(v74, 0)(a1);
            } else if (v67 == 0) {
                v1 = *(ptr_u *)&local_1b8[80];
                goto L_b86;
            }
            v1 = *(ptr_u *)&local_1b8[80];
            v75 = v67 + (uint64_t)(v67 == 0);
            v76 = 0;
            do {
                if (v10 != 0) {
                    v77 = v11;
                    goto continue_b85;
                }
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v1 + 24)))(a1)   == 0) {
                    return 0;
                }
                v77 = *(ptr_u *)v1;
                v10 = *(uint64_u *)(v1 + 8);
            continue_b85:
                v10 = v10 - 1;
                v11 = v77 + 1;
                *(uint8_t *)(local_1b8 + v76 + 112) = *(uint8_t *)v77;
                v76 = v76 + 1;
            } while (v75 != v76);
        L_b86:
            v78 = *(uint64_u *)&local_1b8[104];
            v79 = *(ptr_u *)&local_1b8[88];
            v80 = v78 - 16;
            v81 = (uint32_t)v78;
            v82 = (uint8_t)v78 & 0x10;
            v83 = v82 == 0 ? (uint32_t)v78 : (uint32_t)v80;
            v84 = v82 != 0 ? *(uint64_u *)&local_1b8[96] + ((uint64_t)(uint32_t)v80 << 3) : (uint64_t)v79 + (v81 << 3);
            if (v83 >= 4) {
                v85 = (void *)a1->f0x0_64;
                *(uint32_u *)(v85 + 40) = 30;
                *(uint32_u *)(v85 + 44) = v83;
                VCALL(a1, 0)(a1, v81, v79, v78);
            }
            v86 = *(ptr_u *)v84;
            if (v86 == NULL) {
                v86 = (struct s_14497fb80_32 *)sub_1419370f0(a1);
                *(ptr_u *)v84 = v86;
            }
            v87 = *(uint8_t *)&local_1b8[51];
            v86->f0x0_8 = 0;
            v88 = v62 - v67;
            v86->f0x1_8 = v87;
            v86->f0x2_8 = *(uint8_t *)&local_1b8[49];
            v86->f0x3_8 = *(uint8_t *)&local_1b8[48];
            v86->f0x4_8 = *(uint8_t *)&local_1b8[47];
            v86->f0x5_8 = *(uint8_t *)&local_1b8[46];
            v86->f0x6_8 = *(uint8_t *)&local_1b8[45];
            v86->f0x7_8 = *(uint8_t *)&local_1b8[44];
            v86->f0x8_8 = *(uint8_t *)&local_1b8[43];
            v86->f0x9_8 = *(uint8_t *)&local_1b8[42];
            v86->f0xa_8 = *(uint8_t *)&local_1b8[41];
            v86->f0xb_8 = *(uint8_t *)&local_1b8[40];
            v86->f0xc_8 = *(uint8_t *)&local_1b8[39];
            v86->f0xd_8 = *(uint8_t *)&local_1b8[38];
            v86->f0xe_8 = *(uint8_t *)&local_1b8[37];
            v86->f0xf_8 = *(uint8_t *)&local_1b8[36];
            v86->f0x10_8 = *(uint8_t *)&local_1b8[50];
            memcpy(*(uint64_u *)v84 + 17, local_148, 256);
            if (v88 > 16) {
                v12 = v88;
            } else {
                v12 = v88;
                break;
            }
        }
    }
    if (v12 != 0) {
        v89 = (void *)a1->f0x0_64;
        *(uint32_u *)(v89 + 40) = 11;
        VTCALL(v89, 0)(a1);
    }
    *(ptr_u *)v1 = v11;
    *(uint64_u *)(v1 + 8) = v10;
    return 1;
}

int8_t sub_144980180(struct s_144980180_0 *a1)
{
    void *v1, *v2, *v4, *v7, *v11, *v15, *v17, *v23, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33,
        *v35;
    uint64_t v3, v5, v10, v12, v13, v18, v20, v22, v24;
    uint8_t v6, v8, v14, v21;
    uint32_t v9, v16;
    struct s_141937580_16 *v19;
    int32_t v34;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x28_64;
    v2 = v1 + 8;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
            return 0;
        }
        v3 = *(uint64_u *)v2;
    }
    v4 = *(ptr_u *)v1;
    v5 = v3 - 1;
    v6 = *(uint8_t *)v4;
    if (v3 == 1) {
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
            return 0;
        }
        v7 = *(ptr_u *)v1;
        v5 = *(uint64_u *)v2;
    } else {
        v7 = v4 + 1;
    }
    v8 = *(uint8_t *)v7;
    v9 = (uint32_t)v6 << 8;
    v10 = v5 - 1;
    v11 = v7 + 1;
    v12 = (uint32_t)(v9 + (uint64_t)v8 - 2);
    if (__builtin_expect(!!((v9 | v8) < 3), 0)) {
        v13 = v8;
    } else {
        for (;;) {
            if (v10 == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
                    return 0;
                }
                v11 = *(ptr_u *)v1;
                v10 = *(uint64_u *)v2;
            }
            v14 = *(uint8_t *)v11;
            v15 = (void *)a1->f0x0_64;
            local_48 = v12;
            local_50 = v14;
            v16 = (uint32_t)v14 & 0xf;
            *(uint32_u *)(v15 + 40) = 81;
            *(uint32_u *)(v15 + 44) = v16;
            *(uint32_u *)(a1->f0x0_64 + 48) = (uint32_t)v14 >> 4;
            VCALL(a1, 1)(a1, 1);
            if (v16 >= 4) {
                v17 = (void *)a1->f0x0_64;
                *(uint32_u *)(v17 + 40) = 31;
                *(uint32_u *)(v17 + 44) = v16;
                VCALL(a1, 0)(a1);
            }
            v18 = (uint64_t)a1 + ((uint64_t)v16 << 3) + 184;
            v19 = *(ptr_u *)v18;
            if (v19 == NULL) {
                v19 = (struct s_141937580_16 *)sub_141937580(a1);
                *(ptr_u *)v18 = v19;
            }
            v10 = v10 - 1;
            v11 = v11 + 1;
            if (v14 > 15) {
                v20 = 0;
                do {
                    if (__builtin_expect(!!(v10 == 0), 0)) {
                        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
                            return 0;
                        }
                        v11 = *(ptr_u *)v1;
                        v10 = *(uint64_u *)v2;
                    }
                    v21 = *(uint8_t *)v11;
                    v22 = v10 - 1;
                    if (__builtin_expect(!!(v10 == 1), 1)) {
                        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
                            return 0;
                        }
                        v23 = *(ptr_u *)v1;
                        v22 = *(uint64_u *)v2;
                    } else {
                        v23 = v11 + 1;
                    }
                    v10 = v22 - 1;
                    v11 = v23 + 1;
                    *(uint16_u *)((void *)v19 + ((int64_t)*(int32_u *)(g_14674af00 + v20) << 1)) = ((uint32_t)v21 << 8) | *(uint8_t *)v23;
                    v20 = v20 + 4;
                } while (v20 != 256);
            } else {
                v24 = 0;
                do {
                    if (v10 != 0) {
                        v25 = v11;
                        goto continue_b21;
                    }
                    if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
                        return 0;
                    }
                    v25 = *(ptr_u *)v1;
                    v10 = *(uint64_u *)v2;
                continue_b21:
                    v10 = v10 - 1;
                    v11 = v25 + 1;
                    *(uint16_u *)((void *)v19 + ((int64_t)*(int32_u *)(g_14674af00 + v24) << 1)) = *(uint8_t *)v25;
                    v24 = v24 + 4;
                } while (v24 != 256);
            }
            v26 = (void *)a1->f0x0_64;
            if (*(int32_u *)(v26 + 124) >= 2) {
                *(v256_u *)(v26 + 44) = v_zext16to32x8(*(uint128_u *)v19);
                *(uint32_u *)(v26 + 40) = 93;
                VTCALL(v26, 1)(a1, 2);
                v27 = (void *)a1->f0x0_64;
                *(v256_u *)(v27 + 44) = v_zext16to32x8(*(uint128_u *)((void *)v19 + 16));
                *(uint32_u *)(v27 + 40) = 93;
                VTCALL(v27, 1)(a1, 2);
                v28 = (void *)a1->f0x0_64;
                *(v256_u *)(v28 + 44) = v_zext16to32x8(*(uint128_u *)((void *)v19 + 32));
                *(uint32_u *)(v28 + 40) = 93;
                VTCALL(v28, 1)(a1, 2);
                v29 = (void *)a1->f0x0_64;
                *(v256_u *)(v29 + 44) = v_zext16to32x8(*(uint128_u *)((void *)v19 + 48));
                *(uint32_u *)(v29 + 40) = 93;
                VTCALL(v29, 1)(a1, 2);
                v30 = (void *)a1->f0x0_64;
                *(v256_u *)(v30 + 44) = v_zext16to32x8(*(uint128_u *)((void *)v19 + 64));
                *(uint32_u *)(v30 + 40) = 93;
                VTCALL(v30, 1)(a1, 2);
                v31 = (void *)a1->f0x0_64;
                *(v256_u *)(v31 + 44) = v_zext16to32x8(*(uint128_u *)((void *)v19 + 80));
                *(uint32_u *)(v31 + 40) = 93;
                VTCALL(v31, 1)(a1, 2);
                v32 = (void *)a1->f0x0_64;
                *(v256_u *)(v32 + 44) = v_zext16to32x8(*(uint128_u *)((void *)v19 + 96));
                *(uint32_u *)(v32 + 40) = 93;
                VTCALL(v32, 1)(a1, 2);
                v33 = (void *)a1->f0x0_64;
                *(v256_u *)(v33 + 44) = v_zext16to32x8(*(uint128_u *)((void *)v19 + 112));
                *(uint32_u *)(v33 + 40) = 93;
                VTCALL(v33, 1)(a1, 2);
            }
            v13 = (uint32_t)(v14 < 16) << 6;
            v34 = v13 + v12 - 129;
            if (v34 > 0) {
                v12 = (uint32_t)v34;
            } else {
                v12 = (uint32_t)v34;
                break;
            }
        }
    }
    if ((uint32_t)v12 != 0) {
        v35 = (void *)a1->f0x0_64;
        *(uint32_u *)(v35 + 40) = 11;
        VTCALL(v35, 0)(a1,   &v13);
    }
    *(ptr_u *)v1 = v11;
    *(uint64_u *)v2 = v10;
    return 1;
}

int8_t sub_1449804a0(struct s_1449804a0_0 *a1)
{
    void *v1, *v2, *v4, *v7, *v9, *v10, *v13, *v14, *v16;
    uint64_t v3, v5, v8, v12, v15;
    uint8_t v6, v11;
    uint32_t v17;

    v1 = (void *)a1->f0x28_64;
    v2 = v1 + 8;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
            return 0;
        }
        v3 = *(uint64_u *)v2;
    }
    v4 = *(ptr_u *)v1;
    v5 = v3 - 1;
    v6 = *(uint8_t *)v4;
    if (v3 == 1) {
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
            return 0;
        }
        v7 = *(ptr_u *)v1;
        v5 = *(uint64_u *)v2;
    } else {
        v7 = v4 + 1;
    }
    v8 = v5 - 1;
    if ((*(uint8_t *)v7 | ((uint32_t)v6 << 8)) != 4) {
        v9 = (void *)a1->f0x0_64;
        *(uint32_u *)(v9 + 40) = 11;
        VTCALL(v9, 0)(a1);
    }
    if (v5 == 1) {
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
            return 0;
        }
        v10 = *(ptr_u *)v1;
        v8 = *(uint64_u *)v2;
    } else {
        v10 = v7 + 1;
    }
    v11 = *(uint8_t *)v10;
    v12 = v8 - 1;
    if (__builtin_expect(!!(v8 == 1), 1)) {
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
            return 0;
        }
        v13 = *(ptr_u *)v1;
        v12 = *(uint64_u *)v2;
    } else {
        v13 = v10 + 1;
    }
    v14 = (void *)a1->f0x0_64;
    v15 = v12 - 1;
    v16 = v13 + 1;
    v17 = *(uint8_t *)v13 | ((uint32_t)v11 << 8);
    *(uint32_u *)(v14 + 40) = 82;
    *(uint32_u *)(v14 + 44) = v17;
    VCALL(a1, 1)(a1, 1);
    a1->f0x15c_32 = v17;
    *(ptr_u *)v1 = v16;
    *(uint64_u *)v2 = v15;
    return 1;
}

void sub_1449805a0(struct s_1449805a0_0 *a1)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a1->f0x24_32;
    if ((v1 & 0xfffffffe) != 200) {
        v2 = (void *)a1->f0x0_64;
        *(uint32_u *)(v2 + 40) = 20;
        *(uint32_u *)(v2 + 44) = v1;
        VCALL(a1, 0)(a1);
    }
    if ((uint32_t)sub_144980600(a1) != 2) {
        return;
    }
    v3 = (void *)a1->f0x0_64;
    *(uint32_u *)(v3 + 40) = 51;
    VTCALL(v3, 0)(a1);
    sub_141a1a1f0(a1); return;
}

uint64_t sub_144980600(struct s_144980600_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4;
    void *v5;

    v1 = a1->f0x24_32;
    v2 = v1 - 200;
    if (__builtin_expect(!!(v2 <= 10), 1)) {
        v3 = *(int32_u *)(g_14676f380 + ((uint64_t)v2 << 2)) + (uint64_t)g_14676f380;
        switch ((uint64_t)v2) {
        case 0:
            VCALL(&a1->f0x220_64, 1)(a1, v1, v3, g_14676f380);
            VCALL(&a1->f0x28_64, 2)(a1);
            a1->f0x24_32 = 201;
            break;
        case 1:
            break;
        case 2:
            return 1;
        case 3: case 4: case 5: case 6: case 7: case 8: case 10:
            return VCALL(&a1->f0x220_64, 0)(a1, v1, v3, g_14676f380);
        case 9:
            goto L_b6;
        default:
            __unreachable();
        }
        v4 = VCALL(&a1->f0x220_64, 0)(a1);
        if ((uint32_t)v4 != 1) {
            return v4;
        }
        sub_1449806a0(a1);
        a1->f0x24_32 = 202;
        return 1;
    }
    v3 = v2;
L_b6:
    v5 = (void *)a1->f0x0_64;
    *(uint32_u *)(v5 + 40) = 20;
    *(uint32_u *)(v5 + 44) = v1;
    VCALL(a1, 0)(a1, v1, v3);
    return 0;
}

void sub_1449806a0(struct s_1449806a0_0 *a1)
{
    uint32_t v1, v2, v3, v7, v8, v9;
    int8_t v4, v11;
    void *v5, *v10, *v12;
    struct s_1449806a0_32 *v6;

    v1 = a1->f0x38_32;
    if (v1 == 1) {
        v2 = v1;
        v3 = v1;
    } else if (v1 == 4) {
        if (a1->f0x168_8 == 0) {
            v2 = 4;
            v3 = 4;
        } else {
            v4 = a1->f0x169_8;
            if (v4 == 0) {
                v2 = 4;
                v3 = 4;
            } else if (v4 == 2) {
                v2 = 5;
                v3 = 4;
            } else {
                v5 = (void *)a1->f0x0_64;
                *(uint32_u *)(v5 + 40) = 114;
                *(uint32_u *)(v5 + 44) = v4;
                VCALL(a1, 1)(a1, 0xffffffff);
                v2 = 5;
                v3 = 4;
            }
        }
    } else if (v1 != 3) {
        v2 = 0;
        v3 = 0;
    } else if (a1->f0x160_8 != 0) {
        v2 = 3;
        v3 = 2;
    } else if (a1->f0x168_8 == 0) {
        v6 = (struct s_1449806a0_32 *)a1->f0x120_64;
        v7 = v6->f0x0_32;
        v8 = v6->f0x60_32;
        v9 = v6->f0xc0_32;
        if (((v9 ^ 3) | ((v8 ^ 2) | (v7 ^ 1))) == 0) {
            v2 = 3;
            v3 = 2;
        } else if (((v9 ^ 0x42) | ((v8 ^ 0x47) | (v7 ^ 0x52))) != 0) {
            v10 = (void *)a1->f0x0_64;
            *(uint32_u *)(v10 + 44) = v7;
            *(uint32_u *)(v10 + 48) = v8;
            *(uint32_u *)(v10 + 52) = v9;
            *(uint32_u *)(v10 + 40) = 111;
            VTCALL(v10, 1)(a1, 1, v9);
            v2 = 3;
            v3 = 2;
        } else {
            v2 = 2;
            v3 = 2;
        }
    } else {
        v11 = a1->f0x169_8;
        if (v11 == 0) {
            v2 = 2;
            v3 = 2;
        } else if (v11 == 1) {
            v2 = 3;
            v3 = 2;
        } else {
            v12 = (void *)a1->f0x0_64;
            *(uint32_u *)(v12 + 40) = 114;
            *(uint32_u *)(v12 + 44) = v11;
            VCALL(a1, 1)(a1, 0xffffffff);
            v2 = 3;
            v3 = 2;
        }
    }
    a1->f0x3c_32 = v2;
    a1->f0x40_32 = v3;
    a1->f0x44_64 = 0x100000001;
    a1->f0x50_64 = 0x3ff0000000000000;
    a1->f0x58_16 = 0;
    a1->f0x5c_32 = 0;
    a1->f0x60_16 = 257;
    a1->f0x62_8 = 0;
    a1->f0x64_32 = 2;
    a1->f0x68_8 = 1;
    a1->f0x6c_32 = 256;
    a1->f0x90_64 = 0;
    a1->f0x70_16 = 0;
    a1->f0x72_8 = 0;
    return;
}

void sub_144980860(struct s_144980860_0 *a1)
{
    int32_t v1;
    void *v2, *v3, *v4;

    v1 = a1->f0x24_32;
    if (v1 - 205 > 1 || a1->f0x58_8 != 0) {
        if (v1 != 210) {
            if (v1 == 207) {
                a1->f0x24_32 = 210;
            } else {
                v2 = (void *)a1->f0x0_64;
                *(uint32_u *)(v2 + 40) = 20;
                *(uint32_u *)(v2 + 44) = v1;
                VCALL(a1, 0)(a1);
            }
        }
    } else {
        if (a1->f0x98_32 < a1->f0x78_32) {
            v3 = (void *)a1->f0x0_64;
            *(uint32_u *)(v3 + 40) = 67;
            VTCALL(v3, 0)(a1);
        }
        VCALL(&a1->f0x200_64, 1)(a1);
        a1->f0x24_32 = 210;
    }
    for (;;) {
        v4 = (void *)a1->f0x220_64;
        if (*(uint8_t *)(v4 + 33) != 0) break;
        if (((uint32_t (*)(FD_ANYARGS))VTCALL(v4, 0))(a1)   == 0) {
            return;
        }
    }
    VCALL(&a1->f0x28_64, 6)(a1);
    sub_141a1a1f0(a1); return;
}

uint64_t sub_144980910(struct s_144980910_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_144980910_32 *v4;
    int32_t v5, v6;

    v1 = a1->f0x24_32;
    if (__builtin_expect(!!(v1 == 204), 0)) {
        return sub_1449809f0(a1);
    }
    if (v1 != 203) {
        if (v1 != 202) {
            v2 = (void *)a1->f0x0_64;
            *(uint32_u *)(v2 + 40) = 20;
            *(uint32_u *)(v2 + 44) = v1;
            VCALL(a1, 0)(a1);
            return sub_1449809f0(a1);
        }
        v3 = sub_144983900(a1);
        if (a1->f0x58_8 != 0) {
            a1->f0x24_32 = 207;
            return v3;
        }
        a1->f0x24_32 = 203;
    }
    if (*(uint8_t *)(a1->f0x220_64 + 32) == 0) {
        a1->f0xa4_32 = a1->f0x9c_32;
        return sub_1449809f0(a1);
    }
    v4 = (struct s_144980910_32 *)a1->f0x10_64;
    for (;;) {
        if (v4 != NULL) {
            ((fn_t)v4->f0x0_64)(a1, v4);
        }
        v3 = VCALL(&a1->f0x220_64, 0)(a1);
        if ((uint32_t)v3 == 0) {
            return v3;
        }
        if ((uint32_t)v3 == 2) break;
        v4 = (struct s_144980910_32 *)a1->f0x10_64;
        if (((((uint32_t)v3 & 0xfffffffd) != 1) | (v4 == NULL)) != 0) continue;
        v5 = v4->f0xc_32;
        v6 = v4->f0x8_32 + 1;
        v4->f0x8_32 = v6;
        if (v6 >= v5) {
            v4->f0xc_32 = v5 + a1->f0x184_32;
        }
    }
    a1->f0xa4_32 = a1->f0x9c_32;
    return sub_1449809f0(a1);
}

int32_t sub_1449809f0(struct s_1449809f0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v2, v4;
    void *v3;

    if (a1->f0x24_32 != 204) {
        VCALL(&a1->f0x200_64, 0)(a1);
        a1->f0x98_32 = 0;
        a1->f0x24_32 = 204;
    }
    if (*(uint8_t *)(a1->f0x200_64 + 16) == 0) {
        a1->f0x24_32 = 206 - (uint32_t)(a1->f0x59_8 == 0);
        return (rbx & 0xffffffffffffff00) | 1;
    }
    v1 = a1->f0x98_32;
    for (;;) {
        v2 = a1->f0x78_32;
        if (v1 >= v2) {
            VCALL(&a1->f0x200_64, 1)(a1);
            VCALL(&a1->f0x200_64, 0)(a1);
            a1->f0x98_32 = 0;
            if (*(uint8_t *)(a1->f0x200_64 + 16) == 0) break;
            v1 = 0;
        } else {
            v3 = (void *)a1->f0x10_64;
            if (v3 != NULL) {
                *(uint32_u *)(v3 + 8) = v1;
                *(uint32_u *)(v3 + 12) = v2;
                VTCALL(v3, 0)(a1);
                v1 = a1->f0x98_32;
            }
            VCALL(&a1->f0x208_64, 1)(a1, 0, (void *)a1 + 152, 0);
            v4 = a1->f0x98_32;
            if (v4 == v1) {
                return 0;
            }
            v1 = v4;
            rbx = 0;
        }
    }
    a1->f0x24_32 = 206 - (uint32_t)(a1->f0x59_8 == 0);
    return (rbx & 0xffffffffffffff00) | 1;
}

void sub_144980ae0(struct s_144980ae0_0 *a1)
{
    uint64_t rdx;
    uint32_t v1, v3, v4;
    void *v2, *v5, *v6;
    uint32_t local_1c;

    v1 = a1->f0x24_32;
    if (v1 != 205) {
        v2 = (void *)a1->f0x0_64;
        *(uint32_u *)(v2 + 40) = 20;
        *(uint32_u *)(v2 + 44) = v1;
        VCALL(a1, 0)(a1);
    }
    v3 = a1->f0x78_32;
    v4 = a1->f0x98_32;
    if (v4 >= v3) {
        v5 = (void *)a1->f0x0_64;
        *(uint32_u *)(v5 + 40) = 123;
        VTCALL(v5, 1)(a1, 0xffffffff); return;
    }
    v6 = (void *)a1->f0x10_64;
    if (v6 != NULL) {
        *(uint32_u *)(v6 + 8) = v4;
        *(uint32_u *)(v6 + 12) = v3;
        VTCALL(v6, 0)(a1);
    }
    local_1c = 0;
    VCALL(&a1->f0x208_64, 1)(a1, rdx, &local_1c, 1);
    a1->f0x98_32 = a1->f0x98_32 + local_1c;
    return;
}

int8_t sub_144980b90(struct s_144980b90_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6;
    void *v2, *v8, *v9, *v10;
    uint64_t v7;
    uint8_t v11;

    v1 = a1->f0x1fc_32;
    v2 = (void *)a1->f0x0_64;
    *(uint32_u *)(v2 + 40) = 121;
    *(uint32_u *)(v2 + 44) = v1;
    *(uint32_u *)(a1->f0x0_64 + 48) = a2;
    VCALL(a1, 1)(a1, 0xffffffff);
    v3 = ((a2 + 1) & 7) | 0xd0;
    v4 = ((a2 + 2) & 7) | 0xd0;
    v5 = ((a2 - 1) & 7) | 0xd0;
    v6 = ((a2 + 6) & 7) | 0xd0;
    v7 = v1;
    for (;;) {
        if ((int32_t)v7 >= 192) {
            if ((uint32_t)(v7 - 216) < 0xfffffff8 || (uint32_t)v7 == v3 || (uint32_t)v7 == v4) {
                v8 = (void *)a1->f0x0_64;
                *(uint32_u *)(v8 + 40) = 97;
                *(uint32_u *)(v8 + 44) = v7;
                *(uint32_u *)(a1->f0x0_64 + 48) = 3;
                VCALL(a1, 1)(a1, 4);
            } else {
                if ((uint32_t)v7 == v5 || (uint32_t)v7 == v6) goto L_144980c20;
                v9 = (void *)a1->f0x0_64;
                *(uint32_u *)(v9 + 40) = 97;
                *(uint32_u *)(v9 + 44) = v7;
                *(uint32_u *)(a1->f0x0_64 + 48) = 1;
                VCALL(a1, 1)(a1, 4);
                a1->f0x1fc_32 = 0;
            }
            return 1;
        }
    L_144980c20:
        v10 = (void *)a1->f0x0_64;
        *(uint32_u *)(v10 + 40) = 97;
        *(uint32_u *)(v10 + 44) = v7;
        *(uint32_u *)(a1->f0x0_64 + 48) = 2;
        VCALL(a1, 1)(a1, 4);
        if ((uint8_t)sub_14497f310(a1) == 0) {
            v11 = 0;
            break;
        }
        v7 = a1->f0x1fc_32;
    }
    return v11;
}

void sub_144980cd0(struct s_144980cd0_0 *a1)
{
    uint64_t v1, v4;
    void *v2;
    int64_t v3;

    v1 = VCALL(&a1->f0x8_64, 0)(a1, 1, 128);
    a1->f0x238_64 = v1;
    *(ptr_u *)v1 = (void *)sub_144980d90;
    if ((int32_t)a1->f0x38_32 >= 1) {
        v2 = (void *)(a1->f0x120_64 + 88);
        v3 = 0;
        do {
            v4 = VCALL(&a1->f0x8_64, 0)(a1, 1, 256);
            *(uint64_u *)v2 = v4;
            *(v256_u *)v4 = v256(0, 0, 0, 0);
            *(v256_u *)(v4 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)(v4 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(v4 + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(v4 + 128) = v256(0, 0, 0, 0);
            *(v256_u *)(v4 + 160) = v256(0, 0, 0, 0);
            *(v256_u *)(v4 + 192) = v256(0, 0, 0, 0);
            *(v256_u *)(v4 + 224) = v256(0, 0, 0, 0);
            *(uint32_u *)(v1 + (v3 << 2) + 88) = 0xffffffff;
            v3 = v3 + 1;
            v2 = v2 + 96;
        } while (v3 < (int32_t)a1->f0x38_32);
    }
    return;
}

void sub_144980d90(struct s_144980d90_0 *a1)
{
    void *v1, *v13, *v14, *v19, *v34;
    struct s_144980d90_32 *v2;
    uint32_t v3, v6, v7, v8;
    uint64_t v4, v12, v18;
    int64_t v5;
    struct s_144980d90_33 *v9, *v10, *v11;
    v256_t v15, v20, v39, v51;
    uint128_t v16, v17, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v35, v36, v37,
        v38, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v53;

    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v1 = (void *)a1->f0x238_64;
    v2 = (struct s_144980d90_32 *)a1->f0x120_64;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = v2->f0x24_32;
        v7 = v6 - 1;
        if (__builtin_expect(!!(v7 <= 7), 1)) {
            switch ((uint64_t)v7) {
            case 0:
                v4 = (uint64_t)sub_144d8b9e0;
                v3 = 0;
                goto L_b12;
            case 1:
                v4 = (uint64_t)sub_144d8b510;
                break;
            case 2: case 4: case 5: case 6:
                goto L_b9;
            case 3:
                v4 = (uint64_t)sub_144d8b1e0;
                break;
            case 7:
                v8 = a1->f0x5c_32;
                if (v8 <= 2) {
                    v4 = *(uint64_u *)(g_1466a2e20 + ((uint64_t)v8 << 3));
                    v3 = v8;
                    goto L_b12;
                }
                v9 = (struct s_144980d90_33 *)a1->f0x0_64;
                v9->f0x28_32 = 48;
                ((fn_t)v9->f0x0_64)(a1, v6);
                v3 = v3;
                goto L_b12;
            default:
                __unreachable();
            }
            v3 = 0;
            goto L_b12;
        }
    L_b9:
        v10 = (struct s_144980d90_33 *)a1->f0x0_64;
        v10->f0x28_32 = 7;
        v11 = (struct s_144980d90_33 *)a1->f0x0_64;
        v10->f0x2c_32 = v6;
        ((fn_t)v11->f0x0_64)(a1, v6);
        v3 = v3;
    L_b12:
        *(uint64_u *)(v1 + (v5 << 3) + 8) = v4;
        if (v2->f0x30_8 == 0) goto continue_b22;
        v12 = (uint64_t)v1 + (v5 << 2) + 88;
        if (*(uint32_u *)v12 == v3) goto continue_b22;
        v13 = (void *)v2->f0x50_64;
        if (v13 == NULL) goto continue_b22;
        *(uint32_u *)v12 = v3;
        v14 = (void *)v2->f0x58_64;
        if (__builtin_expect(!!(v3 == 0), 1)) {
            *(v256_u *)v14 = v_zext16to32x8(*(uint128_u *)v13);
            *(v256_u *)(v14 + 32) = v_zext16to32x8(*(uint128_u *)(v13 + 16));
            *(v256_u *)(v14 + 64) = v_zext16to32x8(*(uint128_u *)(v13 + 32));
            *(v256_u *)(v14 + 96) = v_zext16to32x8(*(uint128_u *)(v13 + 48));
            *(v256_u *)(v14 + 128) = v_zext16to32x8(*(uint128_u *)(v13 + 64));
            *(v256_u *)(v14 + 160) = v_zext16to32x8(*(uint128_u *)(v13 + 80));
            *(v256_u *)(v14 + 192) = v_zext16to32x8(*(uint128_u *)(v13 + 96));
            v15 = v_zext16to32x8(*(uint128_u *)(v13 + 112));
            v16 = trunc128_256(v15);
            v17 = extract128_256(v15, 128);
            *(v256_u *)(v14 + 224) = concat256_128(v17, v16);
        } else if (v3 != 1) {
            v18 = 0;
            do {
                v19 = v13 + (v18 << 1);
                v20 = *(v256_u *)(g_1466a2cd0 + v18);
                v21 = v_fconvert64to32x4(v_fmul64x4(v20, v_sitof32to64x4(v_zext16to32x4((uint64_t)insert128(insert128(insert128((uint128_t)*(uint16_u *)v19, *(uint16_u *)(v19 + 16), 16, 16), *(uint16_u *)(v19 + 32), 32, 16), *(uint16_u *)(v19 + 48), 48, 16)))));
                v22 = v_fconvert64to32x4(v_fmul64x4(v_fmul64x4(v256(0x3ff63150b14861ef, 0x3ff63150b14861ef, 0x3ff63150b14861ef, 0x3ff63150b14861ef), v20), v_sitof32to64x4(v_zext16to32x4((uint64_t)insert128(insert128(insert128((uint128_t)*(uint16_u *)(v19 + 2), *(uint16_u *)(v19 + 18), 16, 16), *(uint16_u *)(v19 + 34), 32, 16), *(uint16_u *)(v19 + 50), 48, 16)))));
                v23 = v_fconvert64to32x4(v_fmul64x4(v_fmul64x4(v256(0x3ff4e7ae914d6fca, 0x3ff4e7ae914d6fca, 0x3ff4e7ae914d6fca, 0x3ff4e7ae914d6fca), v20), v_sitof32to64x4(v_zext16to32x4((uint64_t)insert128(insert128(insert128((uint128_t)*(uint16_u *)(v19 + 4), *(uint16_u *)(v19 + 20), 16, 16), *(uint16_u *)(v19 + 36), 32, 16), *(uint16_u *)(v19 + 52), 48, 16)))));
                v24 = v_fconvert64to32x4(v_fmul64x4(v_fmul64x4(v256(0x3ff2d062ef6c11aa, 0x3ff2d062ef6c11aa, 0x3ff2d062ef6c11aa, 0x3ff2d062ef6c11aa), v20), v_sitof32to64x4(v_zext16to32x4((uint64_t)insert128(insert128(insert128((uint128_t)*(uint16_u *)(v19 + 6), *(uint16_u *)(v19 + 22), 16, 16), *(uint16_u *)(v19 + 38), 32, 16), *(uint16_u *)(v19 + 54), 48, 16)))));
                v25 = v_fconvert64to32x4(v_fmul64x4(v20, v_sitof32to64x4(v_zext16to32x4((uint64_t)insert128(insert128(insert128((uint128_t)*(uint16_u *)(v19 + 8), *(uint16_u *)(v19 + 24), 16, 16), *(uint16_u *)(v19 + 40), 32, 16), *(uint16_u *)(v19 + 56), 48, 16)))));
                v26 = v_fconvert64to32x4(v_fmul64x4(v_fmul64x4(v256(0x3fe92469c0a7bf3b, 0x3fe92469c0a7bf3b, 0x3fe92469c0a7bf3b, 0x3fe92469c0a7bf3b), v20), v_sitof32to64x4(v_zext16to32x4((uint64_t)insert128(insert128(insert128((uint128_t)*(uint16_u *)(v19 + 10), *(uint16_u *)(v19 + 26), 16, 16), *(uint16_u *)(v19 + 42), 32, 16), *(uint16_u *)(v19 + 58), 48, 16)))));
                v27 = v_fconvert64to32x4(v_fmul64x4(v_fmul64x4(v256(0x3fe1517a7bc720bb, 0x3fe1517a7bc720bb, 0x3fe1517a7bc720bb, 0x3fe1517a7bc720bb), v20), v_sitof32to64x4(v_zext16to32x4((uint64_t)insert128(insert128(insert128((uint128_t)*(uint16_u *)(v19 + 12), *(uint16_u *)(v19 + 28), 16, 16), *(uint16_u *)(v19 + 44), 32, 16), *(uint16_u *)(v19 + 60), 48, 16)))));
                v28 = v_fconvert64to32x4(v_fmul64x4(v_sitof32to64x4(v_zext16to32x4((uint64_t)insert128(insert128(insert128((uint128_t)*(uint16_u *)(v19 + 14), *(uint16_u *)(v19 + 30), 16, 16), *(uint16_u *)(v19 + 46), 32, 16), *(uint16_u *)(v19 + 62), 48, 16))), v_fmul64x4(v256(0x3fd1a855de72ab5d, 0x3fd1a855de72ab5d, 0x3fd1a855de72ab5d, 0x3fd1a855de72ab5d), v20)));
                __unknown("unlifted vpermps",   v25,   u128(0x400000000, 0x400000000),   v26,   u128(0x400000000, 0x400000000),   &v29,   &v30);
                __unknown("unlifted vpermps",   v27,   u128(0x400000000, 0x400000000),   v28,   u128(0x400000000, 0x400000000),   &v31,   &v32);
                __unknown("unlifted vpermps",   v23,   u128(0x400000000, 0x400000000),   v24,   u128(0x400000000, 0x400000000),   &v33);
                v34 = v14 + (v18 << 2);
                *(v256_u *)v34 = v_shuffle64x4(zext256_128(v_shuffle64x2(v33, v_shuffle32x4(v21, v22, 0, 4, 1, 5), 2, 1)), v_shuffle64x4(concat256_128(v29, v30), concat256_128(v31, v32), 0, 1, 2, 7), 0, 1, 6, 7);
                __unknown("unlifted vpermps",   v25,   u128(0x600000002, 0x600000002),   v26,   u128(0x600000002, 0x600000002),   &v35,   &v36);
                __unknown("unlifted vpermps",   v27,   u128(0x600000002, 0x600000002),   v28,   u128(0x600000002, 0x600000002),   &v37,   &v38);
                v39 = v_shuffle64x4(concat256_128(v35, v36), concat256_128(v37, v38), 0, 1, 2, 7);
                __unknown("unlifted vpermps",   u128(0x600000002, 0x600000002),   v23,   u128(0x600000002, 0x600000002),   v24,   &v40);
                *(v256_u *)(v34 + 64) = v_shuffle64x4(zext256_128(v_shuffle64x2(v40, v_shuffle32x4(v21, v22, 2, 6, 3, 7), 2, 1)), v39, 0, 1, 6, 7);
                __unknown("unlifted vpermps",   u128(0x500000001, 0x500000001),   v25,   u128(0x500000001, 0x500000001),   v26,   &v41,   &v42);
                __unknown("unlifted vpermps",   u128(0x500000001, 0x500000001),   v27,   u128(0x500000001, 0x500000001),   v28,   &v43,   &v44);
                __unknown("unlifted vpermps",   u128(0x500000001, 0x500000001),   v21,   u128(0x500000001, 0x500000001),   v22,   &v45);
                *(v256_u *)(v34 + 32) = v_shuffle64x4(zext256_128(v_shuffle64x2(v_shuffle32x4(v23, v24, 0, 4, 1, 5), v45, 2, 1)), v_shuffle64x4(concat256_128(v41, v42), concat256_128(v43, v44), 0, 1, 2, 7), 0, 1, 6, 7);
                __unknown("unlifted vpermps",   u128(0x700000003, 0x700000003),   v21,   u128(0x700000003, 0x700000003),   v22,   &v46);
                __unknown("unlifted vpermps",   v25,   u128(0x700000003, 0x700000003),   v26,   u128(0x700000003, 0x700000003),   &v47,   &v48);
                __unknown("unlifted vpermps",   v27,   u128(0x700000003, 0x700000003),   v28,   u128(0x700000003, 0x700000003),   &v49,   &v50);
                *(v256_u *)(v34 + 96) = v_shuffle64x4(zext256_128(v_shuffle64x2(v_shuffle32x4(v23, v24, 2, 6, 3, 7), v46, 2, 1)), v_shuffle64x4(concat256_128(v47, v48), concat256_128(v49, v50), 0, 1, 2, 7), 0, 1, 6, 7);
                v18 = v18 + 32;
            } while (v18 != 64);
        } else {
            *(v256_u *)v14 = v_lshr32x8(v_add32x8(v_mul32x8(v_zext16to32x8(*(uint128_u *)v13), v256(0x11a8000022a3, 0x324900004000, 0x4b420000539f, 0x58c500004000)), v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800)), 12);
            *(v256_u *)(v14 + 32) = v_lshr32x8(v_add32x8(v_mul32x8(v_zext16to32x8(*(uint128_u *)(v13 + 16)), *(v256_u *)&g_1461823e0), v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800)), 12);
            *(v256_u *)(v14 + 64) = v_lshr32x8(v_add32x8(v_mul32x8(v_zext16to32x8(*(uint128_u *)(v13 + 32)), *(v256_u *)&g_146182400), v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800)), 12);
            *(v256_u *)(v14 + 96) = v_lshr32x8(v_add32x8(v_mul32x8(v_zext16to32x8(*(uint128_u *)(v13 + 48)), *(v256_u *)&g_146182420), v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800)), 12);
            *(v256_u *)(v14 + 128) = v_lshr32x8(v_add32x8(v_mul32x8(v_zext16to32x8(*(uint128_u *)(v13 + 64)), v256(0x11a8000022a3, 0x324900004000, 0x4b420000539f, 0x58c500004000)), v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800)), 12);
            *(v256_u *)(v14 + 160) = v_lshr32x8(v_add32x8(v_mul32x8(v_zext16to32x8(*(uint128_u *)(v13 + 80)), *(v256_u *)&g_146182440), v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800)), 12);
            *(v256_u *)(v14 + 192) = v_lshr32x8(v_add32x8(v_mul32x8(v_zext16to32x8(*(uint128_u *)(v13 + 96)), *(v256_u *)&g_146182460), v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800)), 12);
            v51 = v_lshr32x8(v_add32x8(v_mul32x8(v_zext16to32x8(*(uint128_u *)(v13 + 112)), *(v256_u *)&g_146182480), v256(0x80000000800, 0x80000000800, 0x80000000800, 0x80000000800)), 12);
            v52 = trunc128_256(v51);
            v53 = extract128_256(v51, 128);
            *(v256_u *)(v14 + 224) = concat256_128(v53, v52);
        }
    continue_b22:
        v5 = v5 + 1;
        v2 = (void *)v2 + 96;
    } while (v5 < (int32_t)a1->f0x38_32);
    return;
}

void *sub_144981410(struct s_144981410_0 *a1, struct s_144981410_1 *a2, void *a3, void *a4, uint32_t a5)
{
    void *v1, *v2, *v6, *v17;
    uint32_t v3, v5, v44;
    uint64_t v4, v12, v14, v15, v16, v42, v46, v47, v75;
    uint16_t v7, v9;
    int16_t v8, v10, v11;
    float v13, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v43, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v66, v67, v68;
    v256_t v45, v65, v69, v70, v71, v72, v73;
    uint128_t v74;
    uint8_t local_1d8[256];

    v1 = (void *)a1->f0x188_64;
    v2 = (void *)a2->f0x58_64;
    v3 = a5;
    v4 = 0;
    v5 = 9;
    do {
        v6 = a3 + v4;
        v7 = *(uint16_u *)(v6 + 32);
        v8 = *(uint16_u *)(v6 + 16);
        v9 = *(uint16_u *)(v6 + 48);
        if ((uint16_t)(v7 | v8) != 0) {
            v10 = v7;
            v11 = v9;
        } else {
            if (v9 != 0) {
                v11 = v9;
            } else {
                if (*(uint16_u *)(v6 + 64) == 0 && *(uint16_u *)(v6 + 80) == 0) {
                    if (*(uint16_u *)(v6 + 96) == 0 && *(uint16_u *)(v6 + 112) == 0) {
                        v12 = v4 << 1;
                        v13 = (float)(int32_t)*(int16_u *)v6 * *(float_u *)(v2 + v12);
                        v14 = (uint64_t)local_1d8 + v12;
                        *(float_u *)v14 = v13;
                        *(float_u *)(v14 + 32) = v13;
                        *(float_u *)(v14 + 64) = v13;
                        *(float_u *)(v14 + 96) = v13;
                        *(float_u *)(v14 + 128) = v13;
                        *(float_u *)(v14 + 160) = v13;
                        *(float_u *)(v14 + 192) = v13;
                        v15 = 224;
                        goto continue_b10;
                    }
                }
                v11 = 0;
            }
            v10 = 0;
        }
        v16 = v4 << 1;
        v17 = v2 + v16;
        v18 = (float)(int32_t)v10 * *(float_u *)(v17 + 64);
        v19 = (float)(int32_t)*(int16_u *)v6 * *(float_u *)v17;
        v20 = (float)(int32_t)*(int16_u *)(v6 + 64) * *(float_u *)(v17 + 128);
        v21 = (float)(int32_t)*(int16_u *)(v6 + 96) * *(float_u *)(v17 + 192);
        v22 = (float)(int32_t)*(int16_u *)(v6 + 80) * *(float_u *)(v17 + 160);
        v23 = v20 + v19;
        v24 = v19 - v20;
        v25 = v21 + v18;
        v26 = f32_fma(1.4142135f, v18 - v21, -v25);
        v27 = v23 + v25;
        v28 = v23 - v25;
        v29 = (float)(int32_t)v8 * *(float_u *)(v17 + 32);
        v30 = (float)(int32_t)*(int16_u *)(v6 + 112) * *(float_u *)(v17 + 224);
        v31 = v24 + v26;
        v32 = v24 - v26;
        v33 = (float)(int32_t)v11 * *(float_u *)(v17 + 96);
        v34 = v22 + v33;
        v35 = v22 - v33;
        v36 = v30 + v29;
        v37 = v29 - v30;
        v38 = v36 + v34;
        v39 = (v37 + v35) * 1.847759f;
        v40 = v39 + f32_fma(v35, -2.613126f, -v38);
        v41 = f32_fma(1.4142135f, v36 - v34, -v40);
        v42 = (uint64_t)local_1d8 + v16;
        *(float_u *)v42 = v38 + v27;
        *(float_u *)(v42 + 224) = v27 - v38;
        *(float_u *)(v42 + 32) = v40 + v31;
        *(float_u *)(v42 + 192) = v31 - v40;
        v43 = v41 + f32_fma(v37, 1.0823922f, -v39);
        *(float_u *)(v42 + 64) = v41 + v32;
        *(float_u *)(v42 + 160) = v32 - v41;
        *(float_u *)(v42 + 128) = v43 + v28;
        v15 = 96;
        v13 = v28 - v43;
    continue_b10:
        v44 = v5 - 1;
        *(float_u *)(local_1d8 + v15 + (v4 << 1)) = v13;
        v4 = v4 + 2;
        v5 = v44;
    } while (v5 > 1);
    v45 = *(v256_t *)&g_146181040;
    v46 = 0;
    do {
        v47 = (uint64_t)local_1d8 + (v46 << 2);
        v48 = *(float_u *)(v47 + 16);
        v49 = *(float_u *)v47;
        v50 = *(float_u *)(v47 + 8);
        v51 = *(float_u *)(v47 + 24);
        v52 = *(float_u *)(v47 + 20);
        v53 = *(float_u *)(v47 + 12);
        v54 = *(float_u *)(v47 + 4);
        v56 = v49 - v48;
        v55 = v49 + v48;
        v57 = v51 + v50;
        v58 = v53 + v52;
        v59 = v52 - v53;
        v60 = *(float_u *)(v47 + 28);
        v61 = f32_fma(1.4142135f, v50 - v51, -v57);
        v62 = v60 + v54;
        v63 = v54 - v60;
        v64 = v62 + v58;
        v65 = zext256_32(as_u32(v55 - v57));
        v66 = (v63 + v59) * 1.847759f;
        v67 = v66 + f32_fma(v59, -2.613126f, -v64);
        v68 = f32_fma(1.4142135f, v62 - v58, -v67);
        v69 = concat256_128(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v68), (uint128_t)as_u32(v56 - v61), 0, 4, 2, 3), (uint128_t)as_u32(v68 + f32_fma(v63, 1.0823922f, -v66)), 0, 1, 4, 3), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v64), (uint128_t)as_u32(v57 + v55), 0, 4, 2, 3), (uint128_t)as_u32(v67), 0, 1, 4, 3), (uint128_t)as_u32(v61 + v56), 0, 1, 2, 4));
        v70 = v_shuffle32x8(v69, v_shuffle32x8(v65, v65, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15);
        v71 = v_shuffle32x8(v70, v70, 1, 0, 11, 10, 5, 4, 15, 14);
        v72 = v_ftosi_rtz32x8(v_shuffle32x8(v_fadd32x8(v71, v69), v_fsub32x8(v70, v71), 0, 9, 2, 11, 4, 13, 6, 15));
        v73 = concat256_128(pshufb(extract128_256(v72, 128), extract128_256(v45, 128)), pshufb(trunc128_256(v72), trunc128_256(v45)));
        v74 = v_lshr16x8(v_add16x8(trunc128_256(v_shuffle64x4(v73, v73, 0, 2, 2, 3)), u128(0x4000400040004, 0x4000400040004)), 3) & u128(0x3ff03ff03ff03ff, 0x3ff03ff03ff03ff);
        v75 = *(uint64_u *)(a4 + v46) + v3;
        *(uint8_t *)v75 = *(uint8_t *)(v1 + (uint16_t)v74 + 128);
        *(uint8_t *)(v75 + 7) = *(uint8_t *)(v1 + (uint16_t)(v74 >> 16) + 128);
        *(uint8_t *)(v75 + 1) = *(uint8_t *)(v1 + (uint16_t)(v74 >> 32) + 128);
        *(uint8_t *)(v75 + 6) = *(uint8_t *)(v1 + (uint16_t)(v74 >> 48) + 128);
        *(uint8_t *)(v75 + 2) = *(uint8_t *)(v1 + (uint16_t)(v74 >> 64) + 128);
        *(uint8_t *)(v75 + 5) = *(uint8_t *)(v1 + (uint16_t)(v74 >> 80) + 128);
        *(uint8_t *)(v75 + 4) = *(uint8_t *)(v1 + (uint16_t)(v74 >> 96) + 128);
        *(uint8_t *)(v75 + 3) = *(uint8_t *)(v1 + (uint16_t)(v74 >> 112) + 128);
        v46 = v46 + 8;
    } while (v46 != 64);
    return v1;
}

void sub_144981920(uint32_t a1, struct s_144981920_1 *a2)
{
    int32_t v1;
    bool v2;

    v1 = a1 - 32;
    v2 = v1 > -1;
    a2->f0xb0_32 = v2 ? 0 : (v2 ? 0 : v1);
    a2->f0x28_64 = v2 ? (uint64_t)sub_14497ee00 : (uint64_t)sub_144981950;
    return;
}

int32_t sub_144981950(struct s_144981950_0 *a1)
{
    void *v1, *v4, *v5, *v9, *v27;
    struct s_144981950_32 *v2;
    struct s_144981950_33 *v3, *v24, *v25;
    int64_t v6, v8, v13, v20, v21, v22, v23;
    uint8_t v7, v10;
    int32_t v11, v12, v14, v17, v18, v26, v28, v29;
    struct s_14497f010_1 *v15, *v19;
    int32_t v16;
    uint64_t local_48;

    v1 = (void *)a1->f0x28_64;
    v2 = (struct s_144981950_32 *)a1->f0x228_64;
    v3 = (struct s_144981950_33 *)v2->f0xf8_64;
    v4 = *(ptr_u *)v1;
    v5 = v1 + 8;
    v6 = *(uint64_u *)v5;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        if (v6 == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
                return 0;
            }
            v4 = *(ptr_u *)v1;
            v6 = *(uint64_u *)v5;
        }
        v7 = *(uint8_t *)v4;
        v8 = v6 - 1;
        if (v6 == 1) {
            if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
                return 0;
            }
            v9 = *(ptr_u *)v1;
            v8 = *(uint64_u *)v5;
        } else {
            v9 = v4 + 1;
        }
        v11 = (uint32_t)v7 << 8;
        v10 = *(uint8_t *)v9;
        v6 = v8 - 1;
        v4 = v9 + 1;
        v12 = v11 + (uint64_t)v10 - 2;
        if (__builtin_expect(!!((v11 | v10) < 2), 0)) {
            v13 = 0;
            v14 = v12;
            v15 = NULL;
            goto L_b26;
        }
        v16 = a1->f0x1fc_32;
        v17 = *(uint32_u *)(v16 == 254 ? (uint64_t)v2 + 176 : (uint64_t)v2 + ((int64_t)v16 << 2) - 716);
        v18 = v12 < v17 ? v12 : v17;
        v3 = (struct s_144981950_33 *)VCALL(&a1->f0x8_64, 1)(a1, 1, (uint64_t)v18 + 32);
        v3->f0x0_64 = 0;
        local_48 = (uint64_t)v3;
        v3->f0xc_32 = v12;
        v3->f0x8_8 = a1->f0x1fc_8;
        v19 = (void *)v3 + 32;
        v3->f0x10_32 = v18;
        v3->f0x18_64 = (uint64_t)v19;
        v2->f0xf8_64 = (uint64_t)v3;
        v2->f0x100_32 = 0;
        v20 = 0;
        v13 = v18;
    } else {
        v20 = v2->f0x100_32;
        v13 = v3->f0x10_32;
        local_48 = (uint64_t)v3;
        v19 = (struct s_14497f010_1 *)(v20 + v3->f0x18_64);
    }
    for (;;) {
        if ((uint32_t)v20 >= (uint32_t)v13) break;
        *(ptr_u *)v1 = v4;
        *(uint64_u *)v5 = v6;
        v2->f0x100_32 = v20;
        if (v6 == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 3))(a1)   == 0) {
                return 0;
            }
            v6 = *(uint64_u *)v5;
            v4 = *(ptr_u *)v1;
        }
        if ((uint32_t)v20 >= (uint32_t)v13 || v6 == 0) continue;
        v21 = v6 - 1;
        v22 = 0;
        for (;;) {
            *(uint8_t *)((void *)v19 + v22) = *(uint8_t *)(v4 + v22);
            v23 = v22 + 1;
            if ((uint32_t)((uint32_t)v20 + v22 + 1) >= (uint32_t)v13) break;
            if (__builtin_expect(!!(v21 != v22), 0)) {
                v22 = v23;
            } else {
                break;
            }
        }
        v20 = (uint32_t)v20 + (uint32_t)v23;
        v4 = v4 + v23;
        v6 = v6 - v23;
        v19 = (void *)v19 + v23;
    }
    v24 = (struct s_144981950_33 *)a1->f0x170_64;
    if (v24 == NULL) {
        v24 = (void *)a1 + 368;
    } else {
        for (;;) {
            v25 = (struct s_144981950_33 *)v24->f0x0_64;
            if (__builtin_expect(!!(v25 != NULL), 0)) {
                v24 = v25;
            } else {
                break;
            }
        }
    }
    v24->f0x0_64 = (uint64_t)v3;
    v14 = v3->f0xc_32 - (uint32_t)v13;
    v15 = (struct s_14497f010_1 *)v3->f0x18_64;
L_b26:
    v2->f0xf8_64 = 0;
    v26 = a1->f0x1fc_32;
    if (v26 == 238) {
        sub_14497f260(a1, v15, (uint32_t)v13, v14);
    } else if (v26 != 224) {
        v27 = (void *)a1->f0x0_64;
        v28 = (uint32_t)v13 + v14;
        *(uint32_u *)(v27 + 40) = 91;
        *(uint32_u *)(v27 + 44) = v26;
        *(uint32_u *)(a1->f0x0_64 + 48) = v28;
        VCALL(a1, 1)(a1, 1);
        v13 = v28;
    } else {
        sub_14497f010(a1, v15, (uint32_t)v13, v14);
    }
    v29 = (v13 & 0xffffffffffffff00) | 1;
    *(ptr_u *)v1 = v4;
    *(uint64_u *)v5 = v6;
    if ((int32_t)v14 < 1) {
        return v29;
    }
    VCALL(&a1->f0x28_64, 4)(a1, v14);
    return v29;
}

void sub_144981bb0(struct s_144981bb0_0 *a1, uint8_t a2)
{
    struct s_144981bb0_32 *v1;
    uint32_t v2, v5;
    void *v3;
    uint64_t v4;

    v1 = (struct s_144981bb0_32 *)VCALL(&a1->f0x8_64, 0)(a1, 1, 48);
    a1->f0x218_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)sub_144981c70;
    *(uint128_u *)&v1->f0x10_64 = 0;
    if (a1->f0x62_8 != 0) {
        v2 = a1->f0x17c_32;
        v1->f0x20_32 = v2;
        v3 = (void *)a1->f0x8_64;
        if (a2 == 0) {
            v1->f0x18_64 = VTCALL(v3, 2)(a1, 1, a1->f0x7c_32 * a1->f0x74_32, v2);
        } else {
            v4 = *(uint64_u *)(v3 + 32);
            v5 = (uint32_t)sub_14497a770(a1->f0x78_32, v2);
            v1->f0x10_64 = ((fn_t)v4)(a1, 1, 0, a1->f0x7c_32 * a1->f0x74_32, v5, v2);
        }
    }
    return;
}

uint64_t sub_144981c70(struct s_144981c70_0 *a1, uint32_t a2)
{
    struct s_144981c70_32 *v1;
    void *v2, *v4, *v5;
    uint64_t v3;

    v1 = (struct s_144981c70_32 *)a1->f0x218_64;
    if (a2 == 3) {
        if (v1->f0x10_64 == 0) {
            v2 = (void *)a1->f0x0_64;
            *(uint32_u *)(v2 + 40) = 4;
            VTCALL(v2, 0)(a1);
        }
        v3 = (uint64_t)sub_144981dc0;
    } else if (a2 == 2) {
        if (v1->f0x10_64 == 0) {
            v4 = (void *)a1->f0x0_64;
            *(uint32_u *)(v4 + 40) = 4;
            VTCALL(v4, 0)(a1);
        }
        v3 = (uint64_t)sub_144981ea0;
    } else {
        if (a2 != 0) {
            v5 = (void *)a1->f0x0_64;
            *(uint32_u *)(v5 + 40) = 4;
            v3 = VTCALL(v5, 0)(a1);
            v1->f0x24_64 = 0;
            return v3;
        }
        if (a1->f0x62_8 != 0) {
            v1->f0x8_64 = (uint64_t)sub_144981d30;
            if (v1->f0x18_64 != 0) {
                v3 = (uint64_t)sub_144981d30;
                v1->f0x24_64 = 0;
                return v3;
            }
            v3 = VCALL(&a1->f0x8_64, 7)(a1, v1->f0x10_64, 0, v1->f0x20_32, 1);
            v1->f0x18_64 = v3;
            v1->f0x24_64 = 0;
            return v3;
        }
        v3 = *(uint64_u *)(a1->f0x240_64 + 8);
    }
    v1->f0x24_64 = 0;
    v1->f0x8_64 = v3;
    return v3;
}

int32_t sub_144981d30(struct s_144981d30_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1, *v5;
    struct s_144981d30_32 *v2;
    uint32_t v3, v4, v7;
    uint64_t v6;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_24;

    v1 = (void *)a6;
    v2 = (struct s_144981d30_32 *)a1->f0x218_64;
    v3 = a7 - *(uint32_u *)v1;
    v4 = v2->f0x20_32;
    local_24 = 0;
    v5 = (void *)a1->f0x240_64;
    v6 = v2->f0x18_64;
    local_40 = (uint64_t)&local_24;
    local_48 = v6;
    local_38 = v3 >= v4 ? v4 : v3;
    VTCALL(v5, 1)(a1);
    VCALL(&a1->f0x250_64, 1)(a1, v2->f0x18_64, ((uint64_t)*(uint32_u *)v1 << 3) + a5, local_24);
    v7 = local_24;
    *(uint32_u *)v1 = *(uint32_u *)v1 + v7;
    return v7;
}

int32_t sub_144981dc0(struct s_144981dc0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    struct s_144981dc0_32 *v2;
    uint32_t v3, v5, v6, v7, v8, v9;
    uint64_t v4;

    v1 = (void *)a6;
    v2 = (struct s_144981dc0_32 *)a1->f0x218_64;
    v3 = v2->f0x28_32;
    if (v3 == 0) {
        v4 = VCALL(&a1->f0x8_64, 7)(a1, v2->f0x10_64, v2->f0x24_32, v2->f0x20_32, 1);
        v2->f0x18_64 = v4;
        a4 = (uint32_t)a4;
        v5 = v2->f0x28_32;
    } else {
        v4 = v2->f0x18_64;
        v5 = v3;
    }
    VCALL(&a1->f0x240_64, 1)(a1, a2, a3, a4, v4, (void *)v2 + 40, v2->f0x20_32);
    v6 = v2->f0x28_32;
    v7 = v6 - v5;
    if (v6 <= v5) {
        v8 = v6;
    } else {
        VCALL(&a1->f0x250_64, 1)(a1, ((uint64_t)v5 << 3) + v2->f0x18_64, 0, v7);
        *(uint32_u *)v1 = *(uint32_u *)v1 + v7;
        v8 = v2->f0x28_32;
    }
    v9 = v2->f0x20_32;
    if (v8 >= v9) {
        v2->f0x24_32 = v2->f0x24_32 + v9;
        v2->f0x28_32 = 0;
    }
    return v8;
}

uint32_t sub_144981ea0(struct s_144981ea0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1, v6;
    void *v2;
    uint32_t v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    struct s_144981ea0_32 *v4;

    v1 = a5;
    v2 = (void *)a6;
    v3 = a7;
    v4 = (struct s_144981ea0_32 *)a1->f0x218_64;
    v5 = v4->f0x28_32;
    if (v5 == 0) {
        v6 = VCALL(&a1->f0x8_64, 7)(a1, v4->f0x10_64, v4->f0x24_32, v4->f0x20_32, 0);
        v4->f0x18_64 = v6;
        v7 = v4->f0x28_32;
    } else {
        v7 = v5;
        v6 = v4->f0x18_64;
    }
    v8 = *(uint32_u *)v2;
    v9 = v4->f0x20_32 - v7;
    v10 = v3 - v8;
    v11 = v9 < v10 ? v9 : v10;
    v12 = a1->f0x78_32 - v4->f0x24_32;
    v13 = v11 < v12 ? v11 : v12;
    VCALL(&a1->f0x250_64, 1)(a1, v6 + ((uint64_t)v7 << 3), v1 + ((uint64_t)v8 << 3), v13);
    *(uint32_u *)v2 = *(uint32_u *)v2 + v13;
    v14 = v13 + v4->f0x28_32;
    v4->f0x28_32 = v14;
    v15 = v4->f0x20_32;
    if (v14 >= v15) {
        v4->f0x24_32 = v4->f0x24_32 + v15;
        v4->f0x28_32 = 0;
    }
    return v15;
}

struct s_144981f60_0 *sub_144981f60(struct s_144981f60_0 *a1)
{
    a1->f0x0_64 = (uint64_t)sub_144981fd0;
    a1->f0x8_64 = (uint64_t)sub_144982000;
    a1->f0x10_64 = (uint64_t)sub_144982050;
    a1->f0x18_64 = (uint64_t)sub_144982090;
    a1->f0x20_64 = (uint64_t)sub_1419624f0;
    a1->f0x7c_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x88_64 = 0;
    a1->f0x90_32 = 0xffffffff;
    *(uint128_u *)((void *)a1 + 152) = 0;
    return a1;
}

void sub_144981fd0(struct s_144981fd0_0 *a1)
{
    VCALL(a1, 2)(a1);
    sub_14186c7c0(a1);
    exit(1);
}

void sub_144982000(void *a1, uint64_t a2)
{
    void *v1, *v2;
    uint32_t v3, v4;

    v1 = *(ptr_u *)a1;
    if ((int32_t)a2 < 0) {
        v2 = v1 + 128;
        v3 = *(uint32_u *)v2;
        if (v3 == 0 || *(int32_u *)(v1 + 124) >= 3) {
            VTCALL(v1, 2)(a1, a2);
            v4 = *(uint32_u *)v2;
        } else {
            v4 = v3;
        }
        *(uint32_u *)v2 = v4 + 1;
    } else if (*(int32_u *)(v1 + 124) >= (int32_t)a2) {
        VTCALL(v1, 2)(a1, a2); return;
    }
    return;
}

int32_t sub_144982050(void *a1)
{
    uint8_t local_d8[208];

    VCALL(a1, 3)(a1, local_d8);
    return sub_1455e8550(__acrt_iob_func(2), "%s\n", local_d8);
}

int32_t sub_144982090(void *a1, void *a2)
{
    return sub_1455e30a0(a2, "Error code %d", *(uint32_u *)(*(uint64_u *)a1 + 40));
}

void sub_1449820c0(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    *(uint32_u *)(v1 + 40) = 49;
    VTCALL(v1, 0)(a1); return;
}

void sub_1449820d0(struct s_1449820d0_0 *a1)
{
    struct s_1449820d0_32 *v1;

    v1 = (struct s_1449820d0_32 *)VCALL(&a1->f0x8_64, 0)(a1, 1, 152);
    a1->f0x250_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)sub_144982190;
    v1->f0x10_64 = (uint64_t)sub_140004380;
    v1->f0x18_64 = (uint64_t)sub_1449822b0;
    v1->f0x70_64 = 0;
    v1->f0x50_64 = 0;
    if ((int32_t)a1->f0x7c_32 >= 5) {
        *(uint64_u *)(a1->f0x0_64 + 40) = 0x400000037;
        VCALL(a1, 0)(a1);
    }
    if ((int32_t)a1->f0x6c_32 >= 257) {
        *(uint64_u *)(a1->f0x0_64 + 40) = 0x10000000039;
        VCALL(a1, 0)(a1);
    }
    sub_1449822c0(a1);
    sub_144982420(a1);
    if (a1->f0x64_32 != 2) {
        return;
    }
    sub_144982590(a1); return;
}

void sub_144982190(struct s_144982190_0 *a1)
{
    struct s_144982190_32 *v1;
    uint32_t v2;
    uint64_t v3, v6;
    int64_t v4;
    void *v5;

    v1 = (struct s_144982190_32 *)a1->f0x250_64;
    a1->f0x90_64 = v1->f0x20_64;
    a1->f0x88_32 = v1->f0x28_32;
    v2 = a1->f0x64_32;
    if (__builtin_expect(!!(v2 == 2), 0)) {
        v1->f0x8_64 = (uint64_t)sub_144982d10;
        v1->f0x90_8 = 0;
        if (v1->f0x70_64 == 0) {
            sub_144982590(a1);
        }
        if ((int32_t)a1->f0x7c_32 >= 1) {
            v3 = (uint64_t)(a1->f0x74_32 + 2) << 1;
            v4 = 0;
            do {
                sub_14497b560(*(uint64_u *)((void *)v1 + (v4 << 3) + 112), v3);
                v4 = v4 + 1;
            } while (v4 < (int32_t)a1->f0x7c_32);
        }
    } else if (v2 == 1) {
        v1->f0x8_64 = a1->f0x7c_32 == 3 ? (uint64_t)sub_144982a30 : (uint64_t)sub_144982b60;
        v1->f0x4c_32 = 0;
        if (v1->f0x38_8 == 0) {
            sub_144982420(a1);
        }
        if (__builtin_expect(!!(v1->f0x50_64 == 0), 1)) {
            sub_144982ca0(a1); return;
        }
    } else {
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v5 = (void *)a1->f0x0_64;
            *(uint32_u *)(v5 + 40) = 48;
            VTCALL(v5, 0)(a1); return;
        }
        if (a1->f0x7c_32 != 3) {
            v6 = (uint64_t)sub_144982980;
        } else {
            v6 = (uint64_t)sub_1449828f0;
        }
        v1->f0x8_64 = v6;
    }
    return;
}

uint64_t sub_1449822b0(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    *(uint32_u *)(v1 + 40) = 46;
    return VTCALL(v1, 0)(a1);
}

void sub_1449822c0(struct s_1449822c0_0 *a1)
{
    struct s_1449822c0_32 *v1;
    uint64_t v2, v7, v8, v19;
    uint32_t v3, v5, v14, v15, v20;
    struct s_1449822c0_33 *v4, *v6;
    int32_t v9, v11, v12, v13;
    int64_t v10, v16, v17, v18;

    v1 = (struct s_1449822c0_32 *)a1->f0x250_64;
    v2 = sub_144982610(a1, (void *)v1 + 60);
    v3 = a1->f0x7c_32;
    v4 = (struct s_1449822c0_33 *)a1->f0x0_64;
    v4->f0x2c_32 = v2;
    if (v3 != 3) {
        v5 = 95;
        v6 = (struct s_1449822c0_33 *)a1->f0x0_64;
    } else {
        v4->f0x30_32 = v1->f0x3c_32;
        v4->f0x34_32 = v1->f0x40_32;
        v4->f0x38_32 = v1->f0x44_32;
        v5 = 94;
        v6 = v4;
    }
    v4->f0x28_32 = v5;
    ((fn_t)v6->f0x8_64)(a1, 1, v6);
    v7 = (uint32_t)v2;
    v8 = VCALL(&a1->f0x8_64, 2)(a1, 1, v7, a1->f0x7c_32);
    v9 = a1->f0x7c_32;
    if (v9 >= 1) {
        v10 = 0;
        v11 = v9;
        do {
            v12 = *(uint32_u *)((void *)v1 + 60 + (v10 << 2));
            v13 = (int32_t)v7 / v12;
            if (v12 < 1 || v13 < 1) goto continue_b15;
            v14 = v12 - 1;
            v15 = 0;
            v16 = 0;
            do {
                if ((int32_t)(v15 * v13) >= (int32_t)v2) goto continue_b13;
                v17 = sub_1449828d0(v15, v14);
                v18 = v16;
                do {
                    v19 = 0;
                    do {
                        *(uint8_t *)(v19 + (*(uint64_u *)(v8 + (v10 << 3)) + v18)) = v17;
                        v19 = v19 + 1;
                    } while ((uint32_t)v13 != v19);
                    v18 = v18 + (int32_t)v7;
                } while (v18 < (int32_t)v2);
            continue_b13:
                v20 = v15 + 1;
                v15 = v20;
                v16 = v16 + (uint64_t)(uint32_t)v13;
            } while (v15 != (uint32_t)v12);
            v11 = a1->f0x7c_32;
        continue_b15:
            v10 = v10 + 1;
            v7 = (uint32_t)v13;
        } while (v10 < v11);
    }
    v1->f0x20_64 = v8;
    v1->f0x28_32 = v2;
    return;
}

void sub_144982420(struct s_144982420_0 *a1)
{
    int32_t v1, v8, v12, v13, v17, v23, v24;
    struct s_144982420_32 *v2;
    bool v3;
    uint32_t v4, v6, v7, v15, v16;
    int64_t v5, v10, v11, v14, v21, v22;
    void *v9, *v20, *v27;
    uint64_t v18, v19, v26;
    uint8_t v25;

    v1 = a1->f0x64_32;
    v2 = (struct s_144982420_32 *)a1->f0x250_64;
    v3 = v1 == 1;
    v2->f0x38_8 = v3;
    v2->f0x30_64 = VCALL(&a1->f0x8_64, 2)(a1, 1, v3 ? (uint32_t)766 : 256, a1->f0x7c_32);
    if ((int32_t)a1->f0x7c_32 < 1) {
        return;
    }
    v4 = v2->f0x28_32;
    if (v1 != 1) {
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)((void *)v2 + (v5 << 2) + 60);
            v7 = v4 / v6;
            v8 = v6 - 1;
            v9 = *(ptr_u *)(v2->f0x30_64 + (v5 << 3));
            v10 = sub_1449825f0(0, v8);
            v11 = 0;
            v12 = 0;
            for (;;) {
                if (v11 <= (int32_t)v10) {
                    *(uint8_t *)(v9 + v11) = v12 * v7;
                    if (v11 == 255) break;
                    v11 = v11 + 1;
                } else {
                    v13 = v12 + 1;
                    v10 = sub_1449825f0(v13, v8);
                    v12 = v13;
                }
            }
            v5 = v5 + 1;
            if (v5 >= (int32_t)a1->f0x7c_32) {
                return;
            }
            v4 = v7;
        }
    } else {
        v14 = 0;
    }
    do {
        v15 = *(uint32_u *)((void *)v2 + (v14 << 2) + 60);
        v16 = v4 / v15;
        v17 = v15 - 1;
        v18 = v14 << 3;
        v19 = v2->f0x30_64 + v18;
        *(uint64_u *)v19 = *(uint64_u *)v19 + 255;
        v20 = *(ptr_u *)(v2->f0x30_64 + v18);
        v21 = sub_1449825f0(0, v17);
        v22 = 0;
        v23 = 0;
        for (;;) {
            if (v22 <= (int32_t)v21) {
                *(uint8_t *)(v20 + v22) = v23 * v16;
                if (v22 == 255) break;
                v22 = v22 + 1;
            } else {
                v24 = v23 + 1;
                v21 = sub_1449825f0(v24, v17);
                v23 = v24;
            }
        }
        v25 = *(uint8_t *)v20;
        v26 = 255;
        v27 = v20 + 256;
        do {
            *(uint8_t *)(v20 + v26 - 256) = v25;
            *(uint8_t *)v27 = *(uint8_t *)(v20 + 255);
            v26 = v26 - 1;
            v27 = v27 + 1;
        } while (v26 != 0);
        v14 = v14 + 1;
        v4 = v16;
    } while (v14 < (int32_t)a1->f0x7c_32);
    return;
}

void sub_144982590(struct s_144982590_0 *a1)
{
    void *v1;
    uint64_t v2;
    int64_t v3;

    if ((int32_t)a1->f0x7c_32 >= 1) {
        v1 = (void *)a1->f0x250_64;
        v2 = (uint64_t)(a1->f0x74_32 + 2) << 1;
        v3 = 0;
        do {
            *(uint64_u *)(v1 + (v3 << 3) + 112) = VCALL(&a1->f0x8_64, 1)(a1, 1, v2);
            v3 = v3 + 1;
        } while (v3 < (int32_t)a1->f0x7c_32);
    }
    return;
}

int32_t sub_1449825f0(uint64_t a1, uint32_t a2)
{
    return (int32_t)(((uint32_t)a1 << 9) - (uint32_t)(a1 << 1) + (uint64_t)a2 + 255) / (int32_t)(a2 << 1);
}

int32_t sub_144982610(struct s_144982610_0 *a1, void *a2)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    int32_t v1, v2, v3, v22, v46, v48, v51, v53, v55, v57, v59, v63, v64, v66;
    int32_t v4, v6, v7, v10, v11, v16, v45, v47, v49, v54, v58, v60, v65;
    uint64_t v5, v25, v32, v41, v50, v62;
    v256_t v8, v9, v12, v13, v17, v18, v19, v24, v26, v27, v28, v29, v33, v34, v35, v36, v38, v39, v40,
        v42;
    uint128_t v14, v15, v20, v21, v30, v31, v37, v43, v44;
    void *v23, *v52, *v56, *v61;

    v1 = a1->f0x7c_32;
    v2 = a1->f0x6c_32;
    if (v1 < 2) {
        v3 = v2 > 1 ? v2 : 1;
        v4 = v3;
        v5 = (uint32_t)(v3 + 1);
    } else {
        v6 = v1 - 2;
        v7 = (uint32_t)(v1 + 6) & 0xfffffff8;
        v8 = zext256_32(v6 & 0xfffffff8);
        v9 = or256(v_shuffle32x8(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_145f43820);
        v10 = 1;
        for (;;) {
            v11 = v10 + 1;
            v12 = v_shuffle32x8(zext256_32(v11), zext256_32(v11), 0, 0, 0, 0, 0, 0, 0, 0);
            v13 = v_shuffle32x8(v12, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001), 0, 9, 10, 11, 12, 13, 14, 15);
            v14 = trunc128_256(v13);
            v15 = extract128_256(v13, 128);
            v16 = v7;
            do {
                v17 = concat256_128(v15, v14);
                v18 = v_mul32x8(v17, v12);
                v14 = trunc128_256(v18);
                v15 = extract128_256(v18, 128);
                v16 = v16 - 8;
            } while (v16 != 0);
            v19 = v_select32x8(v_eq32x8(v9, v_umin32x8(v9, v_shuffle32x8(zext256_32(v6), zext256_32(v6), 0, 0, 0, 0, 0, 0, 0, 0))), v18, v17);
            v20 = v_mul32x4(trunc128_256(v19), extract128_256(v19, 128));
            v21 = v_mul32x4(v20, v_shuffle32x4(v20, v20, 2, 3, 2, 3));
            v22 = v_mul32x4(v21, v_shuffle32x4(v21, v21, 1, 1, 1, 1));
            if (v22 <= v2) {
                v10 = v11;
            } else {
                break;
            }
        }
        v4 = v10;
        v5 = (uint32_t)v22;
    }
    if (v4 <= 1) {
        v23 = (void *)a1->f0x0_64;
        *(uint32_u *)(v23 + 40) = 56;
        *(uint32_u *)(v23 + 44) = v5;
        VCALL(a1, 0)(a1, v5);
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    if (v1 >= 1) {
        v24 = concat256_128(ymm5h, xmm5);
        v25 = (uint32_t)(v1 + 7) & 0xfffffff8;
        v26 = zext256_64((uint64_t)((int64_t)v1 - 1));
        v27 = zext256_32(v4);
        v28 = v_shuffle32x8(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0);
        v29 = xor256(v_shuffle64x4(v26, v26, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v30 = u128(0x100000001, 0x100000001);
        v31 = u128(0x100000001, 0x100000001);
        v32 = 0;
        do {
            v33 = v_shuffle64x4(zext256_64(v32), zext256_64(v32), 0, 0, 0, 0);
            v34 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v33, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v33, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29)));
            v35 = v_shuffle64x4(v34, v34, 0, 2, 1, 3);
            v36 = xor256(v35, v_eq32x8(v24, v24));
            v37 = ((uint128_t)v_truncsats32to16x4(extract128_256(v36, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v36));
            v38 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v37, v37, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v32,   a2,   trunc128_256(v28),   trunc128_256(v38),   extract128_256(v28, 128),   extract128_256(v38, 128));
            v39 = concat256_128(v31, v30);
            v40 = v_mul32x8(v39, v28);
            v32 = v32 + 8;
            v30 = trunc128_256(v40);
            v31 = extract128_256(v40, 128);
        } while (v25 != v32);
        v41 = (uint32_t)(v1 - 1);
        v42 = v_select32x8(v_shuffle64x4(v35, v35, 0, 2, 1, 3), v39, v40);
        v43 = v_mul32x4(trunc128_256(v42), extract128_256(v42, 128));
        v44 = v_mul32x4(v43, v_shuffle32x4(v43, v43, 2, 3, 2, 3));
        v45 = v_mul32x4(v44, v_shuffle32x4(v44, v44, 1, 1, 1, 1));
        if (a1->f0x40_32 != 2) {
            for (;;) {
            continue_b20:
                v46 = *(uint32_u *)a2;
                v47 = v46 + 1;
                v48 = (int32_t)v45 / v46 * v47;
                if (v48 > v2) {
                    return v45;
                }
                v49 = v47;
                v50 = 0;
                v51 = v48;
                for (;;) {
                    v52 = a2 + (v50 << 2);
                    *(uint32_u *)v52 = v49;
                    if (v41 == v50) break;
                    v53 = *(uint32_u *)(v52 + 4);
                    v54 = v53 + 1;
                    v55 = v51 / v53 * v54;
                    if (v55 > v2) {
                        v45 = v51;
                        goto continue_b20;
                    }
                    v49 = v54;
                    v50 = v50 + 1;
                    v51 = v55;
                }
                v45 = v51;
            }
        }
        v56 = a2 + 4;
        for (;;) {
        continue_b14:
            v57 = *(uint32_u *)v56;
            v58 = v57 + 1;
            v59 = (int32_t)v45 / v57 * v58;
            if (v59 > v2) {
                return v45;
            }
            v60 = v58;
            v61 = v56;
            v62 = 0;
            v63 = v59;
            for (;;) {
                *(uint32_u *)v61 = v60;
                if (v41 == v62) break;
                v61 = a2 + ((int64_t)*(int32_u *)(g_1466a2e14 + (v62 << 2)) << 2);
                v64 = *(uint32_u *)v61;
                v65 = v64 + 1;
                v66 = v63 / v64 * v65;
                if (v66 > v2) {
                    v45 = v63;
                    goto continue_b14;
                }
                v60 = v65;
                v62 = v62 + 1;
                v63 = v66;
            }
            v45 = v63;
        }
    }
    return 1;
}

int32_t sub_1449828d0(uint32_t a1, uint32_t a2)
{
    return (int32_t)((a2 >> 1) + a1 * 255) / (int32_t)a2;
}

uint64_t sub_1449828f0(struct s_1449828f0_0 *a1, void *a2, void *a3, int32_t a4)
{
    uint64_t rax;
    uint32_t v1;
    uint8_t v2;
    struct s_1449828f0_33 *v3;
    void *v4, *v5, *v6, *v9, *v10;
    uint64_t v7, v8, v11;

    v1 = a1->f0x74_32;
    v2 = a4 < 1;
    if (((v1 == 0) | v2) != 0) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    v3 = *(ptr_u *)(a1->f0x250_64 + 48);
    v4 = (void *)v3->f0x0_64;
    v5 = (void *)v3->f0x8_64;
    v6 = (void *)v3->f0x10_64;
    v7 = 0;
    do {
        v8 = v7 << 3;
        v9 = *(ptr_u *)(a3 + v8);
        v10 = *(ptr_u *)(a2 + v8);
        v11 = 0;
        do {
            *(uint8_t *)(v9 + v11) = *(uint8_t *)(v5 + *(uint8_t *)(v10 + 1)) + *(uint8_t *)(v4 + *(uint8_t *)v10) + *(uint8_t *)(v6 + *(uint8_t *)(v10 + 2));
            v11 = v11 + 1;
            v10 = v10 + 3;
        } while (v1 != (uint32_t)v11);
        v7 = v7 + 1;
    } while (v7 != (uint32_t)a4);
    return (uint64_t)v4;
}

uint64_t sub_144982980(struct s_144982980_0 *a1, void *a2, void *a3, int32_t a4)
{
    uint32_t v1, v11;
    int32_t v2;
    uint64_t v3, v4, v7, v8, v12, v14;
    void *v5, *v6, *v9, *v10;
    uint8_t v13, v15;

    v1 = a1->f0x74_32;
    if (((v1 == 0) | (a4 < 1)) != 0) {
        return v1;
    }
    v2 = a1->f0x7c_32;
    v3 = (uint32_t)a4;
    if (v2 < 1) {
        v4 = 0;
        for (;;) {
            v5 = (void *)memset(*(uint64_u *)(a3 + (v4 << 3)), 0, v1);
            v4 = v4 + 1;
            if (v3 == v4) {
                return (uint64_t)v5;
            }
        }
    }
    v6 = *(ptr_u *)(a1->f0x250_64 + 48);
    v7 = 0;
    do {
        v8 = v7 << 3;
        v9 = *(ptr_u *)(a2 + v8);
        v10 = *(ptr_u *)(a3 + v8);
        v11 = v1;
        do {
            v12 = 0;
            v13 = 0;
            do {
                v14 = v12 + 1;
                v15 = v13 + *(uint8_t *)(*(uint64_u *)(v6 + (v12 << 3)) + *(uint8_t *)(v9 + v12));
                v12 = v14;
                v13 = v15;
            } while ((uint32_t)v2 != v12);
            *(uint8_t *)v10 = v15;
            v9 = v9 + (uint32_t)v2;
            v10 = v10 + 1;
            v11 = v11 - 1;
        } while (v11 != 0);
        v7 = v7 + 1;
    } while (v7 != v3);
    return v1;
}

void sub_144982a30(struct s_144982a30_0 *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_144982a30_32 *v1;
    uint32_t v2, v3, v4, v17, v21;
    struct s_144982a30_33 *v5;
    uint64_t v6, v7, v8, v10, v11, v12, v13, v14, v15, v19, v20;
    int32_t v9;
    void *v16, *v18;

    if ((int32_t)a4 < 1) {
        return;
    }
    v1 = (struct s_144982a30_32 *)a1->f0x250_64;
    v2 = a1->f0x74_32;
    if (v2 == 0) {
        v3 = v1->f0x4c_32;
        for (;;) {
            v4 = (v3 + 1) & 0xf;
            if ((uint32_t)a4 != 1) {
                v3 = v4;
                a4 = (uint32_t)a4 - 1;
            } else {
                break;
            }
        }
        v1->f0x4c_32 = v4;
    } else {
        v5 = (struct s_144982a30_33 *)v1->f0x30_64;
        v6 = v5->f0x0_64;
        v7 = v5->f0x8_64;
        v9 = v1->f0x4c_32;
        v8 = v5->f0x10_64;
        v10 = 0;
        do {
            v11 = (int64_t)v9 << 6;
            v12 = v1->f0x50_64 + v11;
            v13 = v1->f0x58_64 + v11;
            v14 = v11 + v1->f0x60_64;
            v15 = v10 << 3;
            v16 = *(ptr_u *)(a3 + v15);
            v17 = 0;
            v18 = *(ptr_u *)(a2 + v15);
            v19 = 0;
            do {
                v20 = (uint64_t)v17 << 2;
                *(uint8_t *)(v16 + v19) = *(uint8_t *)(v7 + (*(int32_u *)(v13 + v20) + (uint64_t)*(uint8_t *)(v18 + 1))) + *(uint8_t *)(v6 + (*(int32_u *)(v12 + v20) + (uint64_t)*(uint8_t *)v18)) + *(uint8_t *)(v8 + (*(int32_u *)(v14 + v20) + (uint64_t)*(uint8_t *)(v18 + 2)));
                v19 = v19 + 1;
                v17 = (v17 + 1) & 0xf;
                v18 = v18 + 3;
            } while (v2 != (uint32_t)v19);
            v10 = v10 + 1;
            v21 = (uint32_t)(v9 + 1) & 0xf;
            v1->f0x4c_32 = v21;
            v9 = v21;
        } while (v10 != (uint32_t)a4);
    }
    return;
}

void sub_144982b60(struct s_144982b60_0 *a1, void *a2, void *a3, int32_t a4)
{
    int32_t v1, v10;
    uint32_t v2, v17;
    struct s_144982b60_32 *v3;
    uint64_t v4, v5, v6, v7, v8, v11, v12, v13, v15, v16, v19;
    void *v9, *v14, *v18, *v20;
    uint64_t local_48;

    local_48 = (uint64_t)a2;
    if (a4 < 1) {
        return;
    }
    v1 = a1->f0x7c_32;
    v2 = a1->f0x74_32;
    v3 = (struct s_144982b60_32 *)a1->f0x250_64;
    if (v1 < 1) {
        v4 = 0;
        do {
            sub_14497b560(*(uint64_u *)(a3 + (v4 << 3)), v2);
            v4 = v4 + 1;
            v3->f0x4c_32 = (v3->f0x4c_32 + 1) & 0xf;
        } while ((uint32_t)a4 != v4);
    } else {
        v5 = (uint32_t)a4;
        if (v2 == 0) {
            v6 = 0;
            for (;;) {
                sub_14497b560(*(uint64_u *)(a3 + (v6 << 3)), v2);
                v6 = v6 + 1;
                v3->f0x4c_32 = (v3->f0x4c_32 + 1) & 0xf;
                if (__builtin_expect(!!(v5 == v6), 1)) {
                    return;
                }
            }
        }
        v7 = 0;
        do {
            v8 = v7 << 3;
            v9 = a3 + v8;
            sub_14497b560(*(uint64_u *)v9, v2);
            v10 = v3->f0x4c_32;
            v11 = (int64_t)v10 << 6;
            v12 = 0;
            do {
                v13 = v12 << 3;
                v14 = *(ptr_u *)v9;
                v15 = *(uint64_u *)(v3->f0x30_64 + v13);
                v16 = *(uint64_u *)((void *)v3 + v13 + 80) + v11;
                v17 = 0;
                v18 = (void *)(*(uint64_u *)(a2 + v8) + v12);
                v19 = 0;
                do {
                    v20 = v14 + v19;
                    *(uint8_t *)v20 = *(uint8_t *)v20 + *(uint8_t *)(v15 + (*(int32_u *)(v16 + ((uint64_t)v17 << 2)) + (uint64_t)*(uint8_t *)v18));
                    v19 = v19 + 1;
                    v17 = (v17 + 1) & 0xf;
                    v18 = v18 + v1;
                } while (v2 != (uint32_t)v19);
                v12 = v12 + 1;
            } while (v12 != (uint64_t)v1);
            v7 = v7 + 1;
            v3->f0x4c_32 = (uint32_t)(v10 + 1) & 0xf;
        } while (v7 != v5);
    }
    return;
}

void sub_144982ca0(struct s_144982ca0_0 *a1)
{
    int32_t v1, v4;
    void *v2;
    int64_t v3;
    uint32_t v5;
    uint64_t v6, v7;

    v1 = a1->f0x7c_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x250_64;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(uint32_u *)(v2 + (v3 << 2) + 60);
        v6 = 0;
        while ((uint64_t)v3 != v6) {
            if (v5 == *(uint32_u *)(v2 + (v6 << 2) + 60)) {
                v7 = *(uint64_u *)(v2 + (v6 << 3) + 80);
                if (v7 != 0) goto continue_b8;
                break;
            }
            v6 = v6 + 1;
        }
        v7 = sub_1449831b0(a1, v5);
        v4 = a1->f0x7c_32;
    continue_b8:
        *(uint64_u *)(v2 + (v3 << 3) + 80) = v7;
        v3 = v3 + 1;
    } while (v3 < v4);
    return;
}

void sub_144982d10(struct s_144982d10_0 *a1, uint64_t a2, void *a3, int32_t a4)
{
    uint128_t xmm7;
    int32_t v1, v38, v40, v42, v56, v57, v58, v62, v63;
    uint32_t v2, v48;
    struct s_144982d10_32 *v3;
    uint64_t v4, v5, v6, v7, v9, v12, v19, v31, v39, v41, v43, v44, v45, v49, v51, v52, v55;
    uint128_t v8, v14, v18, v20, v21, v24, v26, v30, v32, v33, v36;
    v256_t v10, v11, v15, v16, v17, v22, v23, v25, v27, v28, v29, v34, v35, v37;
    bool v13;
    void *v46, *v47, *v50, *v53, *v54, *v59;
    uint8_t v60, v61;
    uint8_t local_118[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];

    *(uint64_u *)local_b8 = a2;
    if (a4 < 1) {
        return;
    }
    v1 = a1->f0x74_32;
    v2 = a1->f0x7c_32;
    v3 = (struct s_144982d10_32 *)a1->f0x250_64;
    *(uint64_u *)local_118 = (uint32_t)v2;
    if (v2 < 1) {
        v4 = 0;
        do {
            sub_14497b560(*(uint64_u *)(a3 + (v4 << 3)), v1);
            v3->f0x90_8 = v3->f0x90_8 == 0;
            v4 = v4 + 1;
        } while ((uint32_t)a4 != v4);
    } else {
        v5 = v1 + 1;
        v6 = (uint32_t)a4;
        if (v1 == 0) {
            v7 = *(uint64_u *)local_118;
            v8 = v_eq32x4(xmm7, xmm7);
            v9 = (uint64_t)((uint32_t)(v7 + 3) >> 2) << 5;
            v10 = zext256_64(v7 - 1);
            v11 = v_shuffle64x4(v10, v10, 0, 0, 0, 0);
            *(v256_u *)local_98 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
            *(v256_u *)local_d8 = v256(0x4, 0x4, 0x4, 0x4);
            *(v256_u *)local_118 = v11;
            *(v256_u *)local_b8 = xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v12 = 0;
            for (;;) {
                sub_14497b560(*(uint64_u *)(a3 + (v12 << 3)), v1);
                v13 = v3->f0x90_8 == 0;
                if (v13) {
                    v14 = trunc128_256(*(v256_u *)local_118);
                    v15 = *(v256_u *)local_98;
                    v16 = *(v256_u *)local_b8;
                    v17 = *(v256_u *)local_d8;
                    v18 = u128(0x1, 0x0);
                    v19 = 0;
                    v20 = u128(0x3, 0x2);
                    do {
                        v21 = v_sgt64x2(v18 ^ u128(0x8000000000000000, 0x8000000000000000), v14 ^ u128(0x8000000000000000, 0x8000000000000000));
                        if (((uint8_t)~(uint32_t)v21 & 1) != 0) {
                            *(uint16_u *)*(uint64_u *)((void *)v3 + v19 + 112) = 0;
                        }
                        if (((uint8_t)((v_shuffle32x4(v21, v21, 2, 2, 2, 2) ^ v8) >> 32) & 1) != 0) {
                            *(uint16_u *)*(uint64_u *)((void *)v3 + v19 + 120) = 0;
                        }
                        v22 = concat256_128(v20, v18);
                        v23 = v_sgt64x4(xor256(v22, v15), v16);
                        v24 = extract64_256(v23, 128);
                        if (((uint8_t)((v_shuffle64x2(v24, v24, 0, 0) ^ v8) >> 64) & 1) != 0) {
                            *(uint16_u *)*(uint64_u *)((void *)v3 + v19 + 128) = 0;
                        }
                        if (((uint8_t)((v_shuffle32x4(extract128_256(v23, 128), extract128_256(v23, 128), 2, 2, 2, 2) ^ v8) >> 96) & 1) != 0) {
                            *(uint16_u *)*(uint64_u *)((void *)v3 + v19 + 136) = 0;
                        }
                        v25 = v_add64x4(v17, v22);
                        v19 = v19 + 32;
                        v18 = trunc128_256(v25);
                        v20 = extract128_256(v25, 128);
                    } while (v9 != v19);
                } else {
                    v26 = trunc128_256(*(v256_u *)local_118);
                    v27 = *(v256_u *)local_98;
                    v28 = *(v256_u *)local_b8;
                    v29 = *(v256_u *)local_d8;
                    v30 = u128(0x1, 0x0);
                    v31 = 0;
                    v32 = u128(0x3, 0x2);
                    do {
                        v33 = v_sgt64x2(v30 ^ u128(0x8000000000000000, 0x8000000000000000), v26 ^ u128(0x8000000000000000, 0x8000000000000000));
                        if (__builtin_expect(!!(((uint8_t)~(uint32_t)v33 & 1) != 0), 0)) {
                            *(uint16_u *)(*(uint64_u *)((void *)v3 + v31 + 112) + (v5 << 1)) = 0;
                        }
                        if (((uint8_t)((v_shuffle32x4(v33, v33, 2, 2, 2, 2) ^ v8) >> 32) & 1) != 0) {
                            *(uint16_u *)(*(uint64_u *)((void *)v3 + v31 + 120) + (v5 << 1)) = 0;
                        }
                        v34 = concat256_128(v32, v30);
                        v35 = v_sgt64x4(xor256(v34, v27), v28);
                        v36 = extract64_256(v35, 128);
                        if (((uint8_t)((v_shuffle64x2(v36, v36, 0, 0) ^ v8) >> 64) & 1) != 0) {
                            *(uint16_u *)(*(uint64_u *)((void *)v3 + v31 + 128) + (v5 << 1)) = 0;
                        }
                        if (((uint8_t)((v_shuffle32x4(extract128_256(v35, 128), extract128_256(v35, 128), 2, 2, 2, 2) ^ v8) >> 96) & 1) != 0) {
                            *(uint16_u *)(*(uint64_u *)((void *)v3 + v31 + 136) + (v5 << 1)) = 0;
                        }
                        v37 = v_add64x4(v29, v34);
                        v31 = v31 + 32;
                        v30 = trunc128_256(v37);
                        v32 = extract128_256(v37, 128);
                    } while (v9 != v31);
                }
                v3->f0x90_8 = v13;
                v12 = v12 + 1;
                if (__builtin_expect(!!(v12 == v6), 0)) {
                    return;
                }
            }
        }
        v38 = v1 - 1;
        v39 = a1->f0x188_64;
        *(ptr_u *)local_d8 = a3;
        v40 = *(uint64_u *)local_118;
        v42 = -v40;
        v41 = v38 * v40;
        v43 = 0;
        do {
            sub_14497b560(*(uint64_u *)(a3 + (v43 << 3)), v1);
            *(uint64_u *)local_98 = v43;
            v44 = 0;
            do {
                v45 = v43 << 3;
                v46 = *(ptr_u *)(a3 + v45);
                v47 = (void *)(*(uint64_u *)(*(uint64_u *)local_b8 + v45) + v44);
                if (__builtin_expect(!!(v3->f0x90_8 == 0), 0)) {
                    v48 = *(uint64_u *)local_118;
                    v49 = 1;
                    v50 = *(ptr_u *)((void *)v3 + (v44 << 3) + 112);
                } else {
                    v48 = v42;
                    v49 = 0xffffffffffffffff;
                    v50 = (void *)((v5 << 1) + *(uint64_u *)((void *)v3 + (v44 << 3) + 112));
                    v47 = v47 + v41;
                    v46 = v46 + v38;
                }
                v51 = v49 << 1;
                v52 = v44 << 3;
                v53 = *(ptr_u *)(v3->f0x30_64 + v52);
                v54 = *(ptr_u *)(v3->f0x20_64 + v52);
                v55 = 0;
                v56 = 0;
                v57 = 0;
                v58 = v1;
                do {
                    v59 = v50 + v51;
                    v60 = *(uint8_t *)(v39 + (((int32_t)(v55 + (uint32_t)*(int16_u *)v59 + 8) >> 4) + (uint64_t)*(uint8_t *)v47));
                    v61 = *(uint8_t *)(v53 + v60);
                    *(uint8_t *)v46 = *(uint8_t *)v46 + v61;
                    v62 = v60 - (uint32_t)*(uint8_t *)(v54 + v61);
                    *(uint16_u *)v50 = v62 * 3 + v56;
                    v63 = v62 * 5 + v57;
                    v50 = v59;
                    v55 = v62 * 7;
                    v47 = v47 + v48;
                    v46 = v46 + v49;
                    v56 = v63;
                    v57 = v62;
                    v58 = v58 - 1;
                } while (v58 != 0);
                a3 = *(ptr_u *)local_d8;
                v43 = *(uint64_u *)local_98;
                v44 = v44 + 1;
                *(uint16_u *)v59 = v63;
            } while (v44 != *(uint64_u *)local_118);
            v3->f0x90_8 = v3->f0x90_8 == 0;
            v43 = v43 + 1;
        } while (v43 != v6);
    }
    return;
}

void *sub_1449831b0(struct s_1449831b0_0 *a1, uint32_t a2)
{
    void *v1, *v4;
    int32_t v2;
    uint64_t v3;

    v1 = (void *)VCALL(&a1->f0x8_64, 0)(a1, 1, 1024);
    v2 = (a2 << 9) - 512;
    v3 = 15;
    do {
        v4 = v1 + (v3 << 2);
        *(uint32_u *)(v4 - 60) = (int32_t)((255 - ((uint32_t)*(uint8_t *)(g_1466a2d01 + v3) << 1)) * 255) / v2;
        *(uint32_u *)(v4 - 56) = (int32_t)((255 - ((uint32_t)*(uint8_t *)(g_1466a2d02 + v3) << 1)) * 255) / v2;
        *(uint32_u *)(v4 - 52) = (int32_t)((255 - ((uint32_t)*(uint8_t *)(g_1466a2d03 + v3) << 1)) * 255) / v2;
        *(uint32_u *)(v4 - 48) = (int32_t)((255 - ((uint32_t)*(uint8_t *)(g_1466a2d04 + v3) << 1)) * 255) / v2;
        *(uint32_u *)(v4 - 44) = (int32_t)((255 - ((uint32_t)*(uint8_t *)(g_1466a2d05 + v3) << 1)) * 255) / v2;
        *(uint32_u *)(v4 - 40) = (int32_t)((255 - ((uint32_t)*(uint8_t *)(g_1466a2d06 + v3) << 1)) * 255) / v2;
        *(uint32_u *)(v4 - 36) = (int32_t)((255 - ((uint32_t)*(uint8_t *)(g_1466a2d07 + v3) << 1)) * 255) / v2;
        *(uint32_u *)(v4 - 32) = (int32_t)((255 - ((uint32_t)*(uint8_t *)(g_1466a2d08 + v3) << 1)) * 255) / v2;
        *(uint32_u *)(v4 - 28) = (int32_t)((255 - ((uint32_t)*(uint8_t *)(g_1466a2d09 + v3) << 1)) * 255) / v2;
        *(uint32_u *)(v4 - 24) = (int32_t)((255 - ((uint32_t)*(uint8_t *)(g_1466a2d0a + v3) << 1)) * 255) / v2;
        *(uint32_u *)(v4 - 20) = (int32_t)((255 - ((uint32_t)*(uint8_t *)(g_1466a2d0b + v3) << 1)) * 255) / v2;
        *(uint32_u *)(v4 - 16) = (int32_t)((255 - ((uint32_t)*(uint8_t *)(g_1466a2d0c + v3) << 1)) * 255) / v2;
        *(uint32_u *)(v4 - 12) = (int32_t)((255 - ((uint32_t)*(uint8_t *)(g_1466a2d0d + v3) << 1)) * 255) / v2;
        *(uint32_u *)(v4 - 8) = (int32_t)((255 - ((uint32_t)*(uint8_t *)(g_1466a2d0e + v3) << 1)) * 255) / v2;
        *(uint32_u *)(v4 - 4) = (int32_t)((255 - ((uint32_t)*(uint8_t *)(g_1466a2d0f + v3) << 1)) * 255) / v2;
        *(uint32_u *)v4 = (int32_t)((255 - ((uint32_t)*(uint8_t *)(g_1466a2d10 + v3) << 1)) * 255) / v2;
        v3 = v3 + 16;
    } while (v3 != 271);
    return v1;
}

void sub_1449833e0(void *a1, void *a2)
{
    v256_t v1, v2, v3;

    v1 = *(v256_u *)a1;
    v2 = *(v256_u *)(a1 + 32);
    v3 = *(v256_u *)(a1 + 64);
    *(v256_u *)(a2 + 96) = *(v256_u *)(a1 + 96);
    *(v256_u *)(a2 + 64) = v3;
    *(v256_u *)(a2 + 32) = v2;
    *(v256_u *)a2 = v1;
    return;
}

void sub_144983410(struct s_144983410_0 *a1)
{
    uint128_t xmm4;
    uint32_t v1, v3, v4, v5, v7, v8, v9, v10, v11, v12, v35, v36, v37, v39, v42, v43, v45, v46, v47, v48,
        v49, v51, v52, v53, v54;
    void *v2, *v15, *v23, *v41, *v50;
    int64_t v6;
    int32_t v13, v14, v38, v40;
    uint128_t v16, v20;
    uint64_t v17, v22, v26, v27, v29, v31, v32, v44;
    v256_t v18, v19, v21, v24, v25, v28, v30, v33, v34;
    uint64_t local_a0;

    v1 = a1->f0x24_32;
    if (v1 != 202) {
        v2 = (void *)a1->f0x0_64;
        *(uint32_u *)(v2 + 40) = 20;
        *(uint32_u *)(v2 + 44) = v1;
        VCALL(a1, 0)(a1);
        xmm4 = __clobbered_xmm4;
    }
    v3 = a1->f0x44_32;
    v4 = a1->f0x48_32;
    if (v3 << 3 <= v4) {
        v5 = a1->f0x30_32;
        v6 = sub_141964780(v5, 8);
        v7 = 8;
        v8 = 1;
        v9 = v5;
    } else if (v3 << 2 <= v4) {
        v10 = a1->f0x30_32;
        v6 = sub_141964780(v10, 4);
        v7 = 4;
        v8 = 2;
        v9 = v10;
    } else {
        v11 = a1->f0x30_32;
        if (v3 << 1 > v4) {
            a1->f0x74_32 = v11;
            v12 = a1->f0x34_32;
            a1->f0x78_32 = v12;
            a1->f0x180_32 = 8;
            v13 = a1->f0x38_32;
            if (v13 < 1) {
                v14 = v13;
                goto L_b41;
            }
            v15 = (void *)a1->f0x120_64;
            v16 = v_eq32x4(xmm4, xmm4);
            v17 = (uint32_t)(v13 + 7) & 0xfffffff8;
            v18 = zext256_64((uint64_t)((int64_t)v13 - 1));
            v19 = v_shuffle64x4(v18, v18, 0, 0, 0, 0);
            v20 = trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000);
            v21 = xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v22 = 0;
            v23 = v15 + 36;
            do {
                v24 = v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0);
                v25 = or256(v24, v256(0x3, 0x2, 0x1, 0x0));
                v26 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000), v20));
                v27 = v_truncsats32to16x4((((uint128_t)v26 << 64) | v26) ^ v16);
                if (((uint8_t)v27 & 1) != 0) {
                    *(uint32_u *)v23 = 8;
                }
                if (((uint8_t)(v27 >> 16) & 1) != 0) {
                    *(uint32_u *)(v23 + 96) = 8;
                }
                v28 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)));
                v29 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), 128) ^ v16);
                if (((uint8_t)v29 & 1) != 0) {
                    *(uint32_u *)(v23 + 192) = 8;
                }
                if (((uint8_t)(v29 >> 16) & 1) != 0) {
                    *(uint32_u *)(v23 + 288) = 8;
                }
                v30 = or256(v24, v256(0x7, 0x6, 0x5, 0x4));
                v31 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v30) ^ u128(0x8000000000000000, 0x8000000000000000), v20));
                v32 = v_truncsats32to16x4((((uint128_t)v31 << 64) | v31) ^ v16);
                if (((uint8_t)(v32 >> 32) & 1) != 0) {
                    *(uint32_u *)(v23 + 384) = 8;
                }
                if (((uint8_t)(v32 >> 48) & 1) != 0) {
                    *(uint32_u *)(v23 + 480) = 8;
                }
                v33 = v_sgt64x4(xor256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21);
                v34 = concat256_128(v_truncsats32to16x8(v33), u128(0x700000006, 0x500000004));
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128) ^ v16) >> 32) & 1) != 0) {
                    *(uint32_u *)(v23 + 576) = 8;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v33, v33, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v16) >> 48) & 1) != 0) {
                    *(uint32_u *)(v23 + 672) = 8;
                }
                v22 = v22 + 8;
                v23 = v23 + 768;
            } while (v17 != v22);
            v35 = a1->f0x178_32;
            local_a0 = v13;
            v9 = v11;
            v36 = v12;
            v14 = v13;
            goto L_b38;
        }
        v6 = sub_141964780(v11, 2);
        v7 = 2;
        v8 = 4;
        v9 = v11;
    }
    a1->f0x74_32 = v6;
    v37 = a1->f0x34_32;
    a1->f0x78_32 = (uint32_t)sub_141964780(v37, v7);
    a1->f0x180_32 = v8;
    v38 = a1->f0x38_32;
    if (v38 < 1) {
        v14 = v38;
    } else {
        v39 = a1->f0x178_32;
        v15 = (void *)a1->f0x120_64;
        v40 = v39 * v8;
        v41 = v15;
        v42 = 0;
        do {
            v43 = *(uint32_u *)(v41 + 8) << 1;
            v44 = v8;
            for (;;) {
                if ((int32_t)((uint32_t)v44 * v43) <= v40) {
                    v45 = v44 << 1;
                    if ((int32_t)(*(uint32_u *)(v41 + 12) * v45) <= (int32_t)(a1->f0x17c_32 * v8)) goto continue_14498376c;
                }
                v46 = v44;
                break;
            continue_14498376c:
                if ((int32_t)v44 >= 4) {
                    v46 = v45;
                    break;
                }
                v44 = v45;
            }
            *(uint32_u *)(v41 + 36) = v46;
            v47 = v42 + 1;
            v41 = v41 + 96;
            v42 = v47;
        } while (v42 != (uint32_t)v38);
        local_a0 = (uint32_t)v38;
        v35 = v39;
        v36 = v37;
        v14 = v38;
    L_b38:
        v48 = v35 << 3;
        v49 = a1->f0x17c_32 << 3;
        v50 = v15 + 44;
        v51 = v14 > 1 ? v14 : 1;
        do {
            v52 = *(uint32_u *)(v50 - 8);
            *(uint32_u *)(v50 - 4) = (uint32_t)sub_141964780(*(uint32_u *)(v50 - 36) * v9 * v52, v48);
            *(uint32_u *)v50 = (uint32_t)sub_141964780(*(uint32_u *)(v50 - 32) * v36 * v52, v49);
            v50 = v50 + 96;
            v51 = v51 - 1;
        } while (v51 != 0);
    }
L_b41:
    v53 = a1->f0x40_32 - 1;
    if (v53 <= 4) {
        v14 = *(uint32_u *)(g_1466a2e38 + ((uint64_t)v53 << 2));
    }
    a1->f0x7c_32 = v14;
    a1->f0x80_32 = a1->f0x62_8 != 0 ? 1 : v14;
    if ((uint8_t)sub_144983880(a1) == 0) {
        v54 = 1;
    } else {
        v54 = a1->f0x17c_32;
    }
    a1->f0x84_32 = v54;
    return;
}

int8_t sub_144983880(struct s_144983880_0 *a1)
{
    struct s_144983880_32 *v1;
    uint32_t v2;

    if (a1->f0x60_8 != 0 || a1->f0x16a_8 != 0) {
        return 0;
    }
    if (a1->f0x3c_32 != 3 || a1->f0x38_32 != 3) {
        return 0;
    }
    if (a1->f0x40_32 != 2 || a1->f0x7c_32 != 3) {
        return 0;
    }
    v1 = (struct s_144983880_32 *)a1->f0x120_64;
    if (v1->f0x8_32 != 2) {
        return 0;
    }
    if (v1->f0x68_32 == 1 && v1->f0xc8_32 == 1 && (int32_t)v1->f0xc_32 <= 2 && v1->f0x6c_32 == 1 && v1->f0xcc_32 == 1) {
        v2 = v1->f0x24_32;
        if (v2 == a1->f0x180_32 && v1->f0x84_32 == v2) {
            return v1->f0xe4_32 == v2;
        }
    }
    return 0;
}

uint64_t sub_144983900(struct s_144983900_0 *a1)
{
    struct s_144983900_32 *v1;

    v1 = (struct s_144983900_32 *)VCALL(&a1->f0x8_64, 0)(a1, 1, 48);
    a1->f0x200_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)sub_144983950;
    v1->f0x8_64 = (uint64_t)sub_144983ac0;
    v1->f0x10_8 = 0;
    return sub_144983af0(a1);
}

struct s_144983950_16 *sub_144983950(struct s_144983950_0 *a1)
{
    struct s_144983950_32 *v1;
    void *v2;
    uint32_t v3, v4, v6, v7;
    struct s_144983950_16 *v5;

    v1 = (struct s_144983950_32 *)a1->f0x200_64;
    if (v1->f0x10_8 == 0) {
        if (a1->f0x62_8 != 0 && a1->f0x90_64 == 0) {
            if (a1->f0x68_8 == 0 || a1->f0x72_8 == 0) {
                if (a1->f0x70_8 == 0) {
                    v2 = (void *)a1->f0x0_64;
                    *(uint32_u *)(v2 + 40) = 46;
                    VTCALL(v2, 0)(a1);
                } else {
                    a1->f0x250_64 = v1->f0x20_64;
                }
            } else {
                a1->f0x250_64 = v1->f0x28_64;
                v1->f0x10_8 = 1;
            }
        }
        VCALL(&a1->f0x238_64, 0)(a1);
        VCALL(&a1->f0x210_64, 2)(a1);
        if (a1->f0x59_8 == 0) {
            if (v1->f0x1c_8 == 0) {
                VCALL(&a1->f0x248_64, 0)(a1);
            }
            VCALL(&a1->f0x240_64, 0)(a1);
            if (a1->f0x62_8 != 0) {
                VCALL(&a1->f0x250_64, 0)(a1, v1->f0x10_8);
            }
            VCALL(&a1->f0x218_64, 0)(a1, (uint64_t)(v1->f0x10_8 != 0) * 3);
            v3 = 0;
            VCALL(&a1->f0x208_64, 0)(a1, v3);
        }
    } else {
        v1->f0x10_8 = 0;
        VCALL(&a1->f0x250_64, 0)(a1, 0);
        VCALL(&a1->f0x218_64, 0)(a1, 2);
        v4 = 2;
        VCALL(&a1->f0x208_64, 0)(a1, v4);
    }
    v5 = (struct s_144983950_16 *)a1->f0x10_64;
    if (v5 != NULL) {
        v6 = v1->f0x18_32;
        v5->f0x10_32 = v6;
        v7 = v6 - (v1->f0x10_8 == 0) + 2;
        v5->f0x14_32 = v7;
        if (a1->f0x58_8 != 0 && *(uint8_t *)(a1->f0x220_64 + 33) == 0) {
            v5->f0x14_32 = v7 - (a1->f0x72_8 == 0) + 2;
        }
    }
    return v5;
}

void sub_144983ac0(struct s_144983ac0_0 *a1)
{
    struct s_144983ac0_32 *v1;

    v1 = (struct s_144983ac0_32 *)a1->f0x200_64;
    if (a1->f0x62_8 != 0) {
        VCALL(&a1->f0x250_64, 2)(a1);
    }
    v1->f0x18_32 = v1->f0x18_32 + 1;
    return;
}

struct s_144983af0_16 *sub_144983af0(struct s_144983af0_0 *a1)
{
    struct s_144983af0_32 *v1;
    void *v2, *v3;
    uint64_t v4;
    struct s_144983af0_16 *v5;
    uint32_t v6, v7;

    v1 = (struct s_144983af0_32 *)a1->f0x200_64;
    sub_144983410(a1);
    sub_144983cf0(a1);
    v1->f0x18_32 = 0;
    v1->f0x1c_8 = (uint8_t)sub_144983880(a1);
    *(uint128_u *)&v1->f0x20_64 = 0;
    if (a1->f0x62_8 == 0) {
        a1->f0x70_16 = 0;
        a1->f0x72_8 = 0;
    } else {
        if (a1->f0x58_8 == 0) {
            a1->f0x70_16 = 0;
            a1->f0x72_8 = 0;
        }
        if (a1->f0x59_8 != 0) {
            v2 = (void *)a1->f0x0_64;
            *(uint32_u *)(v2 + 40) = 47;
            VTCALL(v2, 0)(a1);
        }
        if (a1->f0x7c_32 != 3) {
            a1->f0x70_16 = 1;
            a1->f0x72_8 = 0;
            a1->f0x90_64 = 0;
        } else if (a1->f0x90_64 == 0) {
            if (a1->f0x68_8 == 0) {
                a1->f0x70_8 = 1;
            } else {
                a1->f0x72_8 = 1;
            }
        } else {
            a1->f0x71_8 = 1;
        }
        if (a1->f0x70_8 != 0) {
            sub_1449820d0(a1);
            v1->f0x20_64 = a1->f0x250_64;
        }
        if (a1->f0x72_8 != 0 || a1->f0x71_8 != 0) {
            sub_144d8f4b0(a1);
            v1->f0x28_64 = a1->f0x250_64;
        }
    }
    if (a1->f0x59_8 == 0) {
        if (v1->f0x1c_8 == 0) {
            sub_144d91590(a1);
            sub_144d923b0(a1);
        } else {
            sub_144d90f90(a1);
        }
        sub_144981bb0(a1, a1->f0x72_8);
    }
    sub_144980cd0(a1);
    if (a1->f0x129_8 == 0) {
        if (a1->f0x128_8 == 0) {
            sub_144d8dcd0(a1);
        } else {
            sub_144d8c2d0(a1);
        }
    } else {
        v3 = (void *)a1->f0x0_64;
        *(uint32_u *)(v3 + 40) = 1;
        VTCALL(v3, 0)(a1);
    }
    if (*(uint8_t *)(a1->f0x220_64 + 32) != 0) {
        v4 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    } else {
        v4 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(a1->f0x58_8 != 0);
    }
    sub_144d8e2f0(a1, v4);
    if (a1->f0x59_8 == 0) {
        sub_144d92c70(a1);
    }
    VCALL(&a1->f0x8_64, 6)(a1);
    VCALL(&a1->f0x220_64, 2)(a1);
    v5 = (struct s_144983af0_16 *)a1->f0x10_64;
    if (v5 != NULL && a1->f0x58_8 == 0 && *(uint8_t *)(a1->f0x220_64 + 32) != 0) {
        v6 = a1->f0x38_32;
        v7 = a1->f0x128_8 == 0 ? v6 : (uint32_t)((uint64_t)v6 * 3 + 2);
        v5->f0x8_32 = 0;
        v5->f0xc_32 = v7 * a1->f0x184_32;
        v5->f0x10_32 = 0;
        v5->f0x14_32 = 3 - (uint32_t)(a1->f0x72_8 == 0);
        v1->f0x18_32 = v1->f0x18_32 + 1;
    }
    return v5;
}

void sub_144983cf0(struct s_144983cf0_0 *a1)
{
    uint64_t v1;
    v256_t v2, v3, v5, v6, v7, v9, v10, v11;
    void *v4, *v8;

    v1 = VCALL(&a1->f0x8_64, 0)(a1, 1, 1408);
    v2 = *(v256_t *)&g_14615cb40;
    v3 = *(v256_t *)&g_14615cb60;
    v4 = (void *)(v1 + 256);
    a1->f0x188_64 = (uint64_t)v4;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(v1 + 224) = v256(0, 0, 0, 0);
    *(v256_u *)v4 = v2;
    *(v256_u *)(v1 + 288) = v3;
    v5 = *(v256_t *)&g_14615cba0;
    *(v256_u *)(v1 + 320) = *(v256_t *)&g_14615cb80;
    *(v256_u *)(v1 + 352) = v5;
    v6 = *(v256_t *)&g_14615cbe0;
    *(v256_u *)(v1 + 384) = *(v256_t *)&g_14615cbc0;
    *(v256_u *)(v1 + 416) = v6;
    v7 = *(v256_t *)&g_14615cc20;
    *(v256_u *)(v1 + 448) = *(v256_t *)&g_14615cc00;
    *(v256_u *)(v1 + 480) = v7;
    memset(v1 + 512, (__clobbered_rdx & 0xffffffffffffff00) | 255, 384);
    memset(v1 + 896, 0, 384);
    v8 = (void *)a1->f0x188_64;
    v9 = *(v256_u *)(v8 + 32);
    v10 = *(v256_u *)(v8 + 64);
    v11 = *(v256_u *)(v8 + 96);
    *(v256_u *)(v1 + 1280) = *(v256_u *)v8;
    *(v256_u *)(v1 + 1312) = v9;
    *(v256_u *)(v1 + 1344) = v10;
    *(v256_u *)(v1 + 1376) = v11;
    return;
}
