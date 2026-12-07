#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bd6bb0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/renderer/renderer_140da3290.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cb230.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cb380.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ae840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e72370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

int8_t class_1465fab90::vf2()
{
    ((struct class_1465fb480 *)((struct class_1465fb480 *)this))->vf2();
    sub_145bd6d10();
    sub_145bd6d90();
    this->f0x118_64 = 0;
    this->f0x128_64 = 0;
    this->f0x138_64 = 0;
    this->f0x148_64 = 0;
    this->f0x158_64 = 0;
    sub_1417ae840(&g_149ce2268, 0xb076d536);
    sub_1417ae840(&g_149ce2270, 0x3aa25270);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e2ff00)), 0xaefb8383, 1.5f);
    sub_1417ae840(&g_149ce2278, 0xa62d4324);
    sub_1417ae840(&g_149ce2280, 0xfd3564ae);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e2fe74)), 0xf3a435b7, 1000.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149ce2288)), 0xccf29102, 200.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149ce2298)), 0x1b5239d2, 1.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e2fee0)), 0x5307af7a, 0.45f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e2fef0)), 0x17ef32d1, 0.9f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149ce22a8)), 0xa2213515, 200.0f);
    return sub_140e12db0(((struct s_1407ab840_0 *)(&g_149ce22b8)), 0xcbe38c3d, 500.0f);
}

void sub_145bd6d10(void)
{
    struct s_145bd6d10_32 *v1;
    struct s_145bd6d10_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145bd6d10_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0xae22bfa2, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 176);
    }
    v4 = local_10;
    *(ptr_u *)&g_149ce20f8 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145bd6d90(void)
{
    struct s_145bd6d90_32 *v1;
    struct s_145bd6d90_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145bd6d90_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x74e4b80e, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 256);
    }
    v4 = local_10;
    *(ptr_u *)&g_149ce2100 = v1;
    sub_144fd9d80(v4);
    return;
}
