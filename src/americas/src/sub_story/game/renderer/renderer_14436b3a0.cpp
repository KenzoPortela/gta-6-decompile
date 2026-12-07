#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14436b3a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008c80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019d80.h"
#include "americas/src/sub_story/game/control/control_140019d90.h"
#include "americas/src/sub_story/game/control/control_14001b280.h"
#include "americas/src/sub_story/game/control/control_14001b2d0.h"
#include "americas/src/sub_story/game/control/control_14001b2e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/network/network_140090c80.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/camera/camera_140092790.h"
#include "americas/src/sub_story/game/camera/camera_140092b80.h"
#include "americas/src/sub_story/game/camera/camera_140092bd0.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/network/network_14016cf50.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/network/network_140174bc0.h"
#include "americas/src/sub_story/game/network/network_140174bd0.h"
#include "americas/src/sub_story/game/script/script_14018ab70.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a2e0.h"
#include "americas/src/sub_story/game/task/ai_1403d5ae0.h"
#include "americas/src/sub_story/game/system/system_14048de80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140acba60.h"
#include "americas/src/sub_story/game/network/network_14121eab0.h"
#include "americas/src/sub_story/game/audio/audio_14180dc40.h"
#include "americas/src/sub_story/game/script/script_141bde3b0.h"
#include "americas/src/sub_story/game/script/script_141bde3c0.h"
#include "americas/src/sub_story/game/audio/audio_1420caf20.h"
#include "americas/src/sub_story/game/vfx/vfx_143ed7dc0.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"
#include "americas/src/sub_story/game/audio/audio_144348e90.h"
#include "americas/src/sub_story/game/audio/audio_144348ea0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/system/system_144dec6d0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0db0.h"
#include "americas/src/sub_story/game/task/ai_145074600.h"
#include "americas/src/sub_story/game/audio/audio_145592c70.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c1310.h"

uint64_t sub_14436b3a0(void *a1, struct s_1440ab850_0 *a2)
{
    uint64_t v1, v3, v4, v6;
    int8_t v2, v5, v7;
    uint8_t local_1b;
    uint8_t local_1a;
    uint8_t local_19;

    v1 = sub_14436b7d0(&local_19, a2);
    v2 = local_19;
    if (__builtin_expect(!!((v2 & 1) == 0), 0)) {
        v3 = (v1 & 0xffffffffffffff00) | v2;
    } else {
        v4 = sub_14436b800(&local_1a, a2);
        v5 = local_1a;
        if ((v5 & 1) == 0) {
            v3 = (v4 & 0xffffffffffffff00) | v5;
        } else {
            v6 = sub_14436b830(&local_1b, a2);
            v7 = local_1b;
            if ((v7 & 1) != 0) {
                return sub_14039a530(a1, a2);
            }
            v3 = (v6 & 0xffffffffffffff00) | v7;
        }
    }
    *(uint8_t *)a1 = v3;
    return v3;
}

void sub_14436b410(struct s_14436b410_0 *a1, void *a2, struct s_14436b410_2 *a3, uint32_t a4)
{
    uint32_t v1, v5, v6, v7, v10;
    uint64_t v2, v8, v9, v13, v14, v15, v16, v17, v18;
    struct s_1400746e0_0 *v3;
    void *v4;
    struct s_14436b410_32 *v11, *v12;
    uint32_t local_60;
    uint8_t local_5c[12];
    uint8_t local_50[8];
    uint8_t local_48[8];

    *(uint8_t *)a2 = 1;
    if (a1->f0x120_8 == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    *(uint32_u *)local_5c = 0xffffffff;
    if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(a1->f0x0_64)), a4, local_5c) == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    v1 = *(uint32_u *)local_5c;
    *(ptr_u *)&local_5c[4] = a2;
    v2 = 0;
    for (;;) {
        v3 = (struct s_1400746e0_0 *)a1->f0x0_64;
        v4 = ((char *)((void *)a1)) + (v2 << 3);
        v5 = *(uint32_u *)(((char *)(v4)) + 8);
        v6 = *(uint32_u *)(((char *)(v4)) + 12);
        if ((uint8_t)sub_145592c70(v5, v6, v3) != 0) {
            *(uint64_u *)local_50 = 2;
            if ((uint8_t)sub_14436b5b0((uint32_t)v2, ((struct s_1405d5720_1 *)(local_50))) == 0) {
                *(uint8_t *)*(uint64_u *)&local_5c[4] = 0;
                return;
            }
            if ((uint8_t)sub_144ff0db0(v5, v6, v1, v1, ((uint64_t)(v3))) != 0) {
                v7 = *(uint32_u *)&local_50[4];
                if (v7 != 0) {
                    v8 = (uint64_t)local_48 + ((uint64_t)v7 << 2);
                    v9 = (uint64_t)local_48;
                    do {
                        v10 = *(uint32_u *)v9;
                        v11 = (struct s_14436b410_32 *)a3->f0x8_64;
                        if (v11 == NULL) {
                            local_60 = v10;
                            v12 = (struct s_14436b410_32 *)(sub_140174bc0(((struct s_1400525e0_35 *)(a3->f0x0_64)), a3->f0x10_32) + 16);
                            a3->f0x8_64 = (uint64_t)v12;
                            sub_140174bd0(v12, &local_60);
                        } else {
                            v13 = v11->f0x8_64;
                            v14 = v13 != 1 ? v13 + (uint64_t)v11 + 8 : 0;
                            v15 = (uint64_t)v11->f0x4_32 & 0x7fffffff;
                            if (v15 == 0) {
                                local_60 = v10;
                                sub_140174bd0(v11, &local_60);
                            } else {
                                v16 = v15 << 2;
                                v17 = 0;
                                while (*(uint32_u *)(v14 + v17) != v10) {
                                    v17 = v17 + 4;
                                    if (v16 == v17) {
                                        local_60 = v10;
                                        v18 = 0;
                                        for (;;) {
                                            if (*(uint32_u *)(v14 + v18) == v10) goto break_b20;
                                            v18 = v18 + 4;
                                            if (v16 == v18) {
                                                sub_140174bd0(v11, &local_60);
                                                goto break_b20;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    break_b20:
                        v9 = v9 + 4;
                    } while (v9 != v8);
                }
                if (v2 < 34) goto continue_b24;
                return;
            }
        }
        if (__builtin_expect(!!(v2 > 33), 1)) {
            return;
        }
    continue_b24:
        v2 = v2 + 1;
    }
}

int8_t sub_14436b5b0(uint32_t a1, struct s_14436b5b0_1 *a2)
{
    uint64_t v1, v2, v3;

    a2->f0x0_64 = 2;
    if (__builtin_expect(!!(a1 > 34), 0)) {
        return 0;
    }
    switch ((uint64_t)a1) {
    case 0:
        v1 = 0x7219a0c500000001;
        a2->f0x4_64 = v1;
        return 1;
    case 1:
        v1 = 0xda37237a00000001;
        a2->f0x4_64 = v1;
        return 1;
    case 2:
        v1 = 0xb6277e9900000001;
        a2->f0x4_64 = v1;
        return 1;
    case 3:
        v1 = 0x92c3d10200000001;
        a2->f0x4_64 = v1;
        return 1;
    case 4:
        v1 = 0xa85e276600000001;
        a2->f0x4_64 = v1;
        return 1;
    case 5:
        v2 = 0x6e5283e700000002;
        goto L_b36;
    case 6:
        v3 = 0xa7d3b00100000002;
        break;
    case 7:
        v2 = 0xdc60e00200000002;
        goto L_b36;
    case 8:
        v3 = 0xe277a54800000002;
        break;
    case 9:
        v2 = 0xd2d3cce800000002;
        goto L_b36;
    case 10:
        v3 = 0xccc079da00000002;
        break;
    case 11:
        v2 = 0xc11e297d00000002;
        goto L_b36;
    case 12:
        v3 = 0x3c22d8c100000002;
        break;
    case 13:
        v2 = 0x373715b100000002;
        goto L_b36;
    case 14:
        v3 = 0x526c055300000002;
        break;
    case 15:
        v1 = 0xe68ee58800000001;
        a2->f0x4_64 = v1;
        return 1;
    case 16:
        v1 = 0xabbfcba700000001;
        a2->f0x4_64 = v1;
        return 1;
    case 17:
        v1 = 0x55e50e5900000001;
        a2->f0x4_64 = v1;
        return 1;
    case 18:
        v1 = 0xd8826f0400000001;
        a2->f0x4_64 = v1;
        return 1;
    case 19:
        v2 = 0xbf92738d00000002;
        goto L_b36;
    case 20:
        v3 = 0x5b89fe0800000002;
        break;
    case 21:
        v2 = 0xead26cd300000002;
        goto L_b36;
    case 22:
        v3 = 0xfd99570a00000002;
        break;
    case 23:
        v2 = 0xbe7f89b500000002;
        goto L_b36;
    case 24:
        v3 = 0xb53e203600000002;
        break;
    case 25:
        v2 = 0x3372025600000002;
        goto L_b36;
    case 26:
        v3 = 0x4796c1d400000002;
        break;
    case 27:
        v2 = 0x50a6b4f600000002;
        goto L_b36;
    case 28:
        v3 = 0x5e507df100000002;
        break;
    case 29:
        v2 = 0xd61798100000002;
        goto L_b36;
    case 30:
        v3 = 0x486a020000000002;
        break;
    case 31:
        v2 = 0x1e9bdb2c00000002;
        goto L_b36;
    case 32:
        v3 = 0x6a55d8bc00000002;
        break;
    case 33: case 34:
        v1 = 0xb5655b2400000001;
        a2->f0x4_64 = v1;
        return 1;
    default:
        __unreachable();
    }
    a2->f0x4_64 = v3;
    a2->f0xc_32 = 0x6524cb2b;
    return 1;
L_b36:
    a2->f0x4_64 = v2;
    a2->f0xc_32 = 0x9de73e3d;
    return 1;
}

uint64_t sub_14436b7d0(void *a1, struct s_1440ab850_0 *a2)
{
    uint128_t v1;

    *(uint8_t *)a1 = 1;
    ((void (*)(FD_ANYARGS))sub_14436d5e0)(a2,   &v1);
    return ((uint64_t)(sub_14436d630(a2, v1)));
}

uint64_t sub_14436b800(void *a1, struct s_1440ab850_0 *a2)
{
    uint128_t v1;

    *(uint8_t *)a1 = 1;
    ((void (*)(FD_ANYARGS))sub_14436d540)(a2,   &v1);
    return ((uint64_t)(sub_14436d590(a2, v1)));
}

int32_t sub_14436b830(void *a1, struct s_144d9e2f0_0 *a2)
{
    uint32_t v1, v2, v4, v5, v7, v9, v10, v12, v14, v18;
    bool v3, v8;
    uint64_t v6, v11, v15, v16, v19, v20, v21, v22, v23;
    struct s_1440ab850_0 *v13;
    struct s_14436b830_32 *v17;
    uint8_t local_98[44];
    uint32_t local_6c;
    uint32_t local_68;
    uint8_t local_64[8];
    uint8_t local_5c[8];
    uint32_t local_54;
    uint8_t local_50[20];

    *(uint8_t *)a1 = 1;
    sub_1456c1950(a2, &local_54);
    sub_1456c1980(a2, &local_6c);
    v1 = local_54;
    if (v1 == 1) {
        v2 = local_6c;
        v3 = v2 == 0;
        v4 = 15;
        v5 = v2 == 1 ? (uint32_t)16 : 36;
        v6 = v3 ? v4 : v5;
    } else if (v1 != 0) {
        v6 = 36;
    } else {
        v7 = local_6c;
        v8 = v7 == 0;
        v9 = 3;
        v10 = ((uint32_t)(v7 != 1) << 5) | 4;
        v6 = v8 ? v9 : v10;
    }
    *(uint64_u *)local_64 = 2;
    v11 = sub_14436b5b0(v6, ((struct s_1405d5720_1 *)(local_64)));
    if ((uint8_t)v11 == 0) {
        *(uint8_t *)a1 = 0;
    } else {
        sub_140008c80(a2, ((struct s_140008c80_1 *)(local_50)));
        v12 = *(uint32_u *)&local_64[4];
        if (v12 == 0) {
            return (uint64_t)v12;
        }
        v13 = ((struct s_1400525e0_35 *)(*(ptr_u *)local_50));
        v14 = *(uint32_u *)&local_50[16];
        v15 = (uint64_t)local_98 + ((uint64_t)v12 << 2) + 60;
        v16 = (uint64_t)local_5c;
        v17 = ((struct s_140070be0_0 *)(*(ptr_u *)&local_50[8]));
        do {
            v18 = *(uint32_u *)v16;
            local_68 = v18;
            if (v17 == NULL) {
                v17 = (struct s_14436b830_32 *)(sub_140174bc0(v13, v14) + 16);
                v11 = sub_140174bd0(v17, &local_68);
            } else {
                v19 = v17->f0x8_64;
                v20 = v19 == 1 ? 0 : v19 + (uint64_t)v17 + 8;
                v21 = (uint64_t)v17->f0x4_32 & 0x7fffffff;
                if (v21 == 0) {
                    v11 = sub_140174bd0(v17, &local_68);
                } else {
                    v22 = v21 << 2;
                    v23 = 0;
                    for (;;) {
                        if (*(uint32_u *)(v20 + v23) == v18) {
                            v11 = v18;
                            break;
                        }
                        v23 = v23 + 4;
                        if (v22 == v23) {
                            v11 = sub_140174bd0(v17, &local_68);
                            break;
                        }
                    }
                }
            }
            v16 = v16 + 4;
        } while (v16 != v15);
    }
    return v11;
}

int32_t sub_14436b980(void *a1, struct s_14436b980_1 *a2)
{
    uint64_t v1, v5, v6, v7, v8, v9;
    uint32_t v2;
    struct s_14436b980_32 *v3;
    struct s_14436b980_33 *v4;
    uint32_t local_18;
    uint32_t local_14;

    v1 = sub_1420caf20(a2->f0x0_64, a2->f0x28_64);
    if ((uint8_t)sub_144f21790((uint32_t)v1) != 0) {
        return 0;
    }
    sub_14039bd20(a2->f0x0_64, ((fn_t)(a2->f0x10_64)), ((uint64_t)(&local_14)));
    v2 = local_14;
    if (v2 == 0) {
        return 0;
    }
    v3 = ((struct s_14039ac50_2 *)(*(ptr_u *)a1));
    local_18 = v2;
    v4 = (struct s_14436b980_33 *)v3->f0x8_64;
    if (v4 == NULL) {
        v4 = (struct s_14436b980_33 *)(sub_140174bc0(((struct s_1400525e0_35 *)(v3->f0x0_64)), v3->f0x10_32) + 16);
        v3->f0x8_64 = (uint64_t)v4;
    } else {
        v5 = v4->f0x8_64;
        v6 = v5 != 1 ? v5 + (uint64_t)v4 + 8 : 0;
        v7 = (uint64_t)v4->f0x4_32 & 0x7fffffff;
        if (v7 == 0) {
            sub_140174bd0(v4, &local_18);
            return 0;
        }
        v8 = v7 << 2;
        v9 = 0;
        do {
            if (*(uint32_u *)(v6 + v9) == v2) {
                return 0;
            }
            v9 = v9 + 4;
        } while (v8 != v9);
    }
    sub_140174bd0(v4, &local_18);
    return 0;
}

void sub_14436ba40(struct s_14436ba40_0 *a1)
{
    a1->f0x8_32 = 5;
    a1->f0x10_64 = (uint64_t)sub_1401ba270;
    a1->f0x18_64 = (uint64_t)sub_14436c5e0;
    a1->f0x28_64 = (uint64_t)sub_14436c640;
    a1->f0x20_64 = (uint64_t)sub_14436c670;
    a1->f0x30_64 = (uint64_t)sub_14018ab70;
    a1->f0x38_64 = (uint64_t)sub_1401ba2d0;
    a1->f0x40_64 = (uint64_t)sub_14436c6b0;
    a1->f0x48_64 = (uint64_t)sub_140004380;
    a1->f0x50_64 = (uint64_t)sub_14436c720;
    a1->f0x58_64 = (uint64_t)sub_14436c7b0;
    a1->f0x60_64 = (uint64_t)sub_14436c810;
    return;
}

void sub_14436bad0(struct s_14436bad0_0 *a1)
{
    a1->f0x8_32 = 7;
    a1->f0x10_64 = (uint64_t)sub_1401bb750;
    a1->f0x18_64 = (uint64_t)sub_14436be90;
    a1->f0x28_64 = (uint64_t)sub_1401bb880;
    a1->f0x20_64 = (uint64_t)sub_14436bef0;
    a1->f0x30_64 = (uint64_t)sub_14436bf30;
    a1->f0x38_64 = (uint64_t)sub_1401bb8a0;
    a1->f0x40_64 = (uint64_t)sub_1401bb7b0;
    a1->f0x48_64 = (uint64_t)sub_14436bf80;
    a1->f0x50_64 = (uint64_t)sub_14436c010;
    a1->f0x58_64 = (uint64_t)sub_14436c0a0;
    a1->f0x60_64 = (uint64_t)sub_14436c100;
    return;
}

void *sub_14436bb60(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0x8043ef38, 0x8fd9cabf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

void *sub_14436bbc0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0xe79cf386, 0x8fd9cabf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

uint64_t sub_14436bc20(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[12];
    uint8_t local_30[32];

    sub_14039c2c0(&local_44, a2);
    v1 = local_44;
    *(ptr_u *)local_30 = local_40;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[8] = (void *)sub_14436bd70;
    *(ptr_u *)local_40 = a1;
    local_48 = v1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    *(uint32_u *)&local_40[8] = v1;
    return sub_14016cf50(a1, 0x60e1b357, ((uint64_t)(&local_48)), ((uint64_t)(sub_144348e90)), ((uint64_t)(local_30)), 0x8fd9cabf, 0x8fd9cabf);
}

void *sub_14436bcb0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0xd3c7641f, 0x8fd9cabf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

void *sub_14436bd10(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0x214bbce2, 0x8fd9cabf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

uint64_t sub_14436bd70(struct s_14436bd70_0 *a1, struct s_1440ab850_0 *a2)
{
    return sub_144348ea0(a2, 0x60e1b357, a1->f0x8_32);
}

uint64_t sub_14436bd90(struct s_14436bd90_0 *a1, struct s_1440ab850_0 *a2)
{
    return sub_144348ea0(a2, 0x21e77ac1, a1->f0x8_32);
}

void sub_14436bdb0(struct s_144da64b0_0 *a1)
{
    sub_144f215c0(sub_140092790(a1, 0x60e1b357, 0x8fd9cabf)); return;
}

int32_t sub_14436bdd0(struct s_144da64b0_0 *a1)
{
    struct s_140014c20_0 *v1;
    uint64_t v2;
    uint32_t local_1c;
    uint64_t local_18;

    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_18, sub_140092790(a1, 0x3594500a, 0x8fd9cabf), 191);
    v1 = (struct s_140014c20_0 *)local_18;
    if (__builtin_expect(!!((uint8_t)sub_1401b5d90(((struct s_140088f00_0 *)(v1))) == 0), 0)) {
        v2 = 2;
    } else {
        sub_140014c20(v1, &local_1c, 0);
        v2 = sub_1401b5d70(local_1c);
    }
    return v2;
}

int32_t sub_14436be30(uint64_t a1)
{
    struct s_140092760_0 *v1;
    uint32_t v2, v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, a1);
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140092760(v1, &local_14) == 0), 1)) {
        v2 = 0xffffffff;
    } else {
        v3 = local_14;
        v2 = v3 != 0x6fa34840 ? (uint32_t)(((uint64_t)(v3 == 0xb8ccc339) << 1) - 1) : 0;
    }
    return v2;
}

void *sub_14436be90(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0x49683d05, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

int32_t sub_14436bef0(struct s_144da64b0_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_14436c220(a1, &local_14);
    sub_141bde3b0(&local_18, local_14);
    v1 = sub_14039bec0(local_18);
    *(uint32_u *)a2 = v1;
    return v1;
}

void *sub_14436bf30(struct s_144da64b0_0 *a1, void *a2)
{
    struct s_140092760_0 *v1;
    uint32_t v2;
    uint32_t local_24;
    uint64_t local_20;

    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_20, sub_140092790(a1, 0x501dd606, 0x53a83bf), 191);
    local_24 = 0;
    v1 = (struct s_140092760_0 *)local_20;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(v1, &local_24, 191)   == 0) {
        v2 = 0;
    } else {
        v2 = local_24;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}

uint64_t sub_14436bf80(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[12];
    uint8_t local_30[32];

    sub_14039c2c0(&local_44, a2);
    v1 = local_44;
    *(ptr_u *)local_30 = local_40;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[8] = (void *)sub_14436c180;
    *(ptr_u *)local_40 = a1;
    local_48 = v1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    *(uint32_u *)&local_40[8] = v1;
    return sub_14016cf50(a1, 0x32711796, ((uint64_t)(&local_48)), ((uint64_t)(sub_144348e90)), ((uint64_t)(local_30)), 0x53a83bf, 0x53a83bf);
}

uint64_t sub_14436c010(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[12];
    uint8_t local_30[32];

    sub_14039c2c0(&local_44, a2);
    v1 = local_44;
    *(ptr_u *)local_30 = local_40;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[8] = (void *)sub_14436c160;
    *(ptr_u *)local_40 = a1;
    local_48 = v1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    *(uint32_u *)&local_40[8] = v1;
    return sub_14016cf50(a1, 0x5d63aefc, ((uint64_t)(&local_48)), ((uint64_t)(sub_144348e90)), ((uint64_t)(local_30)), 0x53a83bf, 0x53a83bf);
}

void *sub_14436c0a0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0x15412ab2, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

void *sub_14436c100(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0x29ead52c, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

uint64_t sub_14436c160(struct s_14436c160_0 *a1, struct s_1440ab850_0 *a2)
{
    return sub_144348ea0(a2, 0x5d63aefc, a1->f0x8_32);
}

uint64_t sub_14436c180(struct s_14436c180_0 *a1, struct s_1440ab850_0 *a2)
{
    return sub_144348ea0(a2, 0x32711796, a1->f0x8_32);
}

int32_t sub_14436c1a0(struct s_144da64b0_0 *a1)
{
    return sub_144f215c0(sub_140092790(a1, 0x5d63aefc, 0x53a83bf));
}

int32_t sub_14436c1c0(struct s_144da64b0_0 *a1)
{
    struct s_140014c20_0 *v1;
    uint64_t v2;
    uint32_t local_1c;
    uint64_t local_18;

    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_18, sub_140092790(a1, 0xbaf9502d, 0x53a83bf), 191);
    v1 = (struct s_140014c20_0 *)local_18;
    if (__builtin_expect(!!((uint8_t)sub_1401b5d90(((struct s_140088f00_0 *)(v1))) == 0), 0)) {
        v2 = 2;
    } else {
        sub_140014c20(v1, &local_1c, 0);
        v2 = sub_1401b5d70(local_1c);
    }
    return v2;
}

void sub_14436c220(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t local_14;

    sub_14436c250(a1, &local_14);
    *(uint32_u *)a2 = (uint32_t)sub_141bde3c0(local_14);
    return;
}

void sub_14436c250(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0x904d6033, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void *sub_14436c2b0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0xfa176715, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

void *sub_14436c310(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0xc40625ee, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

uint64_t sub_14436c370(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[12];
    uint8_t local_30[32];

    sub_14039c2c0(&local_44, a2);
    v1 = local_44;
    *(ptr_u *)local_30 = local_40;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[8] = (void *)sub_14436c4c0;
    *(ptr_u *)local_40 = a1;
    local_48 = v1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    *(uint32_u *)&local_40[8] = v1;
    return sub_14016cf50(a1, 0x341fa0d8, ((uint64_t)(&local_48)), ((uint64_t)(sub_144348e90)), ((uint64_t)(local_30)), 0x53a83bf, 0x53a83bf);
}

void *sub_14436c400(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0x920a5d76, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

void *sub_14436c460(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0x99169ac0, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

uint64_t sub_14436c4c0(struct s_14436c4c0_0 *a1, struct s_1440ab850_0 *a2)
{
    return sub_144348ea0(a2, 0x341fa0d8, a1->f0x8_32);
}

uint64_t sub_14436c4e0(struct s_14436c4e0_0 *a1, struct s_1440ab850_0 *a2)
{
    return sub_144348ea0(a2, 0x628fc919, a1->f0x8_32);
}

int32_t sub_14436c500(struct s_144da64b0_0 *a1)
{
    return sub_144f215c0(sub_140092790(a1, 0x341fa0d8, 0x53a83bf));
}

int32_t sub_14436c520(struct s_144da64b0_0 *a1)
{
    struct s_140014c20_0 *v1;
    uint64_t v2;
    uint32_t local_1c;
    uint64_t local_18;

    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_18, sub_140092790(a1, 0x13b19567, 0x53a83bf), 191);
    v1 = (struct s_140014c20_0 *)local_18;
    if (__builtin_expect(!!((uint8_t)sub_1401b5d90(((struct s_140088f00_0 *)(v1))) == 0), 0)) {
        v2 = 2;
    } else {
        sub_140014c20(v1, &local_1c, 0);
        v2 = sub_1401b5d70(local_1c);
    }
    return v2;
}

void sub_14436c580(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0x4bf51d62, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void *sub_14436c5e0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0xe1d6701e, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

int32_t sub_14436c640(struct s_144da64b0_0 *a1)
{
    uint32_t v1, v2;
    uint32_t local_c;

    sub_1401ba1b0(a1, &local_c);
    v1 = local_c;
    if (v1 > 2) {
        v2 = 0xffffffff;
    } else {
        v2 = *(uint32_u *)(g_1465ec8a4 + ((uint64_t)v1 << 2));
    }
    return v2;
}

int32_t sub_14436c670(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3;
    uint32_t local_14;

    sub_1401ba1b0(a1, &local_14);
    *(uint32_u *)a2 = 0xffffffff;
    v1 = local_14;
    if (v1 > 2) {
        v2 = v1;
    } else {
        v3 = *(uint32_u *)(g_1465ec8b0 + ((uint64_t)v1 << 2));
        *(uint32_u *)a2 = v3;
        v2 = v3;
    }
    return v2;
}

int32_t sub_14436c6b0(struct s_144da64b0_0 *a1, uint8_t a2)
{
    uint32_t v1, v2;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    sub_1401ba1b0(a1, &local_1c);
    v1 = local_1c;
    if (v1 == 2) {
        if (a2 == 0) {
            sub_14436c810(a1, &local_24);
        } else {
            sub_14436c7b0(a1, &local_24);
        }
        v2 = local_24;
    } else if (v1 != 0) {
        v2 = 0xffffffff;
    } else {
        sub_1401ba2d0(a1, &local_20);
        v2 = local_20;
    }
    return v2;
}

uint64_t sub_14436c720(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[12];
    uint8_t local_30[32];

    sub_14039c2c0(&local_44, a2);
    v1 = local_44;
    *(ptr_u *)local_30 = local_40;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[8] = (void *)sub_14436c870;
    *(ptr_u *)local_40 = a1;
    local_48 = v1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    *(uint32_u *)&local_40[8] = v1;
    return sub_14016cf50(a1, 0x8f535e67, ((uint64_t)(&local_48)), ((uint64_t)(sub_144348e90)), ((uint64_t)(local_30)), 0x53a83bf, 0x53a83bf);
}

void *sub_14436c7b0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0xc604510c, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

void *sub_14436c810(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0xd3eab843, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

uint64_t sub_14436c870(struct s_14436c870_0 *a1, struct s_1440ab850_0 *a2)
{
    return sub_144348ea0(a2, 0x8f535e67, a1->f0x8_32);
}

void *sub_14436c890(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0xd5352689, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

uint64_t sub_14436c8f0(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[12];
    uint8_t local_30[32];

    sub_14039c2c0(&local_44, a2);
    v1 = local_44;
    *(ptr_u *)local_30 = local_40;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[8] = (void *)sub_14436ca40;
    *(ptr_u *)local_40 = a1;
    local_48 = v1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    *(uint32_u *)&local_40[8] = v1;
    return sub_14016cf50(a1, 0xb5021acd, ((uint64_t)(&local_48)), ((uint64_t)(sub_144348e90)), ((uint64_t)(local_30)), 0x53a83bf, 0x53a83bf);
}

void *sub_14436c980(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0xb84b7bae, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

void *sub_14436c9e0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0x3e10c59e, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

uint64_t sub_14436ca40(struct s_14436ca40_0 *a1, struct s_1440ab850_0 *a2)
{
    return sub_144348ea0(a2, 0xb5021acd, a1->f0x8_32);
}

uint64_t sub_14436ca60(struct s_14436ca60_0 *a1, struct s_1440ab850_0 *a2)
{
    return sub_144348ea0(a2, 0x75e65595, a1->f0x8_32);
}

int32_t sub_14436ca80(struct s_144da64b0_0 *a1)
{
    return sub_144f215c0(sub_140092790(a1, 0xb5021acd, 0x53a83bf));
}

void sub_14436caa0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0xf986a084, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void *sub_14436cb00(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0x9a7ed097, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

uint64_t sub_14436cb60(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[12];
    uint8_t local_30[32];

    sub_14039c2c0(&local_44, a2);
    v1 = local_44;
    *(ptr_u *)local_30 = local_40;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[8] = (void *)sub_14436cc50;
    *(ptr_u *)local_40 = a1;
    local_48 = v1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    *(uint32_u *)&local_40[8] = v1;
    return sub_14016cf50(a1, 0xa93815b5, ((uint64_t)(&local_48)), ((uint64_t)(sub_144348e90)), ((uint64_t)(local_30)), 0x53a83bf, 0x53a83bf);
}

void *sub_14436cbf0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0x5059af9c, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

uint64_t sub_14436cc50(struct s_14436cc50_0 *a1, struct s_1440ab850_0 *a2)
{
    return sub_144348ea0(a2, 0xa93815b5, a1->f0x8_32);
}

uint64_t sub_14436cc70(struct s_14436cc70_0 *a1, struct s_1440ab850_0 *a2)
{
    return sub_144348ea0(a2, 0x3e40195a, a1->f0x8_32);
}

int32_t sub_14436cc90(struct s_144da64b0_0 *a1)
{
    return sub_144f215c0(sub_140092790(a1, 0xa93815b5, 0x53a83bf));
}

int32_t sub_14436ccb0(struct s_144da64b0_0 *a1)
{
    struct s_140014c20_0 *v1;
    uint64_t v2;
    uint32_t local_1c;
    uint64_t local_18;

    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_18, sub_140092790(a1, 0xf07764bf, 0x53a83bf), 191);
    v1 = (struct s_140014c20_0 *)local_18;
    if (__builtin_expect(!!((uint8_t)sub_1401b5d90(((struct s_140088f00_0 *)(v1))) == 0), 0)) {
        v2 = 2;
    } else {
        sub_140014c20(v1, &local_1c, 0);
        v2 = sub_1401b5d70(local_1c);
    }
    return v2;
}

void sub_14436cd10(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0xd2d3624a, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void *sub_14436cd70(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0xff2c6d9f, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

uint64_t sub_14436cdd0(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[12];
    uint8_t local_30[32];

    sub_14039c2c0(&local_44, a2);
    v1 = local_44;
    *(ptr_u *)local_30 = local_40;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[8] = (void *)sub_14436cec0;
    *(ptr_u *)local_40 = a1;
    local_48 = v1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    *(uint32_u *)&local_40[8] = v1;
    return sub_14016cf50(a1, 0x674ba006, ((uint64_t)(&local_48)), ((uint64_t)(sub_144348e90)), ((uint64_t)(local_30)), 0x53a83bf, 0x53a83bf);
}

void *sub_14436ce60(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0x12fca55f, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

uint64_t sub_14436cec0(struct s_14436cec0_0 *a1, struct s_1440ab850_0 *a2)
{
    return sub_144348ea0(a2, 0x674ba006, a1->f0x8_32);
}

uint64_t sub_14436cee0(struct s_14436cee0_0 *a1, struct s_1440ab850_0 *a2)
{
    return sub_144348ea0(a2, 0xb563963d, a1->f0x8_32);
}

int32_t sub_14436cf00(struct s_144da64b0_0 *a1)
{
    return sub_144f215c0(sub_140092790(a1, 0x674ba006, 0x53a83bf));
}

int32_t sub_14436cf20(struct s_144da64b0_0 *a1)
{
    struct s_140014c20_0 *v1;
    uint64_t v2;
    uint32_t local_1c;
    uint64_t local_18;

    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_18, sub_140092790(a1, 0x38dd80f2, 0x53a83bf), 191);
    v1 = (struct s_140014c20_0 *)local_18;
    if (__builtin_expect(!!((uint8_t)sub_1401b5d90(((struct s_140088f00_0 *)(v1))) == 0), 0)) {
        v2 = 2;
    } else {
        sub_140014c20(v1, &local_1c, 0);
        v2 = sub_1401b5d70(local_1c);
    }
    return v2;
}

void sub_14436cf80(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0xf96a4758, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void *sub_14436cfe0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0x235d9ffb, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

void *sub_14436d040(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0xd5f6808, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

uint64_t sub_14436d0a0(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[12];
    uint8_t local_30[32];

    sub_14039c2c0(&local_44, a2);
    v1 = local_44;
    *(ptr_u *)local_30 = local_40;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[8] = (void *)sub_14436d1f0;
    *(ptr_u *)local_40 = a1;
    local_48 = v1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    *(uint32_u *)&local_40[8] = v1;
    return sub_14016cf50(a1, 0xd38a0550, ((uint64_t)(&local_48)), ((uint64_t)(sub_144348e90)), ((uint64_t)(local_30)), 0x53a83bf, 0x53a83bf);
}

void *sub_14436d130(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0x4ee206d9, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

void *sub_14436d190(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0x105a0d93, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

uint64_t sub_14436d1f0(struct s_14436d1f0_0 *a1, struct s_1440ab850_0 *a2)
{
    return sub_144348ea0(a2, 0xd38a0550, a1->f0x8_32);
}

int32_t sub_14436d210(struct s_144da64b0_0 *a1)
{
    return sub_144f215c0(sub_140092790(a1, 0xd38a0550, 0x53a83bf));
}

int32_t sub_14436d230(struct s_144da64b0_0 *a1)
{
    struct s_140014c20_0 *v1;
    uint64_t v2;
    uint32_t local_1c;
    uint64_t local_18;

    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_18, sub_140092790(a1, 0xe01bb604, 0x53a83bf), 191);
    v1 = (struct s_140014c20_0 *)local_18;
    if (__builtin_expect(!!((uint8_t)sub_1401b5d90(((struct s_140088f00_0 *)(v1))) == 0), 0)) {
        v2 = 2;
    } else {
        sub_140014c20(v1, &local_1c, 0);
        v2 = sub_1401b5d70(local_1c);
    }
    return v2;
}

void sub_14436d290(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0x8151e6c2, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void *sub_14436d2f0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0x4252bbe8, 0x8fd9cabf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

uint64_t sub_14436d350(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[12];
    uint8_t local_30[32];

    sub_14039c2c0(&local_44, a2);
    v1 = local_44;
    *(ptr_u *)local_30 = local_40;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[8] = (void *)sub_14436d4a0;
    *(ptr_u *)local_40 = a1;
    local_48 = v1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    *(uint32_u *)&local_40[8] = v1;
    return sub_14016cf50(a1, 0xd2a07e36, ((uint64_t)(&local_48)), ((uint64_t)(sub_144348e90)), ((uint64_t)(local_30)), 0x8fd9cabf, 0x8fd9cabf);
}

void *sub_14436d3e0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0xeefdfadd, 0x8fd9cabf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

void *sub_14436d440(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0xbf532f7a, 0x8fd9cabf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}

uint64_t sub_14436d4a0(struct s_14436d4a0_0 *a1, struct s_1440ab850_0 *a2)
{
    return sub_144348ea0(a2, 0xd2a07e36, a1->f0x8_32);
}

void sub_14436d4c0(struct s_144da64b0_0 *a1)
{
    sub_144f215c0(sub_140092790(a1, 0xd2a07e36, 0x8fd9cabf)); return;
}

int32_t sub_14436d4e0(struct s_144da64b0_0 *a1)
{
    struct s_140014c20_0 *v1;
    uint64_t v2;
    uint32_t local_1c;
    uint64_t local_18;

    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_18, sub_140092790(a1, 0x88dfa392, 0x8fd9cabf), 191);
    v1 = (struct s_140014c20_0 *)local_18;
    if (__builtin_expect(!!((uint8_t)sub_1401b5d90(((struct s_140088f00_0 *)(v1))) == 0), 0)) {
        v2 = 2;
    } else {
        sub_140014c20(v1, &local_1c, 0);
        v2 = sub_1401b5d70(local_1c);
    }
    return v2;
}

void sub_14436d540(struct s_144dec6e0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint32_t local_1c;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d90(a1, 0xc417a5d9))));
    v1 = (struct s_144debee0_0 *)local_18;
    local_1c = 0;
    sub_144debee0(v1, &local_1c);
    return;
}

struct s_14436d590_16 *sub_14436d590(struct s_1440ab850_0 *a1, uint128_t a2)
{
    struct s_14436d590_16 *v1;

    v1 = (struct s_14436d590_16 *)sub_140acc010(a1, 0x97667b50);
    if (v1 == NULL) {
        return sub_14121eab0(a1, 0x97667b50, a2);
    }
    v1->f0x8_32 = a2;
    return v1;
}

void sub_14436d5e0(struct s_144dec6e0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint32_t local_1c;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d90(a1, 0xbb8a3690))));
    v1 = (struct s_144debee0_0 *)local_18;
    local_1c = 0;
    sub_144debee0(v1, &local_1c);
    return;
}

struct s_14436d630_16 *sub_14436d630(struct s_1440ab850_0 *a1, uint128_t a2)
{
    struct s_14436d630_16 *v1;

    v1 = (struct s_14436d630_16 *)sub_140acc010(a1, 0x666bd7bf);
    if (v1 == NULL) {
        return sub_14121eab0(a1, 0x666bd7bf, a2);
    }
    v1->f0x8_32 = a2;
    return v1;
}

void sub_14436d680(struct s_14436d680_0 *a1, void *a2, struct s_144da64b0_0 *a3, struct s_14436d680_3 *a4, uint64_t a5)
{
    int32_t v1, v6, v7, v11, v12, v13, v16;
    uint64_t v2, v3, v5, v8, v14, v15, v19, v20, v21, v22, v23, v24;
    struct class_1465e85b0 *v4;
    struct s_1400746e0_0 *v9;
    void *v10;
    struct s_14436d680_32 *v17, *v18;
    uint32_t local_6c;
    uint8_t local_68[12];
    uint32_t local_5c;
    uint32_t local_58;
    uint8_t local_54[8];
    uint8_t local_4c[8];
    uint32_t local_44;

    *(uint8_t *)a2 = 1;
    if (a1->f0x120_8 == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    sub_1403d5ae0(a3, &local_58);
    if ((uint8_t)sub_144f21430(a3) == 0) {
        sub_14039bdc0(a3, local_54);
        v1 = *(uint32_u *)local_54;
        if (v1 - 1 > 1) {
            if (v1 != 0) {
                v2 = 0;
            } else {
                sub_140092b80(a3, &local_6c);
                v3 = (uint64_t)&local_6c;
                v2 = *(uint32_u *)v3;
            }
        } else {
            v4 = (struct class_1465e85b0 *)a5;
            sub_140092bd0(a3, &local_44);
            v4->vt->vf5__purecall(v4, &local_6c, 0x275822c4, local_44);
            v2 = local_6c;
        }
    } else {
        sub_140092fd0(a3, local_54);
        v5 = (uint64_t)local_54;
        v2 = *(uint32_u *)v5;
    }
    v6 = local_58;
    if (((v6 == 0) | ((uint32_t)v2 == 0)) != 1) {
        local_5c = 0xffffffff;
        *(uint32_u *)local_68 = 0xffffffff;
        if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(a1->f0x0_64)), v2, &local_5c) == 0) {
            *(uint8_t *)a2 = 0;
            return;
        }
        if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(a1->f0x0_64)), v6, local_68) == 0) {
            *(uint8_t *)a2 = 0;
            return;
        }
        v7 = *(uint32_u *)local_68;
        *(uint32_u *)&local_68[8] = local_5c;
        *(uint32_u *)&local_68[4] = v7;
        v8 = 0;
        for (;;) {
            v9 = (struct s_1400746e0_0 *)a1->f0x0_64;
            v10 = ((char *)((void *)a1)) + (v8 << 3);
            v11 = *(uint32_u *)(((char *)(v10)) + 8);
            v12 = *(uint32_u *)(((char *)(v10)) + 12);
            if ((uint8_t)sub_145592c70(v11, v12, v9) != 0) {
                *(uint64_u *)local_54 = 2;
                if ((uint8_t)sub_14436b5b0((uint32_t)v8, ((struct s_1405d5720_1 *)(local_54))) == 0) break;
                if (__builtin_expect(!!((uint8_t)sub_144ff0db0(v11, v12, *(uint32_u *)&local_68[4], *(uint32_u *)&local_68[8], ((uint64_t)(v9))) != 0), 0)) {
                    v13 = *(uint32_u *)&local_54[4];
                    if (v13 != 0) {
                        v14 = (uint64_t)local_4c + ((uint64_t)v13 << 2);
                        v15 = (uint64_t)local_4c;
                        do {
                            v16 = *(uint32_u *)v15;
                            v17 = (struct s_14436d680_32 *)a4->f0x8_64;
                            if (v17 == NULL) {
                                local_6c = v16;
                                v18 = (struct s_14436d680_32 *)(sub_140174bc0(((struct s_1400525e0_35 *)(a4->f0x0_64)), a4->f0x10_32) + 16);
                                a4->f0x8_64 = (uint64_t)v18;
                                sub_140174bd0(v18, &local_6c);
                            } else {
                                v19 = v17->f0x8_64;
                                v20 = v19 != 1 ? v19 + (uint64_t)v17 + 8 : 0;
                                v21 = (uint64_t)v17->f0x4_32 & 0x7fffffff;
                                if (v21 == 0) {
                                    local_6c = v16;
                                    sub_140174bd0(v17, &local_6c);
                                } else {
                                    v22 = v21 << 2;
                                    v23 = 0;
                                    while (*(uint32_u *)(v20 + v23) != v16) {
                                        v23 = v23 + 4;
                                        if (v22 == v23) {
                                            local_6c = v16;
                                            v24 = 0;
                                            for (;;) {
                                                if (*(uint32_u *)(v20 + v24) == v16) goto break_b30;
                                                v24 = v24 + 4;
                                                if (v22 == v24) {
                                                    sub_140174bd0(v17, &local_6c);
                                                    goto break_b30;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        break_b30:
                            v15 = v15 + 4;
                        } while (v15 != v14);
                    }
                    if (v8 < 34) goto continue_b34;
                    return;
                }
            }
            if (__builtin_expect(!!(v8 > 33), 1)) {
                return;
            }
        continue_b34:
            v8 = v8 + 1;
        }
    } else {
        sub_14039bdc0(a3, local_54);
    }
    *(uint8_t *)a2 = 0;
    return;
}

void sub_14436d8f0(struct s_144da64b0_0 *a1, void *a2)
{
    struct s_14436de90_0 *v1;
    uint128_t v2, v3;
    uint64_t v4;
    uint64_t local_18;

    sub_140092750(&local_18, sub_140090c80(a1, 0x1124fa0e));
    v1 = (struct s_14436de90_0 *)local_18;
    v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v3 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), 0));
    v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
    *(uint128_t *)a2 = v_shuffle32x4(v_fmul32x4(v3, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v4 << 64) | v4, 0, 1, -1, 4);
    sub_14436de60(v1, a2);
    return;
}

void sub_14436d980(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0xf9305c2d);
    if (v1 == 0) {
        local_28 = *(uint128_t *)a2;
        sub_1440ab980(a1, 0xf9305c2d, &local_28);
    } else {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    }
    return;
}

void sub_14436d9d0(void *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_14436dda0(a1, &local_18);
    return;
}

void sub_14436d9f0(struct s_14436dca0_0 *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_14436dbd0(a1, &local_18);
    return;
}

void sub_14436da10(void *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_14436db10(a1, &local_18);
    return;
}

void sub_14436da30(void *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_14436da50(a1, &local_18);
    return;
}

void sub_14436da50(void *a1, void *a2)
{
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[32];

    ((struct class_146681380 *)((struct class_146681380 *)local_48))->ctor();
    sub_14001b2d0(((struct s_140014c20_0 *)(local_48)));
    local_58 = *(uint128_t *)a2;
    sub_14436daa0(local_38, a1, ((struct s_1400044d0_16 *)(local_48)), &local_58);
    return;
}

void sub_14436daa0(void *a1, void *a2, struct s_14436dac0_2 *a3, void *a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a4;
    sub_14436dac0(a1, a2, a3, &local_18);
    return;
}

void sub_14436dac0(void *a1, void *a2, struct s_14436dac0_2 *a3, void *a4)
{
    int32_t v1;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_t *)a4;
    sub_140026270(a1, a3, ((struct s_140026270_2 *)(&local_28)));
    local_38 = *(uint128_t *)a1;
    v1 = a3->f0x8_32;
    sub_14001b2e0(a2, v1, &local_38);
    return;
}

void sub_14436db10(void *a1, void *a2)
{
    uint128_t local_68;
    uint8_t local_50[24];
    uint8_t local_38[32];

    ((struct class_146681150 *)((struct class_146681150 *)local_50))->ctor();
    ((struct class_146681150 *)(local_50))->sub_144df5e10();
    local_68 = *(uint128_t *)a2;
    sub_14436db60(local_38, a1, ((struct s_140025f40_1 *)(local_50)), &local_68);
    return;
}

void sub_14436db60(void *a1, void *a2, struct s_144df4430_1 *a3, void *a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a4;
    sub_14436db80(a1, a2, a3, &local_18);
    return;
}

void sub_14436db80(void *a1, void *a2, struct s_144df4430_1 *a3, void *a4)
{
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_t *)a4;
    sub_144df4430(a1, a3, &local_28);
    local_38 = *(uint128_t *)a1;
    sub_144df60c0(a2, a3, ((struct s_14019fcc0_41 *)(&local_38)));
    return;
}

void sub_14436dbd0(struct s_14436dca0_0 *a1, void *a2)
{
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[32];

    ((struct class_146681100 *)((struct class_146681100 *)local_48))->ctor();
    ((struct class_146681100 *)(local_48))->sub_144df5f30();
    local_58 = *(uint128_t *)a2;
    sub_14436dc20(local_38, a1, ((struct s_1401a3360_32 *)(local_48)), &local_58);
    return;
}

void sub_14436dc20(void *a1, struct s_14436dca0_0 *a2, struct s_14436dc40_2 *a3, void *a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a4;
    sub_14436dc40(a1, a2, a3, &local_18);
    return;
}

void sub_14436dc40(void *a1, struct s_14436dca0_0 *a2, struct s_14436dc40_2 *a3, void *a4)
{
    int32_t v1, v2;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a3->f0x8_32;
    v2 = a3->f0xc_32;
    local_38 = *(uint128_t *)a4;
    sub_14180dc40(a1, v1, v2, &local_38);
    local_28 = *(uint128_t *)a1;
    sub_14436dca0(a2, a3->f0x8_32, a3->f0xc_32, ((struct s_140001550_33 *)(&local_28)));
    return;
}

void sub_14436dca0(struct s_14436dca0_0 *a1, float a2, float a3, struct s_14436dca0_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = (uint128_t)as_u32(a2);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = rcpps(v2);
    v4 = v_select32x4(v_fcmp_oeq32x4(v2, v2 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v2, v3, u128(0xbf800000bf800000, 0xbf800000bf800000))), v3, v3));
    v5 = (uint128_t)as_u32(a3);
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = (uint128_t)as_u32(a3 + a3);
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = rcpps(v8);
    *(uint128_t *)a1 = v_fmul32x4(v4, *(uint128_u *)a4);
    v10 = a4->f0x4_32;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v13 = v_select32x4(v_fcmp_olt32x4(v6, v12), v_fmuladd32x4(v_fsub32x4(v12, v6), v_fmul32x4(v4, u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v12, v_select32x4(v_fcmp_oeq32x4(v8, v_fmuladd32x4(v_fneg32x4(v6), u128(0x4000000040000000, 0x4000000040000000), u128(0x8000000080000000, 0x8000000080000000))), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9))));
    a1->f0x4_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v11)), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    return;
}

void sub_14436dda0(void *a1, void *a2)
{
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[32];

    ((struct class_1466810b0 *)((struct class_1466810b0 *)local_48))->ctor();
    sub_14001b2d0(((struct s_140014c20_0 *)(local_48)));
    local_58 = *(uint128_t *)a2;
    sub_14436ddf0(local_38, a1, ((struct s_140014c20_0 *)(local_48)), &local_58);
    return;
}

void sub_14436ddf0(void *a1, void *a2, struct s_14436de10_2 *a3, void *a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a4;
    sub_14436de10(a1, a2, a3, &local_18);
    return;
}

void sub_14436de10(void *a1, void *a2, struct s_14436de10_2 *a3, void *a4)
{
    int32_t v1, v2;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_t *)a4;
    v1 = a3->f0x8_32;
    sub_144df4640(a1, v1, &local_28);
    local_38 = *(uint128_t *)a1;
    v2 = a3->f0x8_32;
    sub_14001b2e0(a2, v2, &local_38);
    return;
}

void sub_14436de60(struct s_14436de90_0 *a1, void *a2)
{
    if ((uint8_t)sub_14436de90(a1) != 0) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    }
    return;
}

int8_t sub_14436de90(struct s_14436de90_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140299090(a1);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v2 = a1->f0x4_8 == 21;
    }
    return v2;
}

void sub_14436dec0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_24;
    uint64_t local_20;

    local_24 = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_20, sub_140092790(a1, 0xdcb135d, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_20, &local_24, 191)   == 0) {
        v1 = 0x2220a0a0;
    } else {
        v1 = local_24;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_14436df20(struct s_144da64b0_0 *a1, void *a2)
{
    struct s_14039b100_0 *v1;
    uint64_t local_28;
    uint64_t local_20;

    *(uint128_t *)a2 = 0;
    sub_140092750(&local_20, sub_140019d80(a1, 0x5cab4145));
    v1 = (struct s_14039b100_0 *)local_20;
    if ((uint8_t)sub_14039b100(v1) == 0) {
        sub_144debac0(&local_28, ((void *)(sub_140019d80(a1, 0x96a4d26e))));
        sub_145075d60(((struct s_140088f00_0 *)(local_28)), a2);
    } else {
        sub_143ed8c40(((struct s_140014c60_34 *)(v1)), a2, 0.0);
    }
    return;
}

uint64_t sub_14436dfa0(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0x7c0d38f6);
    if (v1 == 0) {
        local_28 = *(uint128_t *)a2;
        v1 = ((uint64_t)(sub_14048de80(a1, 0x7c0d38f6, &local_28)));
    } else {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    }
    return v1;
}

void sub_14436dff0(struct s_144da64b0_0 *a1, void *a2)
{
    struct s_14436de90_0 *v1;
    uint128_t v2, v3;
    uint64_t v4;
    uint64_t local_18;

    sub_140092750(&local_18, sub_140090c80(a1, 0x79b7706));
    v1 = (struct s_14436de90_0 *)local_18;
    v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v3 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), 0));
    v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
    *(uint128_t *)a2 = v_shuffle32x4(v_fmul32x4(v3, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v4 << 64) | v4, 0, 1, -1, 4);
    sub_14436de60(v1, a2);
    return;
}

uint64_t sub_14436e080(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0xb7a6e158);
    if (v1 == 0) {
        local_28 = *(uint128_t *)a2;
        v1 = ((uint64_t)(sub_1440ab980(a1, 0xb7a6e158, &local_28)));
    } else {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    }
    return v1;
}

int8_t sub_14436e0d0(void *a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 > 10) {
        return 1;
    }
    switch ((uint64_t)a2) {
    case 0:
        v1 = 32;
        break;
    case 1:
        v1 = 29;
        break;
    case 2:
        v1 = 30;
        break;
    case 3:
        v1 = 31;
        break;
    case 4: case 7: case 10:
        return 0;
    case 5: case 6:
        v1 = 34;
        break;
    case 8: case 9:
        v1 = 33;
        break;
    default:
        __unreachable();
    }
    *(uint32_u *)a1 = v1;
    return 1;
}

uint64_t sub_14436e120(void *a1, struct s_1440ab850_0 *a2)
{
    return ((uint64_t)(sub_1440ab910(a2, 0x7d694016, *(uint8_t *)a1)));
}

uint64_t sub_14436e130(struct s_1440ab850_0 *a1)
{
    uint32_t local_14;

    sub_14436e160(&local_14);
    return sub_14436e170(a1, local_14);
}

void sub_14436e160(void *a1)
{
    *(uint32_u *)a1 = 0x42975903;
    return;
}

uint64_t sub_14436e170(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t local_34;
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[8] = (void *)sub_14436e1e0;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    local_34 = a2;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_14016cf50(a1, 0xdd01bd6, ((uint64_t)(&local_34)), ((uint64_t)(sub_144348e90)), ((uint64_t)(local_20)), 0x53a83bf, 0x53a83bf);
}

uint64_t sub_14436e1e0(struct s_14436e1e0_0 *a1, struct s_1440ab850_0 *a2)
{
    return sub_144348ea0(a2, 0xdd01bd6, a1->f0x8_32);
}

uint64_t sub_14436e200(struct s_14436e200_0 *a1, struct s_1440ab850_0 *a2)
{
    return sub_144348ea0(a2, 0x4e68e142, a1->f0x8_32);
}

void sub_14436e220(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_24;
    uint64_t local_20;

    local_24 = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_20, sub_140092790(a1, 0x687a7aba, 0xff06455f), 95);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_20, &local_24, 95)   == 0) {
        v1 = 0x8cc5dc4d;
    } else {
        v1 = local_24;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_14436e280(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0xa5c7c7e1, 0xff06455f), 95);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 95)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_14436e2e0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_24;
    uint64_t local_20;

    local_24 = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_20, sub_140092790(a1, 0xae6f6dec, 0xff06455f), 95);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_20, &local_24, 95)   == 0) {
        v1 = 0x52409de5;
    } else {
        v1 = local_24;
    }
    *(uint32_u *)a2 = v1;
    return;
}

int8_t sub_14436e340(struct s_144da64b0_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0x55924ffb, 0xff06455f), 95);
    v1 = ((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 95);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v2 = local_2c;
    }
    *(uint32_u *)a2 = v2;
    return v1;
}

uint64_t sub_14436e3a0(void *a1, struct s_144da64b0_0 *a2, struct class_1465e85b0 *a3)
{
    uint32_t v1, v4, v7, v9;
    uint64_t v2, v3;
    uint8_t v5, v6, v8, v10;
    uint128_t v11;
    bool v12;
    uint8_t local_39;
    uint8_t local_38[4];
    uint32_t local_34;

    sub_1401ba1b0(a2, &local_34);
    v1 = local_34;
    if (v1 != 2) {
        v2 = ((uint64_t)(sub_1401ba270(a2, local_38)));
        v3 = (uint64_t)local_38;
    } else if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a3->f0x8_8) == 0) {
        v2 = ((uint64_t)(sub_1401ba270(a2, local_38)));
        v3 = (uint64_t)local_38;
    } else {
        v2 = ((uint64_t)(sub_14436c5e0(a2, local_38)));
        v3 = (uint64_t)local_38;
    }
    v4 = *(uint32_u *)v3;
    if (v4 == 0) {
        *(uint8_t *)a1 = 0;
        return v2;
    }
    v2 = a3->vt->vf1__purecall(a3, local_38, v4);
    v5 = *(uint8_t *)local_38;
    v6 = v5;
    *(uint8_t *)a1 = v5;
    if (__builtin_expect(!!((v5 & 1) == 0), 1)) {
        return v2;
    }
    if (__builtin_expect(!!(v1 == 2), 0)) {
        v2 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a3->f0x8_8);
        if ((uint8_t)v2 != 0) {
            v2 = ((uint64_t)(sub_14436c7b0(a2, local_38)));
            v7 = *(uint32_u *)local_38;
            if (v7 == 0) {
                *(uint8_t *)a1 = 0;
                return v2;
            }
            v2 = a3->vt->vf2__purecall(a3, &local_39, v4, v7);
            v8 = local_39;
            *(uint8_t *)a1 = v8;
            v6 = v8;
        }
        if ((v6 & 1) == 0) {
            return v2;
        }
        v2 = ((uint64_t)(sub_14436c810(a2, local_38)));
        if (*(uint32_u *)local_38 == 0) {
            *(uint8_t *)a1 = 0;
            return v2;
        }
    } else if (v1 == 0) {
        v2 = ((uint64_t)(sub_1401ba2d0(a2, local_38)));
        v9 = *(uint32_u *)local_38;
        if (v9 == 0) {
            *(uint8_t *)a1 = 0;
            return v2;
        }
        v2 = a3->vt->vf2__purecall(a3, &local_39, v4, v9);
        v10 = local_39;
        *(uint8_t *)a1 = v10;
        v6 = v10;
    } else if (v1 == -1) {
        *(uint8_t *)a1 = 0;
        return v2;
    }
    if ((v6 & 1) == 0) {
        return v2;
    }
    v2 = sub_1401b9f00(a2, local_38);
    if (*(uint32_u *)local_38 != -1) {
        v2 = ((int8_t (*)(FD_ANYARGS))sub_1401b9f70)(a2,   &v11);
        v12 = f32_unordered(as_f32((uint32_t)v11), 3.4028235e38f);
        if (f32_lessgreater(as_f32((uint32_t)v11), 3.4028235e38f) || v12) {
            return v2;
        }
    }
    *(uint8_t *)a1 = 0;
    return v2;
}
