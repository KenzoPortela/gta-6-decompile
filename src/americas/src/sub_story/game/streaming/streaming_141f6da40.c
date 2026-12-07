#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141f6da40.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9800.h"
#include "americas/src/sub_story/game/streaming/streaming_14550abd0.h"

void sub_141f6da40(void)
{
    uint64_t v1, v2, v3;

    *(uint32_u *)&g_147532f10 = 0;
    *(uint32_u *)&g_1475330f4 = 0;
    *(uint32_u *)&g_1475332d8 = 0;
    *(uint32_u *)&g_1475334bc = 0;
    *(uint32_u *)&g_1475336a0 = 0;
    *(uint32_u *)&g_147533884 = 0;
    *(uint32_u *)&g_147533a68 = 0;
    *(uint32_u *)&g_147533c4c = 0;
    *(uint32_u *)&g_147533e30 = 0;
    *(uint32_u *)&g_147534014 = 0;
    *(uint32_u *)&g_1475341f8 = 0;
    *(uint32_u *)&g_1475343dc = 0;
    *(uint32_u *)&g_1475345c0 = 0;
    *(uint32_u *)&g_1475347a4 = 0;
    *(uint32_u *)&g_147534988 = 0;
    *(uint32_u *)&g_147534b6c = 0;
    *(uint32_u *)&g_147534d50 = 0;
    *(uint32_u *)&g_147534f34 = 0;
    *(uint32_u *)&g_147535118 = 0;
    *(uint32_u *)&g_1475352fc = 0;
    *(uint32_u *)&g_1475354e0 = 0;
    *(uint32_u *)&g_1475356c4 = 0;
    *(uint32_u *)&g_1475358a8 = 0;
    *(uint32_u *)&g_147535a8c = 0;
    *(uint32_u *)&g_147535c70 = 0;
    *(uint32_u *)&g_147535e54 = 0;
    *(uint32_u *)&g_147536038 = 0;
    *(uint32_u *)&g_14753621c = 0;
    *(uint32_u *)&g_147536400 = 0;
    *(uint32_u *)&g_1475365e4 = 0;
    *(uint32_u *)&g_1475367c8 = 0;
    *(uint32_u *)&g_1475369ac = 0;
    *(uint32_u *)&g_147536b90 = 0;
    *(uint32_u *)&g_147536d74 = 0;
    *(uint32_u *)&g_147536f58 = 0;
    *(uint32_u *)&g_14753713c = 0;
    *(uint32_u *)&g_147537320 = 0;
    *(uint32_u *)&g_147537504 = 0;
    *(uint32_u *)&g_1475376e8 = 0;
    *(uint32_u *)&g_1475378cc = 0;
    *(uint32_u *)&g_147537ab0 = 0;
    *(uint32_u *)&g_147537c94 = 0;
    *(uint32_u *)&g_147537e78 = 0;
    *(uint32_u *)&g_14753805c = 0;
    *(uint32_u *)&g_147538240 = 0;
    *(uint32_u *)&g_147538424 = 0;
    *(uint32_u *)&g_147538608 = 0;
    *(uint32_u *)&g_1475387ec = 0;
    *(uint32_u *)&g_1475389d0 = 0;
    *(uint32_u *)&g_147538bb4 = 0;
    *(uint32_u *)&g_147538d98 = 0;
    *(uint32_u *)&g_147538f7c = 0;
    *(uint32_u *)&g_147539160 = 0;
    *(uint32_u *)&g_147539344 = 0;
    *(uint32_u *)&g_147539528 = 0;
    *(uint64_u *)&g_14753970c = 0;
    v1 = 0xffffffffffffc400;
    do {
        *(uint32_u *)(g_14753d390 + v1) = 0;
        v1 = v1 + 128;
    } while (v1 != 0);
    *(uint32_u *)&g_14753d314 = 0;
    *(uint32_u *)&g_14753d360 = 0;
    *(uint64_u *)&g_14753d370 = 0;
    sub_14550abd0(&g_14753d370, 120);
    *(uint32_u *)&g_147539710 = 56;
    v2 = 480;
    do {
        *(uint32_u *)(g_147532d30 + v2) = 120;
        memset((void *)&g_147532b50 + v2, 0, 480);
        v2 = v2 + 484;
    } while (v2 != 0x6bc0);
    *(uint32_u *)&g_14753d314 = 120;
    v3 = 0;
    do {
        *(uint32_u *)(g_147539790 + v3) = 31;
        *(v256_u *)(g_147539754 + v3) = v256(0, 0, 0, 0);
        *(v256_u *)(g_147539714 + v3) = v256(0, 0, 0, 0);
        *(v256_u *)(g_147539734 + v3) = v256(0, 0, 0, 0);
        *(v256_u *)(g_147539770 + v3) = v256(0, 0, 0, 0);
        v3 = v3 + 128;
    } while (v3 != 0x3c00);
    *(uint32_u *)&g_14753d360 = 4;
    return;
}
