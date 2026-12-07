#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403483c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415beb20.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/network/network_145200680.h"
#include "americas/src/sub_story/game/scene/scene_1453af8b0.h"

int32_t class_14664b9d0::vf4()
{
    struct s_140347ca0_32 *v1;
    struct s_140347ca0_33 *v2;
    void *v3, *v5;
    uint64_t v4, v6, v7;
    uint8_t local_c8[166];

    v1 = (struct s_140347ca0_32 *)sub_145073c10();
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140347ca0_33 *)v1->f0x238_64;
    if (v2 != NULL) {
        v3 = (void *)((v2->f0x29c_8 & 2) == 0 ? (uint64_t)v2 + 32 : (uint64_t)v2 + 208);
        *(uint64_u *)local_c8 = 0x3f800000;
        *(uint64_u *)&local_c8[8] = 0;
        *(uint64_u *)&local_c8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_c8[24] = 0;
        *(uint64_u *)&local_c8[32] = 0;
        *(uint64_u *)&local_c8[40] = 0x3f800000;
        *(uint128_t *)&local_c8[48] = 0;
        *(uint16_u *)&local_c8[164] = 0;
        sub_1453af8b0(((struct class_1465ad8c0 *)(local_c8)), ((struct class_1465ad8c0 *)(v3)));
        v4 = sub_140347dd0();
        v5 = ((char *)((void *)v2)) + 488;
        if ((uint8_t)v4 != 0) {
            v6 = ((uint64_t)(sub_1403483c0(((struct s_140072420_39 *)(v5)), this->f0x10_32)));
            return (v6 & 0xffffffffffffff00) | (uint8_t)(v6 != 0);
        }
        v7 = sub_140347d70(((struct s_140072420_39 *)(v5)), this->f0x10_32, this->f0x14_32);
        return v7;
    }
    return 0;
}

int32_t sub_140347d70(struct s_140347d70_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    uint32_t v2;
    uint64_t local_20;

    sub_140347fd0(&local_20, ((struct s_1400716e0_0 *)(((char *)((void *)a1)) + 48)));
    v1 = (void *)sub_140358990(a1->f0x4_32, a1->f0x8_64, a2, a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 22))(v1);
    }
    sub_1402c59f0(((struct s_140007c20_0 *)(local_20)));
    return v2;
}

int8_t sub_140347dd0(void)
{
    struct s_140347dd0_32 *v1;
    struct s_140347dd0_33 *v2;
    void *v3;
    uint64_t v4, v12;
    uint128_t v5, v6, v7, v8, v10, v11;
    uint8_t v9;
    uint8_t local_d8[166];

    v1 = (struct s_140347dd0_32 *)sub_145073c10();
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140347dd0_33 *)v1->f0x238_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)((v2->f0x29c_8 & 2) == 0 ? (uint64_t)v2 + 32 : (uint64_t)v2 + 208);
    *(uint64_u *)local_d8 = 0x3f800000;
    *(uint64_u *)&local_d8[8] = 0;
    *(uint64_u *)&local_d8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_d8[24] = 0;
    *(uint64_u *)&local_d8[32] = 0;
    *(uint64_u *)&local_d8[40] = 0x3f800000;
    *(uint128_t *)&local_d8[48] = 0;
    *(uint16_u *)&local_d8[164] = 0;
    sub_1453af8b0(((struct class_1465ad8c0 *)(local_d8)), ((struct class_1465ad8c0 *)(v3)));
    if ((*(uint8_t *)&local_d8[164] & 0x4c) != 0) {
        return 1;
    }
    v4 = ((uint64_t)local_d8 & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_140347f20(v4) == 0) {
        return 0;
    }
    ((void (*)(FD_ANYARGS))sub_140348120)(  &v5);
    if (f32_lessgreater(as_f32((uint32_t)v5), 0.0f) || f32_unordered(as_f32((uint32_t)v5), 0.0f)) {
        ((void (*)(FD_ANYARGS))sub_1403481c0)(  &v6);
        v4 = as_f32((uint32_t)v6) == 0.0f;
    }
    ((void (*)(FD_ANYARGS))sub_140348140)(  &v7);
    if (f32_lessgreater(as_f32((uint32_t)v7), 0.0f) || f32_unordered(as_f32((uint32_t)v7), 0.0f)) {
        ((void (*)(FD_ANYARGS))sub_140348160)(  &v8);
        v9 = as_f32((uint32_t)v8) == 0.0f;
    } else {
        v9 = 1;
    }
    ((void (*)(FD_ANYARGS))sub_140348180)(  &v10);
    if (f32_lessgreater(as_f32((uint32_t)v10), 0.0f) || f32_unordered(as_f32((uint32_t)v10), 0.0f)) {
        ((void (*)(FD_ANYARGS))sub_1403481a0)(  &v11);
        if (((uint8_t)v4 | v9 | (!f32_lessgreater(as_f32((uint32_t)v11), 0.0f) & !f32_unordered(as_f32((uint32_t)v11), 0.0f))) != 1) {
            return 0;
        }
    }
    v12 = sub_1415bf100();
    return (uint8_t)v12 ^ 1;
}

int32_t sub_140347f20(uint32_t a1)
{
    sub_145200680();
    return sub_140347f40(a1);
}

int32_t sub_140347f40(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2, v3, v4;
    bool v5;
    uint64_t local_10;

    v1 = a1;
    sub_140347fd0(&local_10, ((struct s_1400716e0_0 *)(&g_149a62808)));
    v2 = *(uint32_u *)&g_14a95835c;
    v3 = (v1 & 0xffffffffffffff00) | 1;
    v4 = (uint8_t)a1 == 0 ? v2 : (v2 == 0 ? 0 : v2 - 1);
    v5 = *(uint32_u *)&g_149a627b0 >= v4;
    if ((*(uint8_t *)&g_149a627a1 & (*(uint32_u *)&g_149a6279c >= v4)) == 0 && (v5 & *(uint8_t *)&g_149a627b5) == 0) {
        v3 = (v1 & 0xffffffffffffff00) | (((*(uint32_u *)&g_149a627c4 >= v4) & *(uint8_t *)&g_149a627c9) | ((*(uint32_u *)&g_149a627d8 >= v4) & *(uint8_t *)&g_149a627dd));
    }
    sub_1402c59f0(((struct s_140007c20_0 *)(local_10)));
    return v3;
}

void *sub_140347fd0(void *a1, struct s_140347fd0_1 *a2)
{
    uint64_t v1, v3, v7;
    struct s_140347fd0_33 *v2;
    uint32_t v4, v5, v8, v10, v12;
    bool v6, v9, v14, v18;
    int64_t v11, v13, v15, v16, v17;
    uint64_t local_40;

    *(ptr_u *)a1 = a2;
    v1 = a2->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v3 == v1) {
        return a1;
    }
    v4 = a2->f0x0_32;
    for (;;) {
        if ((v4 & 0x1ff0000) == 0) {
            v5 = atomic_cas32((uint64_t)a2, v4, v4 + 1);
            v6 = v4 == v5;
            if (v4 == v5) break;
            v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
        } else {
            v7 = v4;
            v8 = atomic_cas32((uint64_t)a2, v4, v4 + 256);
            v9 = v4 == v8;
            if (v4 != v8) {
                v4 = v9 ? v7 : (uint64_t)v8;
                continue;
            }
            v10 = ((uint32_t)a2->f0x8_64 >> 7) & 0xffffff;
            v11 = a2->f0x8_64;
            v12 = v10;
            while (v12 != 0) {
                if (v11 < 4294967296) {
                    pause();
                    v11 = a2->f0x8_64;
                } else {
                    v13 = atomic_cas64((uint64_t)&a2->f0x8_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                    v14 = v11 == v13;
                    v15 = v14 ? v11 : v13;
                    if (v11 == v15) goto L_b19;
                    v11 = v15;
                }
                v12 = v12 - 1;
            }
            v16 = a2->f0x8_64;
            do {
                local_40 = v16;
                for (; v16 <= 4294967295; v16 = local_40) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a2)) + 8, 1, &local_40) != 0) goto L_b19;
                }
                v17 = atomic_cas64((uint64_t)&a2->f0x8_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                v18 = v16 == v17;
                v16 = v18 ? v16 : v17;
            } while (local_40 != (uint64_t)v16);
        L_b19:
            v4 = v7;
        }
    }
    return a1;
}

void sub_140348120(void)
{
    sub_145200680();
    sub_140348280(); return;
}

void sub_140348140(void)
{
    sub_145200680();
    sub_1403481e0(); return;
}

void sub_140348160(void)
{
    sub_145200680();
    sub_140348230(); return;
}

void sub_140348180(void)
{
    sub_145200680();
    sub_1403482d0(); return;
}

void sub_1403481a0(void)
{
    sub_145200680();
    sub_140348320(); return;
}

void sub_1403481c0(void)
{
    sub_145200680();
    sub_140348370(); return;
}

void sub_1403481e0(void)
{
    uint64_t local_20;

    sub_140347fd0(&local_20, ((struct s_1400716e0_0 *)(&g_149a62808)));
    sub_1402c59f0(((struct s_140007c20_0 *)(local_20)));
    return;
}

void sub_140348230(void)
{
    uint64_t local_20;

    sub_140347fd0(&local_20, ((struct s_1400716e0_0 *)(&g_149a62808)));
    sub_1402c59f0(((struct s_140007c20_0 *)(local_20)));
    return;
}

void sub_140348280(void)
{
    uint64_t local_20;

    sub_140347fd0(&local_20, ((struct s_1400716e0_0 *)(&g_149a62808)));
    sub_1402c59f0(((struct s_140007c20_0 *)(local_20)));
    return;
}

void sub_1403482d0(void)
{
    uint64_t local_20;

    sub_140347fd0(&local_20, ((struct s_1400716e0_0 *)(&g_149a62808)));
    sub_1402c59f0(((struct s_140007c20_0 *)(local_20)));
    return;
}

void sub_140348320(void)
{
    uint64_t local_20;

    sub_140347fd0(&local_20, ((struct s_1400716e0_0 *)(&g_149a62808)));
    sub_1402c59f0(((struct s_140007c20_0 *)(local_20)));
    return;
}

void sub_140348370(void)
{
    uint64_t local_20;

    sub_140347fd0(&local_20, ((struct s_1400716e0_0 *)(&g_149a62808)));
    sub_1402c59f0(((struct s_140007c20_0 *)(local_20)));
    return;
}
