#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/peds/peds_1403e20d0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/audio/audio_14082d310.h"
#include "americas/src/sub_story/game/audio/audio_140932010.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1412a95f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413af430.h"
#include "americas/src/sub_story/game/audio/audio_141568460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144843490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dcc370.h"
#include "americas/src/sub_story/game/system/system_144de6410.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144ecf6c0.h"
#include "americas/src/sub_story/game/audio/audio_144ecf710.h"
#include "americas/src/sub_story/game/peds/peds_144ecf790.h"
#include "americas/src/sub_story/game/task/ai_1450bb240.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/scene/scene_145254d40.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/script/script_1453c7730.h"
#include "americas/src/sub_story/game/script/script_1453c7770.h"
#include "americas/src/sub_story/game/script/script_1453c77b0.h"
#include "americas/src/sub_story/game/script/script_1453c7d00.h"
#include "americas/src/sub_story/game/physics/physics_1453f1c70.h"

uint64_t sub_140799530(void)
{
    float v1;
    uint128_t v2;
    int64_t v3, v4, v5, v6, v8, v9, v11, v12, v13, v14, v17;
    void *v7, *v10, *v15;
    int32_t v16;
    uint64_t local_78;
    uint64_t local_70;

    v1 = *(float_u *)&g_149edd9a8;
    ((void (*)(FD_ANYARGS))sub_1453c7770)(  &v2);
    *(uint32_u *)&g_149e52268 = 0xffffffff;
    local_70 = 0xffffffffffffffff;
    sub_140799930(4, &local_70, &local_78);
    sub_1453c77b0(4, 6, &local_70);
    v3 = sub_1453c7730();
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        v4 = 0;
        do {
            v5 = v4 << 7;
            v6 = v5 + (uint64_t)g_14aabf7c8;
            v3 = sub_1453f24a0(*(uint32_u *)v6);
            if ((uint8_t)v3 == 0) goto continue_b13;
            v7 = (void *)(v5 + 0x14aabf780);
            if (*(uint8_t *)(g_14aabf7fc + v5) != 1 || *(uint32_u *)(g_14aabf7cc + v5) == 4) goto continue_b13;
            v3 = sub_140799dd0(v7, 1);
            if ((uint8_t)v3 == 0) goto continue_b13;
            v8 = (uint32_t)(*(uint32_u *)v6 != 5) << 4;
            v9 = v8 + (uint64_t)g_14aac062c;
            if (__builtin_expect(!!(*(uint32_u *)v9 != 0), 1)) {
                v10 = (void *)&g_14aabf7b0 + v5;
                v11 = 0;
                v12 = 0;
                for (;;) {
                    v13 = v8 + (uint64_t)g_14aac0630;
                    if ((uint8_t)sub_1451158d0(*(uint64_u *)v13 + v11, v10) != 0) break;
                    v12 = v12 + 1;
                    if (v12 >= *(uint32_u *)v9) goto L_b30;
                    v11 = v11 + 48;
                }
                v14 = v12 * 48;
                sub_144ecf6c0(*(uint64_u *)v13 + v14);
                v15 = *(ptr_u *)v13;
                v16 = *(uint32_u *)v9 - 1;
                if (v16 == (uint32_t)v12) {
                    v17 = v16;
                } else {
                    sub_1413af8f0(v15 + v14, v15 + (uint64_t)v16 * 48);
                    v17 = *(uint32_u *)v9 - 1;
                    v12 = v17;
                    v15 = *(ptr_u *)v13;
                }
                *(uint32_u *)v9 = v12;
                sub_144ecf6c0(v15 + v17 * 48);
            }
        L_b30:
            v3 = sub_141568800(&g_14aabc4b0, 1, (void *)&g_14aabf7b0 + v5, 1);
        continue_b13:
            v4 = v4 + 1;
        } while (v4 != 12);
    } else {
        if (!(as_f32((uint32_t)v2) > v1)) {
            return v3;
        }
        if ((uint8_t)sub_140799b70(0, 6) == 0) {
            if ((uint8_t)sub_140799b70(0, 9) == 0) goto L_14079960e;
        }
        *(uint32_u *)&g_149e52248 = 0xffffffff;
        local_70 = 0xffffffffffffffff;
        local_78 = 0xffffffffffffffff;
        sub_140799930(0, &local_70, &local_78);
        sub_1453c77b0(0, 6, &local_70);
        sub_1453c77b0(0, 9, &local_78);
    L_14079960e:
        if ((uint8_t)sub_140799b70(1, 6) == 0) {
            if ((uint8_t)sub_140799b70(1, 9) == 0) goto L_14079967a;
        }
        *(uint32_u *)&g_149e52250 = 0xffffffff;
        local_70 = 0xffffffffffffffff;
        local_78 = 0xffffffffffffffff;
        sub_140799930(1, &local_70, &local_78);
        sub_1453c77b0(1, 6, &local_70);
        sub_1453c77b0(1, 9, &local_78);
    L_14079967a:
        if ((uint8_t)sub_140799b70(2, 6) == 0) {
            if ((uint8_t)sub_140799b70(2, 9) == 0) goto L_1407996e6;
        }
        *(uint32_u *)&g_149e52258 = 0xffffffff;
        local_70 = 0xffffffffffffffff;
        local_78 = 0xffffffffffffffff;
        sub_140799930(2, &local_70, &local_78);
        sub_1453c77b0(2, 6, &local_70);
        sub_1453c77b0(2, 9, &local_78);
    L_1407996e6:
        if ((uint8_t)sub_140799b70(3, 6) == 0) {
            v3 = sub_140799b70(3, 9);
            if ((uint8_t)v3 == 0) {
                return v3;
            }
        }
        *(uint32_u *)&g_149e52260 = 0xffffffff;
        local_70 = 0xffffffffffffffff;
        local_78 = 0xffffffffffffffff;
        sub_140799930(3, &local_70, &local_78);
        sub_1453c77b0(3, 6, &local_70);
        v3 = sub_1453c77b0(3, 9, &local_78);
    }
    return v3;
}

void sub_140799930(int32_t a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4;
    uint8_t v5;
    float v6;
    uint32_t v7;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;

    v1 = sub_1450c39c0(0, (uint32_t)a1);
    v2 = sub_1450c39c0(8, (uint32_t)a1);
    v3 = sub_1450c39c0(7, (uint32_t)a1);
    if (__builtin_expect(!!(a1 > 3), 0)) {
        *(uint64_u *)local_70 = 0xffffffffffffffff;
        sub_140799e10(&local_68, v2, v3, v1, local_70);
        *(uint64_u *)a2 = local_68;
    } else {
        v4 = sub_140933710((uint32_t)a1);
        v5 = *(uint8_t *)&g_149e52281;
        v6 = f32_max_x86(as_f32((uint32_t)v1), as_f32((uint32_t)v4));
        *(uint64_u *)local_70 = 0xffffffffffffffff;
        local_60 = 0xffffffffffffffff;
        if (v5 != 1 || ((uint32_t)a1 & 0xfffffffd) == 1) {
            sub_140799ab0(&local_68, (uint32_t)a1, 6, v2, (uint32_t)v3, v6, local_70);
            *(uint64_u *)a2 = local_68;
            sub_140799ab0(&local_68, (uint32_t)a1, 9, v2, (uint32_t)v3, v6, &local_60);
            *(uint64_u *)a3 = local_68;
        }
    }
    v7 = (uint32_t)sub_144e66270(*(uint32_u *)local_70);
    if (v7 != 0xe38fcf16 && v7 != 0) {
        *(uint64_u *)(g_149e52248 + ((uint64_t)(uint32_t)a1 << 3)) = *(uint64_u *)local_70;
    }
    return;
}

void sub_140799ab0(struct s_145213fe0_2 *a1, uint32_t a2, uint32_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    struct s_140799ab0_32 *v1;
    int32_t v2, v3;
    uint64_t v4, v5, v6;

    v1 = (struct s_140799ab0_32 *)a7;
    v2 = a6;
    v3 = a5;
    v1->f0x0_32 = 0xffffffff;
    v4 = sub_145254d40(a4, v3, v2);
    if (v4 == 0) {
        v5 = 0xffffffff;
        sub_145213fe0(v5, v1->f0x4_32, a1); return;
    }
    if (__builtin_expect(!!(a2 > 3), 0)) {
        v5 = 0xffffffff;
        sub_145213fe0(v5, v1->f0x4_32, a1); return;
    }
    switch ((uint64_t)a2) {
    case 0:
        v6 = (uint64_t)((uint32_t)(a3 == 9) << 5) | 0x150;
        break;
    case 1:
        v6 = (uint64_t)((uint32_t)(a3 == 9) << 5) | 0x158;
        break;
    case 2:
        v6 = (uint64_t)((uint32_t)(a3 == 9) << 5) + 352;
        break;
    case 3:
        v6 = (uint64_t)((uint32_t)(a3 == 9) << 5) + 360;
        break;
    default:
        __unreachable();
    }
    v5 = *(uint64_u *)(v4 + v6);
    v1->f0x0_64 = v5;
    sub_145213fe0(v5, v1->f0x4_32, a1); return;
}

int8_t sub_140799b70(uint32_t a1, uint32_t a2)
{
    float v1;
    uint128_t v2;
    int8_t v3;

    v1 = *(float_u *)&g_149edd9a8;
    ((void (*)(FD_ANYARGS))sub_140799d90)(  &v2);
    v3 = 1;
    if (__builtin_expect(!!(!(v1 >= as_f32((uint32_t)v2))), 1)) {
        return v3;
    }
    if (__builtin_expect(!!((*(uint32_u *)&g_14aabf7c8 == a2 && *(uint8_t *)&g_14aabf7fc == 1 && *(uint32_u *)&g_14aabf7cc == a1) || (*(uint32_u *)&g_14aabf848 == a2 && *(uint8_t *)&g_14aabf87c == 1 && *(uint32_u *)&g_14aabf84c == a1) || (*(uint32_u *)&g_14aabf8c8 == a2 && *(uint8_t *)&g_14aabf8fc == 1 && *(uint32_u *)&g_14aabf8cc == a1) || (*(uint32_u *)&g_14aabf948 == a2 && *(uint8_t *)&g_14aabf97c == 1 && *(uint32_u *)&g_14aabf94c == a1) || (*(uint32_u *)&g_14aabf9c8 == a2 && *(uint8_t *)&g_14aabf9fc == 1 && *(uint32_u *)&g_14aabf9cc == a1) || (*(uint32_u *)&g_14aabfa48 == a2 && *(uint8_t *)&g_14aabfa7c == 1 && *(uint32_u *)&g_14aabfa4c == a1) || (*(uint32_u *)&g_14aabfac8 == a2 && *(uint8_t *)&g_14aabfafc == 1 && *(uint32_u *)&g_14aabfacc == a1) || (*(uint32_u *)&g_14aabfb48 == a2 && *(uint8_t *)&g_14aabfb7c == 1 && *(uint32_u *)&g_14aabfb4c == a1) || (*(uint32_u *)&g_14aabfbc8 == a2 && *(uint8_t *)&g_14aabfbfc == 1 && *(uint32_u *)&g_14aabfbcc == a1) || (*(uint32_u *)&g_14aabfc48 == a2 && *(uint8_t *)&g_14aabfc7c == 1 && *(uint32_u *)&g_14aabfc4c == a1) || (*(uint32_u *)&g_14aabfcc8 == a2 && *(uint8_t *)&g_14aabfcfc == 1 && *(uint32_u *)&g_14aabfccc == a1)), 0)) {
        return 0;
    }
    if (*(uint32_u *)&g_14aabfd48 != a2 || *(uint8_t *)&g_14aabfd7c != 1) {
        return v3;
    }
    if (*(uint32_u *)&g_14aabfd4c != a1) {
        return v3;
    }
    return 0;
}

void sub_140799d90(void)
{
    uint32_t local_4;

    local_4 = 0;
    (void)((uint8_t)sub_145116c40(0x1df14fb, &local_4) != 0);
    return;
}

int8_t sub_140799dd0(struct s_140799dd0_0 *a1, uint8_t a2)
{
    uint32_t v1, v2;

    if (a2 == 0) {
        a1->f0x78_32 = 0;
        return 1;
    }
    v1 = *(uint32_u *)&g_149f13f40;
    v2 = a1->f0x78_32;
    if (v2 == 0) {
        a1->f0x78_32 = v1 + 1000;
        a1->f0x74_32 = 0;
    } else if (v1 >= v2) {
        a1->f0x78_32 = 0;
        return 1;
    }
    return 0;
}

void sub_140799e10(struct s_140799e10_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    uint64_t v1, v10, v16, v17;
    uint32_t v2, v6, v12, v18;
    int32_t v3, v7, v14;
    float v4, v5, v8, v11, v13, v15;
    uint8_t v9;

    v1 = a5;
    if (__builtin_expect(!!((uint8_t)sub_1453c7730() != 0), 0)) {
        a1->f0x0_64 = 0xffffffffffffffff;
    } else {
        v2 = *(uint32_u *)&g_14aabbdec;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            a1->f0x0_64 = 0xffffffffffffffff;
        } else {
            v3 = 0;
            v4 = 0.0f;
            do {
                v5 = v4 + *(float_u *)(g_14aabbba0 + ((int64_t)v3 << 2));
                v6 = v3 + 1;
                v3 = v6;
                v4 = v5;
            } while (v2 != (uint32_t)v3);
            if (!(v5 > 0.0f)) {
                v7 = 0;
                v8 = 0.0f;
                v9 = 0;
                do {
                    v10 = v7;
                    v11 = v8 + *(float_u *)(g_14aabb7c0 + (v10 << 5));
                    v12 = v7 + 1;
                    v9 = v9 | (*(uint8_t *)(g_14aabbb40 + (v10 << 2)) >> 6);
                    v7 = v12;
                    v8 = v11;
                } while (v2 != (uint32_t)v7);
            } else {
                v13 = 1.0f / v5;
                v14 = 0;
                v9 = 0;
                v15 = 0.0f;
                do {
                    v16 = v14;
                    v17 = v16 << 2;
                    v18 = v14 + 1;
                    v9 = v9 | (*(uint8_t *)(g_14aabbb40 + v17) >> 6);
                    v11 = f32_fma(v13, *(float_u *)(g_14aabbba0 + v17) * *(float_u *)(g_14aabb7c0 + (v16 << 5)), v15);
                    v14 = v18;
                    v15 = v11;
                } while (v2 != (uint32_t)v14);
            }
            a1->f0x0_64 = 0xffffffffffffffff;
            if (__builtin_expect(!!(v11 > 0.0f), 0)) {
                sub_14079a770(a1, a2, a3, a4, v11, v9 & 1, v1);
                return;
            }
        }
    }
    sub_140799ab0(a1, 0, 6, a2, (uint32_t)a3, (uint32_t)a4, v1);
    return;
}

int32_t sub_140799f90(uint32_t a1, struct s_140799f90_1 *a2, void *a3, struct s_140799f90_3 *a4, uint32_t a5)
{
    uint64_t v1, v8, v10, v13, v14, v18, v23;
    uint32_t v2, v5, v7, v9, v12, v15, v16, v17, v19, v24;
    int16_t v3;
    struct s_140799f90_32 *v4;
    int32_t v6, v20, v21;
    struct s_1451fcdb0_0 *v11;
    void *v22, *v25;
    uint8_t local_a4[28];
    uint8_t local_88[24];
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_60;
    uint8_t local_58[20];

    *(uint32_u *)local_a4 = 0;
    v1 = sub_14082d490(&g_14aabc4b0, a1, local_a4);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0), 1)) {
        v2 = 0;
        sub_1451159a0(a4);
        return v2;
    }
    v3 = (uint16_t)sub_144de76f0(&g_14aa341a0, a1, 0);
    if (__builtin_expect(!!(a1 == 0), 0)) {
        v5 = *(uint32_u *)local_a4;
        v4 = (struct s_140799f90_32 *)a4->f0x18_64;
        if (v4 == NULL) {
            v6 = v5;
        } else {
            v7 = a5;
            if (__builtin_expect(!!(v7 > 1 || v5 != 12), 0)) {
                v6 = v5;
            } else {
                *(uint64_u *)local_58 = 0;
                *(uint64_u *)&local_58[8] = 0xffffffff00000000;
                *(uint32_u *)&local_58[16] = 0;
                sub_1453c08a0(local_58, v4->f0xd4_64);
                v8 = *(uint64_u *)local_58;
                v9 = *(uint32_u *)&local_58[12];
                *(ptr_u *)&local_88[16] = a2;
                v10 = v7 * 6;
                *(uint32_u *)&local_a4[16] = (uint64_t)(v7 << 1) * 3 + 6;
                *(uint64_u *)&local_88[8] = v10;
                *(uint64_u *)&local_a4[4] = v8;
                *(uint32_u *)&local_a4[20] = v9;
                for (;;) {
                    if (*(uint8_t *)(v1 + (v10 << 7) + 125) != 0) goto continue_b30;
                    v11 = *(ptr_u *)&local_a4[4];
                    *(uint32_u *)&local_a4[24] = *(uint32_u *)(g_149e521f0 + ((v10 - *(uint64_u *)&local_88[8]) << 2));
                    v12 = (uint32_t)sub_1451fcdb0(v11);
                    if (__builtin_expect(!!(v12 != 0 && *(uint64_u *)&local_a4[4] != 0), 1)) {
                        v13 = 0;
                        v14 = v12 - 1;
                        do {
                            v15 = (uint32_t)(v13 + v14) >> 1;
                            v16 = (uint32_t)sub_1451fcd90(*(uint64_u *)&local_a4[4], v15);
                            v17 = *(uint32_u *)&local_a4[24];
                            if (__builtin_expect(!!(v16 < v17), 0)) {
                                v13 = v15 + 1;
                            } else {
                                if (__builtin_expect(!!(v16 <= v17), 1)) {
                                    sub_145213f90(local_88, *(uint64_u *)&local_a4[4], *(uint32_u *)&local_a4[20], v15);
                                    v18 = (uint64_t)local_88;
                                    goto L_b29;
                                }
                                v14 = v15 - 1;
                            }
                        } while ((int32_t)v13 <= (int32_t)v14);
                    }
                    *(uint64_u *)local_88 = 0xffffffffffffffff;
                    v18 = (uint64_t)local_88;
                L_b29:
                    a2 = *(ptr_u *)&local_88[16];
                    local_70 = a2->f0xc_64;
                    sub_145213ee0(&local_70, &local_60);
                    v19 = local_60;
                    sub_145213ee0(v18, &local_68);
                    if (v19 == local_68) goto L_b9;
                continue_b30:
                    v10 = v10 + 1;
                    if (*(uint32_u *)&local_a4[16] == (uint32_t)v10) {
                        v10 = 0xffffffff;
                        goto L_b9;
                    }
                }
            }
        }
    } else {
        v6 = *(uint32_u *)local_a4;
    }
    v20 = *(uint32_u *)&g_149e52208;
    v21 = v6 < v20 ? v6 : v20;
    if (v21 == 0) {
        v10 = 0xffffffff;
    } else {
        v22 = (void *)(v1 + 125);
        v23 = 0;
        while (*(uint8_t *)v22 == 1) {
            v23 = v23 + 1;
            if ((uint32_t)v21 == v23) {
                v10 = 0xffffffff;
                goto L_b9;
            }
            v22 = v22 + 128;
        }
        v10 = (uint32_t)v23;
    }
L_b9:
    v24 = (uint32_t)sub_1453c7d00(sub_144dccaf0((uint32_t)v3), (uint32_t)v10);
    if ((int32_t)((uint32_t)v10 | v3 | v24) >= 0) {
        if ((uint8_t)sub_14079a280((uint32_t)v3, (uint32_t)v10, v24, a2) != 0) {
            v25 = (void *)(v1 + ((uint64_t)(uint32_t)v10 << 7));
            sub_144ecf790(v25 + 48, a2);
            *(uint8_t *)(v25 + 125) = 1;
            *(uint128_t *)(v25 + 96) = *(uint128_t *)a3;
            *(uint64_u *)(v25 + 112) = 0x3f80000000000000;
            sub_145115a00(v25, a4);
            *(uint32_u *)(v25 + 120) = 0;
            v2 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
            sub_1451159a0(a4);
            return v2;
        }
    }
    v2 = 0;
    sub_1451159a0(a4);
    return v2;
}

int8_t sub_14079a280(uint32_t a1, uint32_t a2, uint32_t a3, struct s_1451158d0_1 *a4)
{
    uint32_t v1, v5, v7, v12, v13, v19, v21, v22, v27;
    void *v2, *v18, *v23;
    uint64_t v3, v4, v10, v11, v15, v16, v17, v20, v28;
    struct s_14079a280_33 *v6, *v9;
    uint8_t v8;
    struct s_14079a280_34 *v14;
    struct s_14079a280_35 *v24, *v25;
    struct s_144ecf6c0_0 *v26;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[44];
    uint32_t local_80;
    uint32_t local_78;
    uint8_t local_70[44];

    v1 = *(uint32_u *)&g_14aabed74;
    local_b4 = a3;
    local_b8 = a2;
    local_bc = a1;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a4 + 12;
    v3 = 0;
    for (;;) {
        v4 = (v3 << 3) + (uint64_t)g_14aabed78;
        *(uint64_u *)local_b0 = *(uint64_u *)(*(uint64_u *)v4 + 8232);
        sub_145213ee0(local_b0, &local_78);
        v5 = local_78;
        sub_145213ee0(v2, &local_80);
        if (v5 == local_80) break;
        v3 = v3 + 1;
        if (__builtin_expect(!!(v3 >= *(uint32_u *)&g_14aabed74), 0)) {
            return 0;
        }
    }
    v6 = *(ptr_u *)v4;
    v7 = v6->f0x2038_32;
    if (__builtin_expect(!!((uint8_t)sub_14079a650(v6->f0x2018_64, v7) != 0), 0)) {
        *(uint64_u *)&local_b0[8] = 0xfffffffffffcffff;
        *(uint32_u *)&local_b0[16] = 0xffffffff;
        *(uint64_u *)&local_b0[32] = 0xffffffffffffffff;
        *(uint32_u *)&local_b0[40] = 0xffffffff;
        sub_144ecf6c0(local_b0);
        v8 = (uint8_t)sub_144ecf710(v6, local_bc, local_b8, local_b4, local_b0);
        v9 = v8 == 0 ? v6 : NULL;
        if (v8 != 0) {
            return 0;
        }
        *(uint64_u *)&local_b0[8] = 0xfffffffffffcffff;
        *(uint32_u *)&local_b0[16] = 0xffffffff;
        *(uint64_u *)&local_b0[32] = 0xffffffffffffffff;
        *(uint32_u *)&local_b0[40] = 0xffffffff;
        sub_144ecf6c0(local_b0);
        if (__builtin_expect(!!(v6->f0x200c_32 != 0), 1)) {
            v10 = 0;
            do {
                v11 = v10 * 48;
                if ((uint8_t)sub_1451158d0(v6->f0x2010_64 + v11, a4) == 0) goto continue_b27;
                v12 = *(uint32_u *)&g_14aac0598;
                if (v12 != 0) {
                    v13 = *(uint32_u *)(v6->f0x2010_64 + v11 + 8);
                    v14 = *(ptr_u *)(*(uint64_u *)&g_14aac0590 + ((uint64_t)(v13 % v12) << 3));
                    for (; v14 != NULL; v14 = v14->f0x18_64) {
                        if (v13 != v14->f0x0_32) continue;
                        if (v14->f0xc_32 == 0) break;
                        v15 = 0;
                        v16 = 0;
                        for (;;) {
                            if ((uint8_t)sub_1451158d0(v6->f0x2010_64 + v11, v14->f0x10_64 + v15) != 0) break;
                            v16 = v16 + 1;
                            if (v16 >= v14->f0xc_32) goto break_b26;
                            v15 = v15 + 48;
                        }
                        v17 = (v16 << 4) + (v16 << 5);
                        sub_144ecf790(local_b0, v14->f0x10_64 + v17);
                        sub_144ecf6c0(v17 + v14->f0x10_64);
                        v18 = (void *)v14->f0x10_64;
                        v19 = v14->f0xc_32 - 1;
                        if (v19 == (uint32_t)v16) {
                            v20 = v19;
                        } else {
                            sub_1413af8f0(v18 + v16 * 48, v18 + (uint64_t)v19 * 48);
                            v20 = v14->f0xc_32 - 1;
                            v16 = v20;
                            v18 = (void *)v14->f0x10_64;
                        }
                        v14->f0xc_32 = v16;
                        sub_144ecf6c0(v18 + v20 * 48);
                        if (v14->f0xc_32 != 0) break;
                        v21 = *(uint32_u *)&g_14aac0598;
                        if (v21 == 0) break;
                        v22 = *(uint32_u *)(v6->f0x2010_64 + v11 + 8);
                        v23 = (void *)(*(uint64_u *)&g_14aac0590 + ((uint64_t)(v22 % v21) << 3));
                        v24 = *(ptr_u *)v23;
                        if (v24 == NULL) break;
                        if (v22 != v24->f0x0_32) {
                            for (;;) {
                                v25 = (struct s_14079a280_35 *)v24->f0x18_64;
                                if (v25 == NULL) goto break_b26;
                                if (v22 == v25->f0x0_32) {
                                    v23 = (void *)v24 + 24;
                                    v24 = v25;
                                    break;
                                }
                                v24 = v25;
                            }
                        }
                        *(uint64_u *)v23 = v24->f0x18_64;
                        v26 = (struct s_144ecf6c0_0 *)v24->f0x10_64;
                        v27 = v24->f0xc_32;
                        if (v27 != 0) {
                            v28 = ((uint64_t)v27 << 4) + ((uint64_t)v27 << 5);
                            do {
                                sub_144ecf6c0(v26);
                                v26 = (void *)v26 + 48;
                                v28 = v28 - 48;
                            } while (v28 != 0);
                            v26 = (struct s_144ecf6c0_0 *)v24->f0x10_64;
                        }
                        v24->f0xc_32 = 0;
                        if (v26 != NULL) {
                            sub_144d9c130(v26);
                        }
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 32);
                        *(uint32_u *)&g_14aac05a0 = *(uint32_u *)&g_14aac05a0 - 1;
                        break;
                    }
                }
            break_b26:
                if ((uint8_t)sub_1450bb240(*(uint64_u *)local_b0, *(uint32_u *)&local_b0[20]) != 0) break;
            continue_b27:
                v10 = v10 + 1;
            } while (v10 < v6->f0x200c_32);
        }
        if ((uint8_t)sub_1450bb240(*(uint64_u *)local_b0, *(uint32_u *)&local_b0[20]) != 0) {
            *(uint64_u *)&local_70[8] = 0xfffffffffffcffff;
            *(uint32_u *)&local_70[16] = 0xffffffff;
            *(uint64_u *)&local_70[32] = 0xffffffffffffffff;
            *(uint32_u *)&local_70[40] = 0xffffffff;
            sub_144ecf790(local_70, local_b0);
            sub_14079a680(v9, local_bc, local_b8, local_b4, local_70);
            return 1;
        }
    } else if (v7 == 7 || v7 == 1) {
        sub_1448480b0(v6);
    }
    return 0;
}

int8_t sub_14079a650(uint64_t a1, int32_t a2)
{
    uint8_t v1;

    v1 = (a2 != 7) & (sub_14079a670(a1, (uint32_t)a2) != 0);
    return v1;
}

void *sub_14079a670(uint64_t a1, int32_t a2)
{
    return (void *)(a2 > 4 ? a1 : 0);
}

void sub_14079a680(struct s_14079a680_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_144ecf6c0_0 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    void *v5, *v6, *v7;

    v1 = (struct s_144ecf6c0_0 *)a5;
    if ((uint8_t)sub_14079a650(a1->f0x2018_64, a1->f0x2038_32) == 0) {
        sub_144ecf6c0(v1); return;
    }
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 6;
        v4 = 0;
        for (;;) {
            v5 = (void *)a1 + v4;
            if (*(uint32_u *)(v5 + 64) == a2 && *(uint32_u *)(v5 + 60) == a3 && *(uint32_u *)(v5 + 68) == a4) {
                sub_144ecf6c0(v1); return;
            }
            v4 = v4 + 64;
            if (v3 == v4) break;
        }
    }
    if (v2 != a1->f0x0_32) {
        v6 = (void *)a1 + ((uint64_t)v2 << 6);
        v7 = v6 + 8;
        a1->f0x4_32 = v2 + 1;
        *(uint64_u *)(v6 + 16) = 0xfffffffffffcffff;
        *(uint32_u *)(v6 + 24) = 0xffffffff;
        *(uint64_u *)(v6 + 40) = 0xffffffffffffffff;
        *(uint32_u *)(v6 + 48) = 0xffffffff;
        sub_144ecf6c0(v7);
        *(uint32_u *)(v6 + 56) = 0xffffffff;
        *(uint32_u *)(v6 + 64) = a2;
        *(uint32_u *)(v6 + 60) = a3;
        *(uint32_u *)(v6 + 68) = a4;
        sub_144ecf790(v7, v1);
        sub_1412a95f0(a1, 6);
    }
    sub_144ecf6c0(v1); return;
}

void sub_14079a770(struct s_145213fe0_2 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint8_t a6, uint64_t a7)
{
    uint8_t v1;
    struct s_14079a770_33 *v2;
    float v3;
    struct s_14079a770_32 *v4;
    uint64_t v5, v8;
    uint32_t v6;
    void *v7;

    v1 = a6;
    v2 = (struct s_14079a770_33 *)a7;
    v3 = as_f32(a5);
    v2->f0x0_32 = 0xffffffff;
    v4 = (struct s_14079a770_32 *)sub_145254d40(a2, a3, a4);
    if (v4 == NULL) {
        v5 = 0xffffffff;
        sub_145213fe0(v5, v2->f0x4_32, a1); return;
    }
    v6 = f32_to_i64_trunc(f32_round_floor(f32_fma(v3, 4.0f, 0.5f)));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v6 > 1) {
            if (v6 != 2) {
                if (v6 != 3) {
                    v5 = 0xffffffff;
                    sub_145213fe0(v5, v2->f0x4_32, a1); return;
                }
                v7 = (void *)v4 + 276;
            } else {
                v7 = (void *)v4 + 216;
            }
        } else {
            v7 = (void *)v4 + 156;
        }
    } else {
        if (v6 >= v4->f0x4_8) {
            v5 = 0xffffffff;
            sub_145213fe0(v5, v2->f0x4_32, a1); return;
        }
        v8 = v6;
        v7 = (void *)v4 + (v8 * 9 + v8 * 18 + v8) + 12;
    }
    v5 = *(uint64_u *)v7;
    v2->f0x0_64 = v5;
    sub_145213fe0(v5, v2->f0x4_32, a1); return;
}
