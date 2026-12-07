#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143b789c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

uint64_t sub_143b789c0(void *a1)
{
    uint64_t v1, v2;
    void *v3, *v4;
    struct s_1452e2b10_0 *v5;

    sub_140004b40(&g_14abcdd38);
    sub_141680be0(a1 + 16);
    *(uint128_u *)a1 = 0;
    sub_141680be0(a1 + 72);
    *(uint128_u *)(a1 + 56) = 0;
    sub_141680be0(a1 + 128);
    *(uint128_u *)(a1 + 112) = 0;
    sub_141680be0(a1 + 184);
    *(uint128_u *)(a1 + 168) = 0;
    sub_141680be0(a1 + 240);
    *(uint128_u *)(a1 + 224) = 0;
    sub_141680be0(a1 + 296);
    *(uint128_u *)(a1 + 280) = 0;
    sub_141680be0(a1 + 352);
    *(uint128_u *)(a1 + 336) = 0;
    sub_141680be0(a1 + 408);
    *(uint128_u *)(a1 + 392) = 0;
    sub_141680be0(a1 + 464);
    *(uint128_u *)(a1 + 448) = 0;
    sub_141680be0(a1 + 520);
    *(uint128_u *)(a1 + 504) = 0;
    sub_141680be0(a1 + 576);
    *(uint128_u *)(a1 + 560) = 0;
    sub_141680be0(a1 + 632);
    *(uint128_u *)(a1 + 616) = 0;
    sub_141680be0(a1 + 688);
    *(uint128_u *)(a1 + 672) = 0;
    sub_141680be0(a1 + 744);
    *(uint128_u *)(a1 + 728) = 0;
    sub_141680be0(a1 + 800);
    *(uint128_u *)(a1 + 784) = 0;
    sub_141680be0(a1 + 856);
    *(uint128_u *)(a1 + 840) = 0;
    sub_141680be0(a1 + 912);
    *(uint128_u *)(a1 + 896) = 0;
    sub_141680be0(a1 + 968);
    *(uint128_u *)(a1 + 952) = 0;
    sub_141680be0(a1 + 1024);
    *(uint128_u *)(a1 + 1008) = 0;
    sub_141680be0(a1 + 1080);
    *(uint128_u *)(a1 + 1064) = 0;
    sub_141680be0(a1 + 1136);
    *(uint128_u *)(a1 + 1120) = 0;
    sub_141680be0(a1 + 1192);
    *(uint128_u *)(a1 + 1176) = 0;
    sub_141680be0(a1 + 1248);
    *(uint128_u *)(a1 + 1232) = 0;
    sub_141680be0(a1 + 1304);
    *(uint128_u *)(a1 + 1288) = 0;
    sub_141680be0(a1 + 1360);
    *(uint128_u *)(a1 + 1344) = 0;
    sub_141680be0(a1 + 1416);
    *(uint128_u *)(a1 + 1400) = 0;
    sub_141680be0(a1 + 1472);
    *(uint128_u *)(a1 + 1456) = 0;
    sub_141680be0(a1 + 1528);
    *(uint128_u *)(a1 + 1512) = 0;
    sub_141680be0(a1 + 1584);
    *(uint128_u *)(a1 + 1568) = 0;
    sub_141680be0(a1 + 1640);
    *(uint128_u *)(a1 + 1624) = 0;
    sub_141680be0(a1 + 1696);
    *(uint128_u *)(a1 + 1680) = 0;
    sub_141680be0(a1 + 1752);
    *(uint128_u *)(a1 + 1736) = 0;
    v1 = sub_144d9dab0(&g_14abcdd38);
    v2 = 0;
    do {
        v3 = a1 + v2;
        *(ptr_u *)(v3 + 1752) = (void *)&g_14652e5b0;
        v4 = v3 + 1776;
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            v1 = sub_1452e2b10(v5, *(uint16_u *)(v3 + 1768));
        }
        *(uint64_u *)v4 = 0;
        v2 = v2 - 56;
    } while (v2 != -1792);
    return v1;
}
