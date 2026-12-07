#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a169a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc82c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"

void sub_145a169a0(void)
{
    uint32_t v1, v2;

    sub_140e12db0(&g_1475a1a88, 0x7fd636, 0.5f);
    sub_140e12db0(g_1475a1a98, 0xf496c53a, 1.5f);
    sub_140e12db0(g_1475a1aa8, 0xb0c2f7b2, 100.0f);
    sub_140e12db0(g_1475a1ab8, 0xd140946d, 100.0f);
    v1 = *(uint32_u *)(g_1475a1aa8 + ((uint64_t)*(uint8_t *)&g_1475a1ab4 << 2));
    v2 = *(uint32_u *)(g_1475a1ab8 + ((uint64_t)*(uint8_t *)&g_1475a1ac4 << 2));
    *(uint32_u *)&g_148759af0 = *(uint32_u *)(g_1475a1a98 + ((uint64_t)*(uint8_t *)&g_1475a1aa4 << 2));
    *(uint32_u *)&g_148759af4 = v1;
    *(uint32_u *)&g_148759af8 = v2;
    sub_145271bd0(&g_1475a1ac8, 0xd18108ea);
    sub_145271bd0(&g_1475a1b00, 0xbacb7ee1);
    sub_145271bd0(&g_1475a1b38, 0xc99559);
    sub_145271bd0(&g_148759b00, 0x3bf5cdb8);
    sub_14132ad80(&g_148759b38, 0x11233b33);
    sub_141cc82c0(&g_148759b50);
    sub_141cc82c0(&g_148759b80);
    sub_141cc82c0(&g_148759bb0);
    sub_141cc82c0(&g_148759be0);
    sub_141cc82c0(&g_148759c10);
    sub_141cc82c0(&g_148759c40);
    sub_141cc82c0(&g_148759c70);
    sub_141cc82c0(&g_148759ca0); return;
}
