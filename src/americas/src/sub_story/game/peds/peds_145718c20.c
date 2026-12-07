#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145718c20.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/network/network_1406ca770.h"
#include "americas/src/sub_story/game/scene/scene_1406f68f0.h"
#include "americas/src/sub_story/game/scene/scene_140c42200.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e04ea0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/task/ai_142d07810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143126ac0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

void sub_145718c20(struct class_14651a0e0 *a1)
{
    a1->f0x38c_8 = 1;
    sub_145719070(a1);
    a1->f0x38c_8 = 0;
    return;
}

void sub_145718c50(struct class_14651a0e0 *a1)
{
    struct s_145718c50_32 *v1;

    v1 = *(ptr_u *)&g_14a02ceb0;
    if (*(uint8_t *)(v1->f0x0_64 + (a1->f0x14c_32 & 0x1ffff) * v1->f0x8_32 + 101) == 1) {
        if (__builtin_expect(!!(!(a1->f0xd4_f32 > 5.0f)), 1)) {
            return;
        }
    }
    sub_140ecd880(a1, ((uint64_t)((a1->f0xd0_32 & 0x1fc0000) == 0x2c0000) << 2) + 12); return;
}

void *sub_145718cb0(uint32_t a1, uint32_t a2)
{
    struct s_145718cb0_33 *v1;
    struct s_145718cb0_34 *v2;
    void *v3;

    v1 = *(ptr_u *)(sub_140dffb70(a1) + 72);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (struct s_145718cb0_34 *)v1->f0x18_64;
    }
    if (__builtin_expect(!!(v2->f0x74_32 <= a2), 0)) {
        v3 = NULL;
    } else {
        v3 = *(ptr_u *)(v2->f0x78_64 + ((uint64_t)a2 << 3));
    }
    return v3;
}

float sub_145718cf0(struct s_145718cf0_0 *a1)
{
    if (a1 == NULL) {
        return -1.0f;
    }
    return as_f32(a1->f0x58_32);
}

int8_t sub_145718d10(struct s_1418b9e80_0 *a1, struct s_145718ff0_0 *a2)
{
    void *v1;
    uint128_t v2, v3, v4;
    uint64_t v5;
    uint8_t v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    if (a2 != NULL) {
        local_58 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_58, &local_28);
        local_48 = local_28;
        sub_145718ff0(a2, &local_38, &local_48);
        v2 = v_fsub32x4(local_38, local_28);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (225.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
            return 1;
        }
    } else {
        v5 = sub_1418b9e80(a1);
        v6 = 1;
        if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
            return v6;
        }
    }
    return 0;
}

void *sub_145718db0(void *a1)
{
    struct s_145718db0_32 *v1;
    uint32_t v2, v3, v5, v6, v8, v9, v12, v13, v14, v16;
    void *v4, *v10;
    uint128_t v7, v11;
    bool v15;

    v1 = *(ptr_u *)&g_14a4b9c50;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x98_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)v1->f0xa0_64;
    } else {
        v4 = (void *)v1->f0xa0_64;
        v5 = *(uint32_u *)a1;
        v6 = v2 - 1;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v5 >> 7;
        for (;;) {
            v9 = v8 & v6;
            v10 = v4 + (uint64_t)v9 * 144;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                for (;;) {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) == v5) {
                        v3 = v14 | (v9 << 4);
                        v15 = v3 == -1;
                        return (void *)(v15 ? 0 : (v15 ? 0 : (uint64_t)(v3 >> 4) * 144 + (uint64_t)v4 + ((uint64_t)(v3 & 0xf) << 3) + 16) + 4);
                    }
                    v16 = (v13 - 1) & v13;
                    if (v16 == 0) break;
                    v13 = v16;
                }
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v8 = v9 + 1;
        }
    }
    v15 = v3 == -1;
    return (void *)(v15 ? 0 : (v15 ? 0 : (uint64_t)(v3 >> 4) * 144 + (uint64_t)v4 + ((uint64_t)(v3 & 0xf) << 3) + 16) + 4);
}

void *sub_145718ea0(struct s_145718ea0_0 *a1)
{
    uint64_t rbx;
    void *v1, *v2, *v3;
    uint64_t v4, v5, v9;
    uint128_t v6;
    uint8_t v7, v8;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a1 + 560;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) == 0), 1)) {
        return NULL;
    }
    if (a1->f0x2c4_8 != 1) {
        local_78 = *(uint128_t *)v1;
        v2 = (void *)sub_145718fa0(&local_78);
        return v2;
    }
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = sub_1457191d0(a1);
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = sub_140e94240(v3);
        VCALL(v3, 142)(v3, &local_48, (uint32_t)v5);
        rbx = (uint64_t)&local_48;
        v6 = local_48;
    } else {
        v6 = *(uint128_t *)(v4 + 16);
    }
    v7 = (uint32_t)sub_145719030(a1) == 1;
    v8 = v7;
    if (__builtin_expect(!!((uint8_t)sub_140e05560(*(uint64_u *)(v3 + 32)) != 0), 0)) {
        v9 = sub_140e94240(v3);
        v8 = (uint8_t)v9 ^ v7;
    }
    local_58 = v6;
    local_68 = *(uint128_t *)v1;
    v2 = (void *)sub_145719180(&local_68, &local_58, v8);
    return v2;
}

uint64_t sub_145718fa0(void *a1)
{
    uint128_t v1;
    uint128_t local_18;

    v1 = sub_145718fd0(0);
    local_18 = *(uint128_t *)a1;
    return sub_140e05720(&local_18, v1);
}

float sub_145718fd0(uint8_t a1)
{
    if (a1 != 0) {
        return 50.0f;
    }
    return 20.0f;
}

void sub_145718ff0(struct s_145718ff0_0 *a1, void *a2, uint64_t a3)
{
    struct s_145718ff0_32 *v1;
    void *v2;

    v1 = (struct s_145718ff0_32 *)a1->f0x68_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x18_64;
        if (v2 != NULL) {
            *(uint128_t *)a2 = 0;
            VCALL(v2, 13)(v2, a3, a2); return;
        }
    }
    VCALL(a1, 12)(a1, a2); return;
}

int32_t sub_145719030(struct s_145719030_0 *a1)
{
    void *v1;
    uint64_t v2;

    if (a1->f0x2c4_8 == 1) {
        v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if (v1 != NULL) {
            v2 = sub_141c0f5a0(a1, v1, 0, 0, 0);
            if ((uint32_t)v2 != 3) {
                return v2;
            }
        }
    }
    return 1;
}

void sub_145719070(struct class_14651a0e0 *a1)
{
    struct s_145719070_32 *v1;
    void *v2;
    uint32_t v3, v7, v9, v11;
    struct s_140e00a80_2 *v4;
    struct s_145719070_33 *v5;
    int32_t v6;
    struct s_145719070_35 *v8;
    struct s_145719070_37 *v10;

    v1 = *(ptr_u *)&g_14a02ceb0;
    v2 = (void *)(v1->f0x0_64 + (a1->f0x14c_32 & 0x1ffff) * v1->f0x8_32);
    v3 = *(uint32_u *)(v2 + 16);
    v4 = *(ptr_u *)(v2 + 72);
    v5 = (struct s_145719070_33 *)sub_145309310(v3, v4);
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint32_u *)(v2 + 20);
    v7 = ~(v6 >> 31) & v6;
    v8 = *(ptr_u *)(v5->f0x8_64 + 88);
    v9 = *(uint32_u *)(sub_140578db0(v8->f0xc_32, v8->f0x10_64, v7) + 20);
    if ((uint8_t)sub_140e00a00(a1, a1->f0x208_64, v4, v3, v9) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1405c7190(v2) != 0), 0)) {
        v10 = (struct s_145719070_37 *)v5->f0x0_64;
        v11 = (uint32_t)sub_140e02990(v10->f0x4c_32, v10->f0x50_64, v7);
    } else {
        v11 = v7;
    }
    if ((uint8_t)sub_140e00a80(a1, a1->f0x208_64, v4, v3, v9, v11, 0) == 0) {
        sub_140e01710(a1, a1->f0x208_64, v4, v3, v9);
    }
    return;
}

uint64_t sub_145719180(void *a1, void *a2, uint8_t a3)
{
    uint128_t v1;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_145718fd0(1);
    local_28 = *(uint128_t *)a2;
    local_38 = *(uint128_t *)a1;
    return sub_140e05c40(&local_38, &local_28, a3, v1);
}

void *sub_1457191d0(struct s_1457191d0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_1457191d0_33 *v5;
    uint32_t local_14;

    sub_140e05a20(a1->f0x8_64, &local_14);
    v1 = local_14;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)sub_140e05b60(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_14a4acaa8 + 8), v1);
    if (v2 != NULL) {
        return v2;
    }
    v3 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v3 != 0) {
        v4 = sub_143126da0(v3);
        if (v4 != 0) {
            v5 = *(ptr_u *)&g_14a4acaa8;
            return sub_143126d40(v5->f0x0_64, v5->f0x8_64, v4);
        }
    }
    return NULL;
}
