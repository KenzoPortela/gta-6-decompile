#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe3de0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/renderer/renderer_140979bc0.h"

uint64_t sub_141fe3de0(void *a1, struct s_141fe3de0_1 *a2)
{
    uint64_t v1, v2;
    uint8_t local_28[29];

    v1 = a2->f0x0_64;
    *(uint64_u *)&local_28[6] = a2->f0x6_64;
    *(uint64_u *)local_28 = v1;
    *(uint8_t *)&local_28[14] = 2;
    *(uint64_u *)&local_28[16] = 0;
    *(uint32_u *)&local_28[24] = 8;
    *(uint8_t *)&local_28[28] = 0;
    v2 = sub_140979bc0(local_28);
    *(uint64_u *)a1 = v2;
    return v2;
}
