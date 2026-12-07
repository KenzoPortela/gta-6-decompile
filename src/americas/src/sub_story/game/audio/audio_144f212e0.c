#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008c80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/camera/camera_140092680.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/camera/camera_140092790.h"
#include "americas/src/sub_story/game/camera/camera_140092860.h"
#include "americas/src/sub_story/game/camera/camera_140092b80.h"
#include "americas/src/sub_story/game/camera/camera_140092bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140092c30.h"
#include "americas/src/sub_story/game/audio/audio_140092ca0.h"
#include "americas/src/sub_story/game/physics/physics_140092cc0.h"
#include "americas/src/sub_story/game/camera/camera_140092d10.h"
#include "americas/src/sub_story/game/audio/audio_140092d40.h"
#include "americas/src/sub_story/game/network/network_140092db0.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd960.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/task/ai_140140f80.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/network/network_140266500.h"
#include "americas/src/sub_story/game/task/ai_1403d5ae0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14436b3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144391990.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/network/network_144da45d0.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9af80.h"
#include "americas/src/sub_story/game/network/network_144f8a000.h"
#include "americas/src/sub_story/game/physics/physics_144fe9de0.h"
#include "americas/src/sub_story/game/renderer/renderer_145078410.h"

uint64_t sub_144f212e0(void *a1, struct s_1401ef860_0 *a2, struct s_144da64b0_0 *a3, uint32_t a4)
{
    uint64_t v1;
    uint8_t local_30[12];

    if (__builtin_expect(!!((int32_t)sub_144debc60(a3) > 1), 0)) {
        *(uint32_u *)&local_30[8] = a4;
        *(ptr_u *)local_30 = a3;
        v1 = sub_144391fa0(a1, a2, local_30);
    } else {
        *(ptr_u *)local_30 = a3;
        *(uint32_u *)&local_30[8] = 0;
        v1 = sub_144f21340(a1, a2, local_30);
    }
    return v1;
}

uint64_t sub_144f21340(void *a1, struct s_1401ef860_0 *a2, void *a3)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;
    uint8_t local_38[12];
    uint32_t local_2c;

    *(uint32_u *)local_38 = 0x275822c4;
    v1 = (uint32_t)sub_144f214d0(*(uint64_u *)a3, 0);
    *(uint32_u *)&local_38[8] = v1;
    v2 = (uint32_t)sub_144f215a0(*(uint64_u *)a3);
    *(uint32_u *)&local_38[4] = v2;
    if (__builtin_expect(!!((uint8_t)sub_144f21430(*(uint64_u *)a3) == 0), 1)) {
        return sub_144f21910(*(uint64_u *)(*(uint64_u *)a1 + 664), v2, v1);
    }
    sub_140092c30(*(uint64_u *)a3, local_38);
    if ((uint8_t)sub_144f21630(local_38, *(uint64_u *)(*(uint64_u *)a1 + 672), a2, a1 + 9) != 0) {
        sub_140092fd0(*(uint64_u *)a3, &local_2c);
        v3 = (void *)sub_144fe9de0(*(uint64_u *)(*(uint64_u *)a1 + 664));
        if ((uint8_t)sub_140092cc0(v3, local_2c) != 0) {
            v4 = sub_144f219b0(local_38, *(uint64_u *)a1, a2, a3);
            return v4;
        }
    }
    return 0;
}

int32_t sub_144f21430(struct s_144da64b0_0 *a1)
{
    return sub_144f21440(a1);
}

int32_t sub_144f21440(struct s_144da64b0_0 *a1)
{
    uint64_t local_10;

    ((void * (*)(FD_ANYARGS))sub_144debac0)(&local_10, sub_140092680(a1, 0xab31edc3, 0x8fd9cabf), 191);
    return ((int32_t (*)(FD_ANYARGS))sub_144f21480)(local_10, 0, 191);
}

int32_t sub_144f21480(struct s_144f21480_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a2;
    if ((uint8_t)sub_144f214a0(a1) != 0) {
        v1 = (v1 & 0xffffffffffffff00) | a1->f0x8_8;
    }
    return v1;
}

int8_t sub_144f214a0(struct s_144f214a0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144d9db40(a1);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = a1->f0x4_8 == 3;
    }
    return v2;
}

int32_t sub_144f214d0(struct s_144da64b0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    uint8_t local_24[4];
    uint8_t local_20[4];
    uint8_t local_1c[4];

    v1 = sub_144f215a0(a1);
    if (__builtin_expect(!!((uint32_t)v1 != 3), 0)) {
        if ((uint8_t)sub_145078490((uint32_t)v1) == 0) {
            return 0xffffffff;
        }
        if ((uint8_t)sub_144f21610((uint32_t)v1) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_1401b5d00((uint32_t)v1) == 0), 0)) {
                if (__builtin_expect(!!((uint32_t)v1 - 11 > 1), 0)) {
                    return sub_14436be30(sub_140092790(a1, 0xf60c8b72, 0x8fd9cabf));
                }
                return sub_14436d4e0(a1);
            }
            if (__builtin_expect(!!(a2 != 0), 1)) {
                sub_14436d4c0(a1);
                return 0xffffffff;
            }
            sub_14436d440(a1, local_24);
            v2 = (uint64_t)local_24;
        } else {
            sub_140092bd0(a1, local_20);
            v2 = (uint64_t)local_20;
        }
    } else {
        sub_140092b80(a1, local_1c);
        v2 = (uint64_t)local_1c;
    }
    return *(uint32_u *)v2;
}

int32_t sub_144f215a0(struct s_144da64b0_0 *a1)
{
    return sub_144f215c0(sub_140092790(a1, 0x21464783, 0x8fd9cabf));
}

int32_t sub_144f215c0(uint64_t a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t local_c;
    uint64_t local_8;

    sub_140092750(&local_8, a1);
    v1 = (struct s_140092760_0 *)local_8;
    local_c = 0;
    if (__builtin_expect(!!((uint8_t)sub_140092760(v1, &local_c) == 0), 0)) {
        v2 = 0xffffffff;
    } else {
        v2 = sub_140092860(local_c);
    }
    return v2;
}

uint64_t sub_144f21610(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)0xfe007f0 >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 28));
}

uint64_t sub_144f21630(struct s_144f21630_0 *a1, struct s_1401ef860_0 *a2, struct s_1401ef860_0 *a3, void *a4)
{
    struct s_144f21630_32 *v1;
    struct s_144f21630_34 *v2;
    uint64_t v3, v4, v6;
    struct s_144f21630_33 *v5;
    int32_t v7, v8;

    *(uint8_t *)a4 = 0;
    v1 = (struct s_144f21630_32 *)sub_144f21750(a2, a1->f0x0_32, a1->f0x4_32, a3);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144f217a0(v1->f0x8_64, 1) == 0) {
        return 0;
    }
    v2 = *(ptr_u *)(v1->f0x8_64 + 24);
    v3 = *(uint64_u *)(v2->f0x0_64 + 104);
    if (__builtin_expect(!!(v3 != (uint64_t)class_14633c140__vf13), 0)) {
        v4 = ((fn_t)v3)(v2, class_14633c140__vf13);
    } else {
        v4 = ((uint64_t (*)(FD_ANYARGS))class_14633c140__vf13)((struct class_14633c140 *)v2, 240);
    }
    if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
        return 0;
    }
    v5 = (struct s_144f21630_33 *)v1->f0x8_64;
    v6 = sub_144db6ef0(v5->f0x20_32);
    if (__builtin_expect(!!((uint32_t)v6 != 0), 0)) {
        v7 = v6 - 1;
        if (v7 <= 8) {
            return sub_140092db0(v5, a1->f0x4_32, a1->f0x8_32);
        }
        if ((uint32_t)v6 == 10) {
            *(uint8_t *)a4 = (uint8_t)sub_1408726b0(((uint64_t)v7 & 0xffffffffffffff00) | v1->f0x38_8);
        }
    } else {
        v8 = (uint32_t)sub_144f8a660(v5->f0x18_64);
        if (__builtin_expect(!!(v8 == 0), 0)) {
            return sub_144f21740(v1->f0x8_64, a1->f0x4_32, a1->f0x8_32);
        }
        if (v8 - 1 <= 1) {
            return sub_140092e40(v1->f0x8_64, a1->f0x4_32, a1->f0x8_32);
        }
    }
    return 0;
}

uint64_t sub_144f21740(struct s_144f21910_0 *a1, uint64_t a2, uint64_t a3)
{
    return sub_144f21910(a1, a2, a3);
}

uint64_t sub_144f21750(struct s_1401ef860_0 *a1, uint32_t a2, uint32_t a3, struct s_1401ef860_0 *a4)
{
    uint8_t v1;

    v1 = (uint8_t)sub_144f21790(a3);
    return sub_140092ca0(a1, v1 != 0 ? 0x275822c4 : a2, v1 == 0 ? (uint64_t)a4 : 0);
}

int8_t sub_144f21790(uint32_t a1)
{
    return (a1 == 0) | (a1 == 13);
}

int8_t sub_144f217a0(struct s_144f217a0_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x20_32;
    if (a2 != 0) {
        v2 = sub_144db6ef0(v1);
        if (__builtin_expect(!!((uint32_t)v2 == 10), 0)) {
            return 1;
        }
    }
    v2 = sub_144db6ef0(v1);
    if (__builtin_expect(!!((uint32_t)v2 == 0), 1)) {
        v3 = sub_144f8a660(a1->f0x18_64);
        return (uint32_t)v3 != 3;
    }
    if (__builtin_expect(!!((uint32_t)v2 == 10), 0)) {
        return 0;
    }
    return 1;
}

uint64_t class_14633c140__vf13(struct class_14633c140 *self)
{
    struct s_144f217f0_32 *v1;
    uint64_t v2, v3, v4, v5, v15, v16;
    void *v6;
    uint8_t v7, v8, v9, v10, v11, v12, v13;
    struct s_144f217f0_33 *v14;

    v1 = (struct s_144f217f0_32 *)sub_144dd0bd0(self->f0x28_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (uint64_t)self->vt->vf26;
    if (v2 != (uint64_t)class_14633c140__vf26) {
        v3 = ((fn_t)v2)(self);
    } else {
        v3 = class_14633c140__vf26(self);
    }
    if (__builtin_expect(!!((uint32_t)v3 == 0), 1)) {
        v4 = sub_144d9fa40(v1->f0x9c_32);
        if (v4 != 0) {
            v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
            v6 = (void *)(v4 + v5);
            v7 = *(uint8_t *)(v6 + 24);
            if (v7 == 30) {
                v8 = *(uint8_t *)(v6 + 25);
                if (v8 != 30) {
                    v9 = v8;
                } else {
                    v10 = *(uint8_t *)(v6 + 26);
                    if (v10 != 30) {
                        v9 = v10;
                    } else {
                        v11 = *(uint8_t *)(v6 + 27);
                        if (v11 != 30) {
                            v9 = v11;
                        } else {
                            v12 = *(uint8_t *)(v6 + 28);
                            if (v12 != 30) {
                                v9 = v12;
                            } else {
                                v13 = *(uint8_t *)(v6 + 29);
                                if (v13 == 30) goto L_144f218aa;
                                v9 = v13;
                            }
                        }
                    }
                }
            } else {
                v9 = v7;
            }
            v14 = *(ptr_u *)(v4 + ((uint64_t)v9 << 3) + 160);
            if (v14 != NULL) {
                return ((uint64_t)v14 & 0xffffffffffffff00) | ((v14->f0x119_8 & 0x10) >> 4);
            }
        }
    }
L_144f218aa:
    v15 = *(uint64_u *)&g_149e39c50;
    if (v15 == 0) {
        return 0;
    }
    if (v15 != (uint64_t)sub_144e9b230) {
        return ((fn_t)v15)(&g_149e39c00, v1);
    }
    v16 = *(uint64_u *)&g_149e39c00;
    if (v16 != (uint64_t)sub_144e9b250) {
        return ((fn_t)v16)(v1, sub_144e9b230);
    }
    return ((int32_t (*)(FD_ANYARGS))sub_144e9b250)(v1, 48);
}

uint64_t sub_144f21910(struct s_144f21910_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v4;
    void *v2, *v6;
    uint8_t v5;

    if ((uint32_t)a2 > 34) {
        return 0;
    }
    v1 = (uint32_t)a2;
    v2 = (void *)a1->f0x18_64;
    v3 = *(int32_u *)(g_146766d60 + (v1 << 2)) + (uint64_t)g_146766d60;
    switch (v1) {
    case 0: case 1: case 2: case 13:
        return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    case 3:
        return sub_140092cc0(v2, (uint32_t)a3);
    case 4: case 5: case 6: case 7: case 8: case 9: case 10:
        return sub_140092d40(v2, (uint32_t)a2, (uint32_t)a3);
    case 11: case 12:
        v4 = VCALL(v2, 3)(v2, a2, a3, v3);
        if (v4 != 0) {
            v5 = *(uint8_t *)(v4 + *(uint8_t *)&g_14a952378 + 192);
            if (v5 != 255) {
                v6 = *(ptr_u *)(v4 + ((uint64_t)v5 << 3) + 16);
                if (v6 != NULL) {
                    return sub_140092d10(v6 + 32, (uint32_t)a3);
                }
            }
        }
        break;
    case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27:
        break;
    case 28: case 29: case 30: case 31: case 32: case 33: case 34:
        return sub_140093170(a1, (uint32_t)a2, (uint32_t)a3);
    default:
        __unreachable();
    }
    return 0;
}

int32_t sub_144f219b0(struct s_144f219b0_0 *a1, struct s_144f219b0_1 *a2, struct s_1401ef860_0 *a3, void *a4)
{
    uint64_t rbp;
    struct s_144f219b0_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v12;
    uint32_t v8, v9;
    struct s_144f219b0_33 *v10;
    void *v11;
    struct s_140266500_0 *v13;
    struct s_144f219b0_36 *v14;
    struct s_144f219b0_37 *v15;
    uint16_t v16, v17;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[16];

    sub_140008c80(*(uint64_u *)a4, local_48);
    v1 = *(ptr_u *)&local_48[8];
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = v2 != 1 ? v2 + (uint64_t)v1 + 8 : 0;
        v4 = (uint64_t)v1->f0x4_32 & 0x7fffffff;
        if (v4 != 0) {
            v5 = v4 << 2;
            v6 = 0;
            do {
                rbp = (rbp & 0xffffffffffffff00) | 1;
                if (*(uint32_u *)(v3 + v6) == 0xde7ecd51) {
                    return rbp;
                }
                v6 = v6 + 4;
            } while (v5 != v6);
            v7 = 0;
            do {
                if (__builtin_expect(!!(*(uint32_u *)(v3 + v7) == 0x25584db6), 0)) {
                    return rbp;
                }
                v7 = v7 + 4;
            } while (v5 != v7);
        }
    }
    sub_140092fd0(*(uint64_u *)a4, &local_4c);
    v8 = local_4c;
    if (v8 == 0) {
        rbp = 0;
        return rbp;
    }
    sub_1403d5ae0(*(uint64_u *)a4, &local_50);
    v9 = local_50;
    if (v9 == 0) {
        rbp = 0;
        return rbp;
    }
    if (a2->f0x298_64 == 0) {
        rbp = 0;
        return rbp;
    }
    v10 = (struct s_144f219b0_33 *)sub_144f21750(a2->f0x2a0_64, a1->f0x0_32, a1->f0x4_32, a3);
    if (v10 == NULL) {
        rbp = 0;
        return rbp;
    }
    v11 = *(ptr_u *)(a2->f0x298_64 + 24);
    v12 = sub_140093020(*(uint64_u *)(v10->f0x8_64 + 24), v11, a4);
    if ((uint32_t)v12 == -1) {
        rbp = 0;
        return rbp;
    }
    v13 = (struct s_140266500_0 *)VCALL(v11, 8)(v11);
    v14 = (struct s_144f219b0_36 *)sub_140266500(v13, v8);
    v15 = (struct s_144f219b0_37 *)sub_140266500(v13, v9);
    if (__builtin_expect(!!(v14 == NULL || v15 == NULL), 0)) {
        rbp = 0;
        return rbp;
    }
    v16 = v14->f0x48_16;
    if ((uint32_t)v12 == v16) {
        rbp = 1;
        return rbp;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e06070(v13, v16, (uint32_t)v12) == 0), 0)) {
        v17 = v15->f0x48_16;
        rbp = ((uint32_t)v12 == v17) | (uint8_t)sub_144e06070(v13, v17, (uint32_t)v12);
    } else {
        rbp = 1;
    }
    return rbp;
}
