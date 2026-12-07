#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14555e570.h"
#include "americas/src/sub_story/game/renderer/renderer_140033cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/scene/scene_144f80120.h"

void *sub_14555e570(struct s_14555e570_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)&g_1475df1b8;
    v2 = sub_144d9f3e0(a1, 100, 16);
    sub_144f80240(a1, (uint32_t)v2 - v1 + *(uint64_u *)&g_1475df138, 100);
    a1->f0x47a00_64 = v2;
    return (void *)v2;
}
