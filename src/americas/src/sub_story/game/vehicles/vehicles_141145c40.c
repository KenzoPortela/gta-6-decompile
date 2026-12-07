#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141145c40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_140a35240.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a85da0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141145c40(struct s_141145f30_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    v256_t v1, v2, v3, v4, v5, v10, v11, v13, v16;
    uint8_t v6;
    uint32_t v7;
    uint64_t v8, v9, v12, v14, v15;
    uint8_t local_1e8[32];
    uint8_t local_1c8[32];
    uint8_t local_1a8[32];
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[24];
    uint8_t local_68[24];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    *(ptr_u *)&local_38[8] = local_88;
    *(uint64_u *)local_38 = 0x300000003;
    *(uint64_u *)local_88 = 24;
    *(uint64_u *)&local_88[8] = 0x100000008;
    *(uint64_u *)&local_88[16] = 0x20000001d;
    *(v256_u *)local_1e8 = *(v256_u *)a2;
    sub_141145f30(a1, local_38, local_1e8);
    v1 = *(v256_u *)a2;
    *(uint32_u *)local_38 = 20;
    *(v256_u *)local_1c8 = v1;
    sub_141146030(a1, local_38, local_1c8);
    v2 = *(v256_u *)a2;
    *(uint32_u *)local_38 = 21;
    *(v256_u *)local_1a8 = v2;
    sub_141146030(a1, local_38, local_1a8);
    *(ptr_u *)&local_38[8] = local_68;
    *(uint64_u *)local_38 = 0x300000003;
    *(uint64_u *)local_68 = 25;
    *(uint64_u *)&local_68[8] = 0x100000001;
    *(uint64_u *)&local_68[16] = 0x20000001e;
    *(v256_u *)local_188 = *(v256_u *)a2;
    sub_141145f30(a1, local_38, local_188);
    v3 = *(v256_u *)a2;
    *(uint32_u *)local_38 = 22;
    *(v256_u *)local_168 = v3;
    sub_141146030(a1, local_38, local_168);
    v4 = *(v256_t *)&g_14617be40;
    *(ptr_u *)&local_38[8] = local_a8;
    *(uint64_u *)local_38 = 0x400000004;
    *(v256_u *)local_a8 = v4;
    *(v256_u *)local_148 = *(v256_u *)a2;
    sub_141145f30(a1, local_38, local_148);
    v5 = *(v256_u *)a2;
    *(uint32_u *)local_38 = 23;
    *(v256_u *)local_128 = v5;
    sub_141146030(a1, local_38, local_128);
    v6 = (uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 576));
    v7 = ((uint64_t)v6 << 1) + 13;
    v8 = (uint32_t)(((uint64_t)v6 << 4) + 119) & 0xfffffff0;
    __chkstk();
    v9 = (uint64_t)local_1e8 - v8;
    v10 = *(v256_t *)&g_14617be60;
    v11 = *(v256_t *)&g_14617be80;
    *(uint64_u *)&local_38[8] = v9;
    *(uint32_u *)local_38 = v7;
    *(v256_u *)v9 = v10;
    *(v256_u *)(v9 + 32) = v11;
    *(uint64_u *)(v9 + 64) = 0x100000003;
    *(uint64_u *)((void *)(v9 + 64) + 8) = 0x10000000e;
    if (v6 == 0) {
        *(uint32_u *)&local_38[4] = 13;
        *(uint64_u *)(v9 + 80) = 0x100000002;
        *(uint64_u *)((void *)(v9 + 80) + 8) = 0x10000000d;
        *(uint64_u *)(v9 + 96) = 0x20000001f;
        *(v256_u *)local_e8 = *(v256_u *)a2;
        v12 = v9 - 32;
        sub_141145f30(a1, local_38, local_e8);
        __chkstk();
        v13 = *(v256_t *)&g_14617bec0;
        *(uint64_u *)&local_48[8] = v12;
        *(uint64_u *)local_48 = 0x400000004;
        *(v256_u *)v12 = v13;
        v14 = (uint64_t)local_c8;
        v15 = (uint64_t)local_48;
    } else {
        v16 = *(v256_t *)&g_14617bee0;
        *(uint32_u *)&local_38[4] = 15;
        *(v256_u *)(v9 + 80) = v16;
        *(uint64_u *)(v9 + 112) = 0x20000001f;
        v14 = (uint64_t)local_108;
        v15 = (uint64_t)local_38;
    }
    *(v256_u *)v14 = *(v256_u *)a2;
    sub_141145f30(a1, v15, v14);
    return;
}

void sub_141145f30(struct s_141145f30_0 *a1, uint64_t a2, struct s_141145f30_2 *a3)
{
    uint32_t v1, v3, v8, v10;
    void *v2, *v5, *v7;
    uint64_t v4, v6, v11, v12;
    uint8_t v9;
    uint8_t local_64[20];
    uint8_t local_50[16];

    v1 = a1->f0x4_32;
    *(uint64_u *)&local_64[4] = a2;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    *(ptr_u *)&local_64[12] = v2 + ((uint64_t)v1 << 2);
    do {
        v3 = *(uint32_u *)(*(uint64_u *)&local_64[4] + 4);
        if (v3 == 0) goto continue_b7;
        v4 = (uint64_t)v3 << 3;
        v5 = *(ptr_u *)(*(uint64_u *)&local_64[4] + 8);
        v6 = 0;
        do {
            v7 = v5 + v6;
            v8 = *(uint32_u *)(v7 + 4);
            sub_144df8490(local_64, *(uint32_u *)v2);
            v9 = a1->f0x210_8;
            v10 = *(uint32_u *)local_64;
            sub_141146000(local_50, *(uint32_u *)v7, v9, v10, v8);
            v11 = a3->f0x0_64;
            v12 = a3->f0x8_64;
            if (v11 == 0) {
                ((fn_t)v12)(local_50, __noarg, v9, v10);
            } else {
                ((fn_t)v12)(v11, local_50, v9, v10);
            }
            v6 = v6 + 8;
        } while (v4 != v6);
    continue_b7:
        v2 = v2 + 4;
    } while ((uint64_t)v2 != *(uint64_u *)&local_64[12]);
    return;
}

struct s_141146000_0 *sub_141146000(struct s_141146000_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    a1->f0x0_32 = a2;
    sub_144df8490((void *)a1 + 4, a4);
    a1->f0x8_32 = v1;
    a1->f0xc_8 = a3;
    return a1;
}

void sub_141146030(struct s_141146030_0 *a1, void *a2, struct s_141146030_2 *a3)
{
    uint32_t v1, v2, v7, v11;
    void *v3;
    uint64_t v4, v5, v8, v9, v12, v13;
    uint8_t v6, v10;
    uint32_t local_58;
    uint8_t local_54[16];
    uint32_t local_44;

    v1 = *(uint32_u *)a2;
    if ((uint8_t)sub_140a35300(v1) != 0) {
        v2 = a1->f0x4_32;
        if (v2 == 0) {
            return;
        }
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 2;
        v5 = 0;
        do {
            sub_144df8490(&local_58, *(uint32_u *)(v3 + v5));
            v6 = a1->f0x210_8;
            v7 = local_58;
            sub_141146000(local_54, *(uint32_u *)a2, v6, v7, 1);
            v8 = a3->f0x0_64;
            v9 = a3->f0x8_64;
            if (v8 == 0) {
                ((fn_t)v9)(local_54, __noarg, v6, v7);
            } else {
                ((fn_t)v9)(v8, local_54, v6, v7);
            }
            v5 = v5 + 4;
        } while (v4 != v5);
    } else {
        sub_144e089a0(&local_44);
        v10 = a1->f0x210_8;
        v11 = local_44;
        sub_141146000(local_54, v1, v10, v11, 1);
        v12 = a3->f0x0_64;
        v13 = a3->f0x8_64;
        if (v12 == 0) {
            ((fn_t)v13)(local_54, __noarg, v10, v11);
        } else {
            ((fn_t)v13)(v12, local_54, v10, v11);
        }
    }
    return;
}
