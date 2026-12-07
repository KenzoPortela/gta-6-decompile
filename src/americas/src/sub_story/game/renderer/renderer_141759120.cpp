#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141759120.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/network/network_140091b20.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a360.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/network/network_14054aff0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc8f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410918e0.h"
#include "americas/src/sub_story/game/task/ai_1411e2780.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b7e30.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b4780.h"
#include "americas/src/sub_story/game/network/network_141641f90.h"
#include "americas/src/sub_story/game/network/network_141642050.h"
#include "americas/src/sub_story/game/network/network_141a37380.h"
#include "americas/src/sub_story/game/peds/peds_141bdd7f0.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/renderer/renderer_143755e20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144f136c0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/peds/peds_1458c4b60.h"

void sub_141759120(uint64_t a1, struct s_141759120_1 *a2)
{
    uint64_t v1;
    uint32_t local_b4;
    uint8_t local_b0[16];
    uint8_t local_a0[20];
    uint8_t local_88[85];

    sub_140091b50(local_b0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_a0)), 0, 0);
    *(uint32_u *)&local_a0[16] = 0;
    sub_140091b50(local_88);
    *(uint32_u *)&local_88[48] = 0;
    *(v256_u *)&local_88[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_88[44] = 4;
    *(uint8_t *)&local_88[84] = 0;
    if ((uint8_t)sub_1417592b0(((struct s_140004550_1 *)(local_b0)), a1) != 0) {
        sub_1417594e0(((struct s_140004550_1 *)(local_b0)), ((struct s_1417594e0_1 *)(local_a0)));
        sub_1417595e0(((struct s_140004550_1 *)(local_88)), a2);
        a2->f0xc_32 = *(uint32_u *)&local_88[32];
        a2->f0x10_32 = *(uint32_u *)&local_88[40];
        sub_141759280(((struct s_140003340_34 *)(&local_88[32])), &local_b4, 0xd983a829);
        a2->f0x14_32 = local_b4;
        sub_141759280(((struct s_140003340_34 *)(&local_88[32])), &local_b4, 0x1942dd0e);
        a2->f0x18_32 = local_b4;
        sub_141759280(((struct s_140003340_34 *)(&local_88[32])), &local_b4, 0x133d3539);
        a2->f0x1c_32 = local_b4;
        sub_141759280(((struct s_140003340_34 *)(&local_88[32])), &local_b4, 0x8141e5e4);
        a2->f0x20_32 = local_b4;
        v1 = *(uint64_u *)local_a0;
        ((void (*)(FD_ANYARGS))sub_141759320)(((char *)((void *)a2)) + 40, *(int8_t *)&local_a0[15] < 0 ? (uint64_t)local_a0 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb), 228);
        a2->f0x30_8 = *(uint8_t *)&local_88[84];
    }
    *(uint64_u *)&local_88[44] = 4;
    sub_1403c9020(((struct s_140008d40_0 *)(local_a0)));
    return;
}

void sub_141759280(struct s_141759280_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;

    v1 = a1->f0x10_32;
    if (v1 == 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return;
    }
    v3 = ((char *)((void *)a1)) + 20;
    v4 = (uint64_t)v1 << 3;
    while (*(uint32_u *)v3 != a3) {
        if (v4 == 8) {
            v2 = 0;
            *(uint32_u *)a2 = v2;
            return;
        }
        v3 = ((char *)(v3)) + 8;
        v4 = v4 - 8;
    }
    v2 = *(uint32_u *)(((char *)(v3)) + 4);
    *(uint32_u *)a2 = v2;
    return;
}

int8_t sub_1417592b0(struct s_1417592b0_0 *a1, uint64_t a2)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v5;

    if ((uint8_t)sub_141a373b0(a1, a2, 0) == 0) {
        v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
        v2 = 1;
        v3 = 3492;
        v4 = 0xa4dbe6d6;
    } else {
        v5 = sub_14054b210(a1->f0x0_64, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x8_8);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146ddf668;
        v2 = 1;
        v3 = 3497;
        v4 = 0x9113c444;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}

void sub_141759320(void *a1, void *a2)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_18;

    if (__builtin_expect(!!((uint8_t)sub_144f136c0(a2) != 0), 0)) {
        sub_141bdd7f0(&local_18);
    } else {
        sub_1417593b0(&local_18, a2);
    }
    v1 = local_18;
    *(uint64_u *)a1 = v1;
    v2 = *(uint64_u *)&g_14abce178;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1), 0)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)a1 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)a1 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    return;
}

void sub_1417593b0(void *a1, void *a2)
{
    uint64_t local_8;

    local_8 = 0;
    sub_1417593e0(a1, 0, 0, a2, ((uint64_t)(&local_8)), 0);
    return;
}

void sub_1417593e0(void *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v6, v7, v8;
    bool v4;
    uint32_t v5;
    uint64_t local_48;

    if (__builtin_expect(!!(*(uint64_u *)&g_148fdc900 == 0), 0)) {
        sub_1458c4b60();
    }
    v1 = a6;
    v2 = a5;
    sub_1402a5ca0(&local_48, ((struct s_1400bd5f0_0 *)(&g_148fdc8f8)));
    v3 = local_48;
    v4 = v3 == 0;
    if (v4) {
        v5 = 0xffffffff;
    } else {
        v5 = (uint32_t)sub_145171ec0(v3);
    }
    ((struct class_146501820 *)((struct class_146501820 *)(v3 + 8)))->ctor_3(a2, a3, a4, v2, v1);
    v6 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)a1 = v3;
    if (((v6 + 0x1fffff >= v3) & (v6 <= v3)) == 1) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)a1 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)a1 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
        }
    }
    if (!v4) {
        sub_145171ef0(v5);
    }
    return;
}

void sub_1417594e0(struct s_1417594e0_0 *a1, struct s_1417594e0_1 *a2)
{
    struct s_1417594e0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1417594e0_32 *)sub_1412b7e30();
    if ((uint8_t)sub_1407cc8f0(a1->f0x0_64, a1->f0x8_8, v1->f0x0_64, v1->f0x8_8) == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1471349f0)));
    sub_14047eb00(((struct s_140008d40_0 *)(a2)), ((struct s_140008d40_0 *)(&g_147134a10)));
    *(v256_u *)(((char *)((void *)a2)) + 16) = *(v256_u *)&g_147134a20;
    a2->f0x30_64 = *(uint64_u *)&g_147134a40;
    a2->f0x38_64 = *(uint64_u *)&g_147134a48;
    a2->f0x40_32 = *(uint32_u *)&g_147134a50;
    if ((void *)a2 != &g_147134a10) {
        a2->f0x48_32 = 0;
        v2 = *(uint32_u *)&g_147134a58;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 3;
            if (__builtin_expect(!!(a2->f0x44_32 < v2), 0)) {
                a2->f0x44_32 = v2;
            }
            memcpy(((char *)((void *)a2)) + 76, &g_147134a5c, v3);
            a2->f0x48_32 = v2;
        }
    }
    a2->f0x6c_8 = *(uint8_t *)&g_147134a7c;
    *(uint128_u *)(((char *)((void *)a2)) + 24) = *(uint128_u *)a1;
    a2->f0x6c_8 = (uint64_t)((uint8_t)sub_14010a360(1) != 0) * 3 + 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1471349f0))); return;
}

int8_t sub_1417595e0(struct s_1417595e0_0 *a1, void *a2)
{
    uint32_t v1, v8;
    int32_t v2, v4, v5;
    uint64_t v3, v7, v9, v10, v11;
    uint8_t v6;
    uint8_t local_40[38];

    sub_1410918e0(((struct s_141091900_0 *)(local_40)));
    sub_1413b4780(((struct s_141091900_0 *)(local_40)), ((uint64_t)(a2)), 12);
    if (__builtin_expect(!!(*(uint8_t *)&local_40[36] != 0), 0)) {
        sub_1428d5100(((struct s_1428d5100_0 *)(local_40)));
        return 0;
    }
    v1 = *(uint32_u *)&local_40[24];
    v2 = v1 + 8;
    if (v2 > *(int32_u *)&local_40[20]) {
        sub_1428d5100(((struct s_1428d5100_0 *)(local_40)));
        return 0;
    }
    if (*(uint8_t *)&local_40[37] != 0) {
        v3 = (uint32_t)v2;
    } else {
        sub_141642050(((void *)(*(uint64_u *)local_40)), a1->f0x8_8, 8, v1 + *(uint32_u *)&local_40[16]);
        v3 = *(uint32_u *)&local_40[24] + 8;
    }
    *(uint32_u *)&local_40[24] = v3;
    v4 = *(uint32_u *)&local_40[28];
    if ((int32_t)v3 <= v4) {
        v5 = v4;
    } else {
        *(uint32_u *)&local_40[28] = v3;
        v5 = v3;
    }
    v6 = a1->f0x8_8;
    if (v6 == 3) {
        if (*(uint8_t *)&local_40[36] != 0 || (int32_t)v3 >= *(int32_u *)&local_40[20]) {
            sub_1428d5100(((struct s_1428d5100_0 *)(local_40)));
            return 0;
        }
        v7 = a1->f0x0_64;
        if (*(uint8_t *)&local_40[37] == 0) {
            sub_141642050(((void *)(*(uint64_u *)local_40)), v7 >> 63, 1, (uint32_t)v3 + *(uint32_u *)&local_40[16]);
            v3 = *(uint32_u *)&local_40[24];
            v5 = *(uint32_u *)&local_40[28];
        }
        v8 = v3 + 1;
        *(uint32_u *)&local_40[24] = v8;
        if ((int32_t)v3 >= v5) {
            *(uint32_u *)&local_40[28] = v8;
        }
        v9 = ((int64_t)v7 >> 63) ^ v7;
        v10 = 63;
    } else {
        if (v6 != 1) {
            sub_1402675a0(((uint64_t)(&g_146cb4b08)), 4, __noarg, 737, 0x93fcefe6, 0);
            return 0;
        }
        v9 = a1->f0x0_64;
        v10 = 64;
    }
    v11 = sub_141641f90(((struct s_141641f90_0 *)(local_40)), v9, v10);
    if ((uint8_t)v11 == 0) {
        return 0;
    }
    return 1;
}
