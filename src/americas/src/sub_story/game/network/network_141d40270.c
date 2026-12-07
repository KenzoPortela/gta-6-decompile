#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d40270.h"
#include "__w/1/s/Source/Services/Privacy/privacy_api.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/network/network_140176120.h"
#include "americas/src/sub_story/game/network/network_140176190.h"
#include "americas/src/sub_story/game/network/network_1401761e0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_14190a010.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/network/network_1441e44c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_141d40270(struct s_1401761e0_0 *a1, uint32_t a2)
{
    uint64_t rbp;
    struct s_141d40270_32 *v1;
    uint32_t v2;
    struct s_1407d50f0_0 *v3, *v9;
    uint64_t v4, v6, v7, v8, v10, v11, v12, v14;
    bool v5;
    struct s_141897a70_0 *v13;
    uint16_t local_19a;
    uint64_t local_198;
    uint64_t local_190;
    uint8_t local_179[89];
    uint8_t local_120[15];
    uint8_t local_111[89];
    uint8_t local_a9[113];

    sub_140004b40(&g_1498c1080);
    v1 = (struct s_141d40270_32 *)sub_1401761e0(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
        sub_144d9dab0(&g_1498c1080);
        return v2;
    }
    if (v1->f0x60_32 == 1) {
        v2 = (rbp & 0xffffffffffffff00) | 1;
        sub_144d9dab0(&g_1498c1080);
        return v2;
    }
    if (v1->f0x58_64 != 0) {
        v2 = 0;
        sub_144d9dab0(&g_1498c1080);
        return v2;
    }
    v3 = (struct s_1407d50f0_0 *)v1->f0x68_64;
    v4 = v1->f0x70_64;
    v5 = v3 == NULL;
    if (v5) {
        sub_1441e44c0(&local_198, &g_146c32008);
    } else {
        sub_1407d50f0(v3);
        sub_1441e44c0(&local_198, &g_146c32008);
        ((void (*)(FD_ANYARGS))sub_1407d50f0)(v3, 8);
    }
    v6 = (uint64_t)local_179 & 0xfffffffffffffff0;
    if (v6 != 0) {
        *(ptr_u *)v6 = a1;
        *(uint32_u *)(v6 + 8) = a2;
        *(uint64_u *)(v6 + 16) = v4;
        *(ptr_u *)(v6 + 24) = v3;
        if (!v5) {
            sub_1407d50f0(v3);
        }
    }
    v7 = local_198;
    local_19a = 128;
    *(uint128_u *)&local_111[65] = 0;
    *(uint64_u *)&local_111[81] = 0;
    *(uint8_t *)&local_a9[97] = 0;
    *(ptr_u *)&local_179[65] = (void *)sub_143db4810;
    *(ptr_u *)&local_179[73] = (void *)sub_143db4870;
    *(ptr_u *)&local_179[81] = (void *)sub_143db48a0;
    *(v256_u *)&local_a9[65] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a9[105] = v7;
    v8 = (uint64_t)local_111 & 0xfffffffffffffff0;
    if (v8 != 0) {
        *(uint64_u *)(v8 + 16) = *(uint64_u *)(v6 + 16);
        *(uint128_t *)v8 = *(uint128_t *)v6;
        v9 = *(ptr_u *)(v6 + 24);
        *(ptr_u *)(v8 + 24) = v9;
        if (v9 != NULL) {
            sub_1407d50f0(v9);
        }
    }
    v10 = *(uint64_u *)&local_179[81];
    *(uint64_u *)&local_111[65] = *(uint64_u *)&local_179[65];
    *(ptr_u *)&local_111[73] = (void *)sub_143db4870;
    *(uint64_u *)&local_111[81] = v10;
    sub_142209700(&local_190, (void *)v1 + 96, 3, local_120, &local_19a);
    v11 = *(uint64_u *)&local_a9[81];
    if (v11 != 0) {
        ((fn_t)v11)((uint64_t)local_a9 & 0xfffffffffffffff0);
    }
    v12 = *(uint64_u *)&local_111[81];
    if (v12 != 0) {
        ((fn_t)v12)(v8);
    }
    v13 = (struct s_141897a70_0 *)local_190;
    v2 = (rbp & 0xffffffffffffff00) | (uint8_t)(v13 != NULL);
    sub_141897a40(v13);
    v14 = *(uint64_u *)&local_179[81];
    if (v14 != 0) {
        ((fn_t)v14)(v6);
    }
    if (v5) {
        sub_144d9dab0(&g_1498c1080);
        return v2;
    }
    sub_14190a010(v3);
    sub_14190a010(v3);
    sub_144d9dab0(&g_1498c1080);
    return v2;
}
