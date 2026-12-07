#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141249b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140e067c0.h"
#include "americas/src/sub_story/game/physics/physics_141249e50.h"
#include "americas/src/sub_story/game/physics/physics_141249eb0.h"
#include "americas/src/sub_story/game/scene/scene_145098bb0.h"

void sub_141249b40(struct s_141249da0_0 *a1)
{
    sub_141249b50(a1); return;
}

void sub_141249b50(struct s_141249da0_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)&g_1490a2cd0;
    local_48 = 0;
    local_38 = v1;
    sub_141249da0(a1, &local_48, &local_38, &g_1490a2cd0);
    v2 = *(uint128_t *)&g_1490a2cf0;
    local_68 = 0;
    local_58 = v2;
    sub_141249da0((void *)a1 + 32, &local_68, &local_58, &g_1490a2cf0);
    v3 = *(uint128_t *)&g_1490a2d10;
    local_88 = 0;
    local_78 = v3;
    sub_141249da0((void *)a1 + 64, &local_88, &local_78, &g_1490a2d10);
    v4 = *(uint128_t *)&g_1490a2d30;
    local_a8 = 0;
    local_98 = v4;
    sub_141249da0((void *)a1 + 96, &local_a8, &local_98, &g_1490a2d30);
    v5 = *(uint128_t *)&g_1490a2d50;
    local_c8 = 0;
    local_b8 = v5;
    sub_141249da0((void *)a1 + 128, &local_c8, &local_b8, &g_1490a2d50);
    v6 = *(uint128_t *)&g_1490a2d70;
    local_e8 = 0;
    local_d8 = v6;
    sub_141249da0((void *)a1 + 160, &local_e8, &local_d8, &g_1490a2d70);
    v7 = *(uint128_t *)&g_1490a2d90;
    local_108 = 0;
    local_f8 = v7;
    sub_141249da0((void *)a1 + 192, &local_108, &local_f8, &g_1490a2d90);
    v8 = *(uint128_t *)&g_1490a2db0;
    local_128 = 0;
    local_118 = v8;
    sub_141249da0((void *)a1 + 224, &local_128, &local_118, &g_1490a2db0);
    v9 = *(uint128_t *)&g_1490a2dd0;
    local_148 = 0;
    local_138 = v9;
    sub_141249da0((void *)a1 + 256, &local_148, &local_138, &g_1490a2dd0);
    v10 = *(uint128_t *)&g_1490a2df0;
    local_168 = 0;
    local_158 = v10;
    sub_141249da0((void *)a1 + 288, &local_168, &local_158, &g_1490a2df0);
    v11 = *(uint128_t *)&g_1490a2e10;
    local_188 = 0;
    local_178 = v11;
    sub_141249da0((void *)a1 + 320, &local_188, &local_178, &g_1490a2e10);
    return;
}

void sub_141249da0(struct s_141249da0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint16_t v1;
    void *v2;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x8_16;
    if (v1 != 1) {
        if (v1 != 0) goto L_b3;
    } else {
        v2 = (void *)a1->f0x0_64;
        if ((v_fcmp_une32x4(0, *(uint128_u *)v2) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b3;
        if ((v_fcmp_une32x4(0, *(uint128_u *)(v2 + 16)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b3;
    }
    local_28 = *(uint128_t *)a3;
    local_38 = *(uint128_t *)a2;
    sub_141249e50(a1, &local_38, &local_28);
L_b3:
    if (a1->f0x18_64 == 0) {
        sub_145098bb0(a1, a4);
    }
    if (a1->f0x8_16 == 0) {
        local_48 = *(uint128_t *)a1->f0x18_64;
        local_58 = 0;
        sub_141249eb0(a1, &local_58, &local_48, 0);
    }
    return;
}
