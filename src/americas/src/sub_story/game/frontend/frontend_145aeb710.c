#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145aeb710.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3e750.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"
#include "americas/src/sub_story/game/renderer/renderer_142bb1bb0.h"

int8_t sub_145aeb710(uint64_t a1)
{
    uint8_t local_238[8];
    uint8_t local_230[20];
    uint8_t local_218[520];

    sub_141d3e750(local_218, "%s.%s", a1, "zmt");
    sub_145aeb790(local_230);
    *(uint8_t *)&local_230[8] = *(uint8_t *)&local_230[8] | 4;
    *(uint64_u *)&local_230[12] = 0x100000000;
    sub_141621ae0(local_230, local_238, local_218, &g_147bdfaa8);
    return *(uint8_t *)&g_147bdfb20 != 0;
}

void sub_145aeb790(struct s_145aeb790_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_1469bec28;
    return;
}
