#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145dece10.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/scene/scene_14411f330.h"
#include "americas/src/sub_story/game/scene/scene_14412b6f0.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"

void sub_145dece10(void)
{
    v256_t v1, v2, v3;

    sub_140e12db0(&g_1499fa544, 0x55ff1c32, 0.5f);
    sub_140e12db0(&g_1499fa554, 0x488e7882, 0.5f);
    sub_140e12db0(&g_1499fa564, 0x6225f208, 0.5f);
    sub_140e12db0(&g_1499fa574, 0x94f9a682, 0.5f);
    sub_140e12db0(&g_1499fa584, 0x55e47a30, 1000.0f);
    sub_140e12db0(&g_1499fa594, 0x6a7c88b8, 250.0f);
    sub_140e12db0(&g_1499fa5a4, 0xbb19da80, 3.0f);
    sub_140e12db0(&g_1499fa5b4, 0x32fe89f7, 3.0f);
    v1 = *(v256_t *)&g_14617a9c0;
    v2 = *(v256_t *)&g_14617a9e0;
    *(v256_t *)&g_1499fa4c0 = *(v256_t *)&g_14617a9a0;
    *(v256_t *)&g_1499fa4e0 = v1;
    v3 = *(v256_t *)&g_14617aa00;
    *(v256_t *)&g_1499fa500 = v2;
    *(v256_t *)&g_1499fa520 = v3;
    *(uint32_u *)&g_1499fa540 = 0x5a43c09a;
    return;
}
