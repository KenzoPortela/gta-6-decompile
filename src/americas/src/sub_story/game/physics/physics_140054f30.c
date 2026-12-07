#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140054f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7cd20.h"

void sub_140054f30(struct s_140054f30_0 *a1)
{
    uint32_t v1, v2, v3, v5;
    struct s_140054f30_34 *v4;

    if (*(uint8_t *)(a1->f0x188_64 + 193) < 4) {
        return;
    }
    v1 = *(uint32_u *)&g_149f36124;
    v2 = (uint32_t)sub_140054fa0(*(uint64_u *)(a1->f0x118_64 + 32));
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = (struct s_140054f30_34 *)sub_140054fc0(*(uint64_u *)(a1->f0x118_64 + 32), v3);
        if (v4 != NULL && v4->f0x30_8 != 9) {
            sub_140054ff0(v4, v1);
        }
        v5 = v3 + 1;
        v3 = v5;
    } while (v2 != v3);
    return;
}

int32_t sub_140054fa0(struct s_140054fa0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return *(uint16_u *)(a1->f0x40_64 + 76);
}

void *sub_140054fc0(struct s_140054fc0_0 *a1, uint32_t a2)
{
    struct s_140054fc0_32 *v1;
    void *v2, *v3;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_140054fc0_32 *)a1->f0x40_64;
    if (v1->f0x4c_16 <= a2) {
        v2 = NULL;
    } else {
        v3 = (void *)v1->f0x8_64;
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            v2 = *(ptr_u *)(v3 + (uint64_t)a2 * 80);
        }
    }
    return v2;
}

void sub_140054ff0(struct s_140054ff0_0 *a1, uint32_t a2)
{
    struct s_140054ff0_32 *v1;
    uint8_t v2, v23;
    uint32_t v3, v4, v7, v8, v9, v11, v13, v18, v25;
    uint64_t v5, v12, v15, v17;
    uint128_t v6, v10;
    bool v14;
    void *v16, *v19, *v20, *v21, *v22;
    struct s_140054ff0_33 *v24;
    uint8_t local_58[16];
    uint8_t local_48[32];
    uint128_t local_28;
    uint128_t local_18;

    if (a1->f0x28_64 != 0) {
        return;
    }
    v1 = (struct s_140054ff0_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x84_8;
    if ((v2 & 8) != 0) {
        return;
    }
    *(uint64_u *)local_58 = 0;
    v3 = a1->f0x30_8;
    *(ptr_u *)local_48 = a1;
    *(uint64_u *)&local_48[8] = 0xffffffff42c80000;
    v4 = v3 & 0xf;
    *(uint64_u *)&local_58[8] = (uint64_t)v4 << 33;
    v5 = *(uint64_u *)&local_58[8];
    *(uint64_u *)&local_48[16] = *(uint64_u *)local_58;
    *(uint64_u *)&local_48[24] = v5;
    if ((v2 & 0x40) != 0) {
        return;
    }
    if ((shl32(1, (uint8_t)v4) & 0x759e) == 0) {
        return;
    }
    v6 = *(uint128_t *)&g_149f36130;
    v7 = *(uint32_u *)&g_149f36150;
    v8 = *(uint32_u *)&g_149f3612c;
    local_18 = *(uint128_t *)&g_149f36140;
    local_28 = v6;
    v9 = *(uint32_u *)&g_149f36128;
    v10 = sub_144e7cd20(local_48, a1, local_58, 0, v9, v8, &local_28, &local_18, v7, a2, 0, 0);
    v12 = *(uint32_u *)&g_149f160c4;
    v11 = *(uint32_u *)&g_149f160c0;
    for (;;) {
        if ((uint32_t)v12 == v11) {
            return;
        }
        v13 = atomic_cas32((uint64_t)&g_149f160c4, (uint32_t)v12, (uint32_t)(v12 + 1));
        v14 = (uint32_t)v12 == v13;
        v15 = v14 ? v12 : (uint64_t)v13;
        if ((uint32_t)v12 != v13) {
            v12 = v15;
        } else {
            break;
        }
    }
    v16 = *(ptr_u *)&g_149f160c8;
    v17 = (uint32_t)v15;
    if (__builtin_expect(!!(v16 == NULL), 0)) {
        v18 = v11;
        v19 = NULL;
    } else {
        v20 = v16 + v17 * 24;
        *(uint64_u *)v20 = 0;
        *(uint64_u *)(v20 + 8) = 0x1ffff;
        v21 = v20 + 16;
        *(uint8_t *)v21 = *(uint8_t *)v21 & 0xfe;
        v18 = *(uint32_u *)&g_149f160c0;
        v19 = *(ptr_u *)&g_149f160c8;
    }
    if ((uint32_t)v15 != v18) {
        v22 = v19 + v17 * 24;
        *(ptr_u *)v22 = a1;
        v23 = a1->f0x30_8;
        v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v23 << 3));
        v25 = (uint32_t)(((uint64_t)a1 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
        *(uint32_u *)(v22 + 8) = ((*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v23 & 0x1f) << 17) | v25);
        *(uint32_u *)(v22 + 12) = v10;
    }
    return;
}
