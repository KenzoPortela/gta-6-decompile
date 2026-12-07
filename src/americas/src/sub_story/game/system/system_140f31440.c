#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f31440.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/task/ai_140500e50.h"
#include "americas/src/sub_story/game/physics/physics_1406c6760.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/scene/scene_142e666b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7a70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7a90.h"

void sub_140f31440(struct s_140f314a0_0 *a1)
{
    sub_140f314a0(a1, 0, *(uint64_u *)&g_1476b43a8, *(uint64_u *)&g_1476b43e0);
    sub_140f314a0(a1, 1, *(uint64_u *)&g_1476b43b0, *(uint64_u *)&g_1476b43e8);
    sub_140f314a0(a1, 2, *(uint64_u *)&g_1476b43b8, *(uint64_u *)&g_1476b43f0); return;
}

void sub_140f314a0(struct s_140f314a0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v5, v8, v14, v15, v17, v18, v19, v22;
    uint32_t v2, v9, v10, v16, v23;
    void *v4, *v7, *v21;
    struct s_140f314a0_39 *v6;
    int32_t v11, v12, v24;
    uint128_t v13;
    struct s_140f314a0_38 *v20;
    uint8_t local_108[24];
    uint8_t local_ec[8];
    uint32_t local_dc;
    uint32_t local_d8;
    uint8_t local_d4[4];
    uint8_t local_d0[4];
    uint8_t local_cc[4];
    uint8_t local_c8[128];

    v1 = *(uint64_u *)&g_14a922964;
    v2 = *(uint32_u *)&g_14a92296c;
    v3 = a2;
    v4 = (void *)&g_14a91cfb0 + v3 * 144;
    *(uint64_u *)local_108 = v1;
    *(uint32_u *)&local_108[8] = v2;
    if (((uint32_t)v1 & *(uint32_u *)&local_108[4]) == -1 || v2 == 0) {
        v5 = sub_14084a090();
        sub_142e66900(v4, a1, (uint32_t)v5, *(uint8_t *)&g_146a4677e, a3);
        sub_144f41d10(v4, local_c8);
        VCALL(a1, 62)(a1, a4, 5);
        VCALL(a1, 18)(a1, *(uint16_u *)&g_147ec87ec, a4);
        v6 = *(ptr_u *)&g_14a922a20;
        v7 = (void *)v6->f0xc68_64;
        v8 = *(uint8_t *)(v6->f0xc70_64 + (uint64_t)((*(uint32_u *)(v7 + ((uint64_t)*(uint8_t *)&g_14a922a28 << 2)) >> 15) & 0x1ff) * 24 + 245);
        VCALL(a1, 12)(a1, *(uint64_u *)(v6->f0xc60_64 + (v8 << 3)), v7, 2319);
        v9 = *(uint32_u *)&local_c8[4];
        v10 = *(uint32_u *)local_c8;
        v11 = v9 + 7;
        v12 = v10 + 7;
        VCALL(a1, 44)(a1, (uint32_t)((int32_t)(v12 > -1 ? (uint32_t)v12 : v10 + 14) >> 3), (uint32_t)((int32_t)(v11 > -1 ? (uint32_t)v11 : v9 + 14) >> 3), 1);
    } else {
        sub_144f41d10(v4, local_ec);
        v13 = sub_144f417b0(&g_14a922960, local_108, &local_dc, &local_d8, local_d4, local_d0, local_cc);
        v14 = local_d8;
        v15 = local_dc;
        v16 = *(uint32_u *)local_ec;
        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_c8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_108[16] = v14;
        *(uint32_u *)&local_c8[8] = v16;
        *(uint32_u *)&local_c8[120] = v13;
        sub_144fa7a70(a1->f0x8_64, 24);
        VCALL(a1, 62)(a1, a3, 5);
        VCALL(a1, 62)(a1, a4, 5);
        v17 = v3 * 240 + (uint64_t)g_14a4dc080;
        v18 = v15 * 48 + v17 + 0x4413d0;
        VCALL(a1, 54)(a1, *(uint64_u *)(*(uint64_u *)v18 + 8), 3);
        v19 = *(uint64_u *)&local_108[16] * 48 + v17 + 0x4413d0;
        VCALL(a1, 54)(a1, *(uint64_u *)(*(uint64_u *)v19 + 8), 3);
        VCALL(a1, 18)(a1, *(uint16_u *)&g_147ec87e8, a3);
        VCALL(a1, 18)(a1, *(uint16_u *)&g_147ec87ec, a4);
        VCALL(a1, 26)(a1, *(uint16_u *)&g_147ec87fc, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v18 + 8) + 40));
        VCALL(a1, 26)(a1, *(uint16_u *)&g_147ec8802, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v19 + 8) + 40));
        VCALL(a1, 23)(a1, *(uint16_u *)&g_147ec882c, local_c8, 128);
        v20 = *(ptr_u *)&g_14a922a20;
        v21 = (void *)v20->f0xc68_64;
        v22 = *(uint8_t *)(v20->f0xc70_64 + (uint64_t)((*(uint32_u *)(v21 + ((uint64_t)*(uint8_t *)&g_14a922a28 << 2)) >> 15) & 0x1ff) * 24 + 221);
        VCALL(a1, 12)(a1, *(uint64_u *)(v20->f0xc60_64 + (v22 << 3)), v21, 2319);
        v23 = v16 * *(uint32_u *)&local_ec[4];
        v24 = v23 + 63;
        VCALL(a1, 44)(a1, (uint32_t)((int32_t)(v24 > -1 ? (uint32_t)v24 : v23 + 126) >> 6), 1, 1);
        VCALL(a1, 62)(a1, a3, 1);
        VCALL(a1, 62)(a1, a4, 1);
        sub_144fa7a90(a1->f0x8_64);
    }
    return;
}
