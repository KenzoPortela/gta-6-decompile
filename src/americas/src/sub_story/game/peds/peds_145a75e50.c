#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a75e50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_140323760.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/frontend/frontend_140590c80.h"
#include "americas/src/sub_story/game/network/network_1406891d0.h"
#include "americas/src/sub_story/game/network/network_140b59ac0.h"
#include "americas/src/sub_story/game/text/text_14195f950.h"
#include "americas/src/sub_story/game/network/network_143e41ca0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/network/network_145bb9730.h"

int8_t sub_145a75e50(void)
{
    sub_145a75e60();
    return 1;
}

void sub_145a75e60(void)
{
    uint64_t v1;
    uint8_t v2;
    struct class_146195790 *v3;
    struct class_146194cc0 *v4;
    uint32_t local_18;
    uint32_t local_14;

    sub_14530d570();
    if ((uint8_t)sub_145a75f10() != 0) {
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1498cc0f0 + 8))(&g_1498cc0f0);
        sub_14195fac0(&local_18);
        sub_1403df4b0(&local_14, local_18);
        v1 = sub_145a75f30(local_14);
        v2 = (*(uint8_t *)&g_1498cc17c & 0xf7) | ((uint8_t)v1 << 3);
        *(uint8_t *)&g_1498cc17c = v2;
        *(uint64_u *)&g_1498cc100 = 0;
        ((void (*)(FD_ANYARGS))sub_145a75f00)(v2);
        v3 = *(ptr_u *)&g_14aad3ce0;
        *(ptr_u *)&g_1498cc0f8 = (void *)&g_1498cc0f0;
        v4 = (struct class_146194cc0 *)v3->f0x8_64;
        v4->vt->vf27(v4, &g_1498cc0f8);
    }
    return;
}

void sub_145a75f00(void)
{
    *(ptr_u *)&g_1498cc100 = (void *)sub_145bb9730;
    return;
}

int8_t sub_145a75f10(void)
{
    sub_14530d570();
    return ~*(uint8_t *)&g_1498cc17c & 1;
}

uint64_t sub_145a75f30(uint32_t a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1474464c0;
    if (v1 == 0) {
        return 0;
    }
    return ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147453de8 + 224))(v1, a1);
}
