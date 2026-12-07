#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14190fd20.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14055d640.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/network/network_141910080.h"
#include "americas/src/sub_story/game/network/network_141910110.h"
#include "americas/src/sub_story/game/network/network_1419101a0.h"
#include "americas/src/sub_story/game/task/ai_142dddbe0.h"
#include "americas/src/sub_story/game/scene/scene_142e04cf0.h"
#include "americas/src/sub_story/game/scene/scene_142e054b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dccf0.h"

int32_t sub_14190fd20(uint32_t a1, uint64_t a2, void *a3)
{
    uint16_t v1;
    uint64_t v2, v6, v8;
    struct s_14190fd20_33 *v3, *v7;
    struct s_141910010_1 *v4;
    int32_t v5;
    void *v9, *v15, *v17;
    uint32_t v10;
    struct s_14055d640_0 *v11;
    struct s_14190fd20_38 *v12;
    struct s_14190fd20_36 *v13;
    struct s_14190fd20_37 *v14;
    struct s_14190fd20_35 *v16;
    struct s_14190fd20_34 *v18;

    v1 = *(uint16_u *)&g_14ab76988;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)a2);
    }
    v3 = *(ptr_u *)&g_14ab76980;
    v4 = a3 + 8;
    v5 = *(uint32_u *)(*(uint64_u *)a3 + 24);
    v6 = v1;
    v7 = v3;
    do {
        v8 = v6 >> 1;
        v9 = (void *)v7 + (v8 << 4);
        v10 = *(uint32_u *)v9;
        v6 = v10 >= a1 ? v8 : ~v8 + v6;
        v7 = (struct s_14190fd20_33 *)(v10 < a1 ? (uint64_t)v9 + 16 : (uint64_t)v7);
    } while ((int64_t)v6 > 0);
    if ((uint64_t)v7 == (uint64_t)v3 + ((uint32_t)v1 << 4) || v7->f0x0_32 != a1) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)a2);
    }
    v11 = (struct s_14055d640_0 *)v7->f0x8_64;
    if (v11 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)a2);
    }
    if (v5 != 1450758447) {
        if (__builtin_expect(!!(v5 > 728112202), 0)) {
            if (__builtin_expect(!!(v5 < 1131267217), 1)) {
                if (__builtin_expect(!!(v5 != 728112203), 0)) {
                    if (v5 != 1081223056) {
                        v2 = 0;
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)a2);
                    }
                    v12 = (struct s_14190fd20_38 *)sub_14055d640(v11, 8, (uint32_t)a2);
                    if (v12 == NULL) {
                        v2 = 1;
                        a2 = 0;
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)a2);
                    }
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 0))(v12, 8, (uint32_t)a2)   == 0) {
                        v2 = 1;
                        a2 = 0;
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)a2);
                    }
                    sub_140019da0(v12->f0xec_32, v4);
                    v2 = 1;
                } else {
                    v13 = (struct s_14190fd20_36 *)sub_14055d640(v11, 14, (uint32_t)a2);
                    if (v13 == NULL) {
                        v2 = 1;
                        a2 = 0;
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)a2);
                    }
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 0))(v13, 14, (uint32_t)a2)   == 0) {
                        v2 = 1;
                        a2 = 0;
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)a2);
                    }
                    sub_142e04cf0(v13, v4);
                    v2 = 1;
                }
            } else if (v5 != 1131267217) {
                if (v5 != 1302376843) {
                    v2 = 0;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)a2);
                }
                v14 = (struct s_14190fd20_37 *)sub_14055d640(v11, 2, (uint32_t)a2);
                if (v14 == NULL) {
                    v2 = 1;
                    a2 = 0;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)a2);
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 0))(v14, 2, (uint32_t)a2)   == 0) {
                    v2 = 1;
                    a2 = 0;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)a2);
                }
                sub_142e054b0(v14, v4);
                v2 = 1;
                v4 = (struct s_141910010_1 *)__clobbered_rdx;
            } else {
                v15 = (void *)sub_14055d640(v11, 4, (uint32_t)a2);
                if (v15 == NULL) {
                    v2 = 1;
                    a2 = 0;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)a2);
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 0))(v15, 4, (uint32_t)a2)   == 0) {
                    v2 = 1;
                    a2 = 0;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)a2);
                }
                sub_1457dccf0(v15, v4);
                v2 = 1;
                v4 = (struct s_141910010_1 *)__clobbered_rdx;
            }
        } else if (v5 != -2066252033) {
            if (__builtin_expect(!!(v5 != -1684211616), 0)) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)a2);
            }
            v16 = (struct s_14190fd20_35 *)sub_14055d640(v11, 11, (uint32_t)a2);
            if (v16 == NULL) {
                v2 = 1;
                a2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)a2);
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 0))(v16, 11, (uint32_t)a2)   == 0) {
                v2 = 1;
                a2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)a2);
            }
            sub_142de2500(v16->f0x11c_32, v16->f0x120_64, v4);
            v2 = 1;
            v4 = (struct s_141910010_1 *)__clobbered_rdx;
        } else {
            v17 = (void *)sub_14055d640(v11, 7, (uint32_t)a2);
            if (v17 == NULL) {
                v2 = 1;
                a2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)a2);
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 0))(v17, 7, (uint32_t)a2)   == 0) {
                v2 = 1;
                a2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)a2);
            }
            sub_1457dccf0(v17, v4);
            v2 = 1;
            v4 = (struct s_141910010_1 *)__clobbered_rdx;
        }
    } else {
        v18 = (struct s_14190fd20_34 *)sub_14055d640(v11, 1, (uint32_t)a2);
        v2 = (v6 & 0xffffffffffffff00) | 1;
        if (v18 == NULL) {
            a2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)a2);
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 0))(v18, 1, (uint32_t)a2)   == 0) {
            a2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)a2);
        }
        sub_141910010(v18, v4);
        v4 = (struct s_141910010_1 *)__clobbered_rdx;
    }
    v2 = (v2 & 0xffffffffffffff00) | 1;
    a2 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)a2);
}

int8_t class_14637de80__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x7f002c1f) | (a2 == 1);
}

void sub_141910010(struct s_141910010_0 *a1, struct s_141910010_1 *a2)
{
    struct s_141910010_32 *v1;
    uint32_t v2, v3;
    uint32_t local_1c;

    a2->f0x0_32 = (uint32_t)sub_141910080(a1);
    a2->f0x4_32 = (uint32_t)sub_141910110(a1);
    a2->f0x8_8 = (uint8_t)sub_1419101a0(a1);
    v1 = (struct s_141910010_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x84_32;
    }
    a2->f0xc_32 = v2;
    VCALL(a1, 73)(a1, &local_1c);
    a2->f0x10_32 = local_1c;
    v3 = a1->f0xf8_32;
    a2->f0x18_32 = v3;
    a2->f0x1c_32 = v3;
    return;
}
