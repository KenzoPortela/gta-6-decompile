#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1444d0d80.h"
#include "americas/src/sub_story/game/physics/physics_141883db0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/streaming/streaming_14583ef70.h"

int8_t sub_1444d0d80(uint32_t a1, uint8_t a2)
{
    uint32_t local_3c;
    uint8_t local_38[25];

    local_3c = 0xa053bda2;
    ((struct class_1466878a0 *)((struct class_1466878a0 *)local_38))->ctor(&local_3c);
    *(uint32_u *)&local_38[16] = a1;
    *(uint8_t *)&local_38[20] = 0;
    *(ptr_u *)local_38 = (void *)&g_146687800;
    *(uint8_t *)&local_38[24] = a2;
    sub_144ec8b40();
    sub_14583f040(((struct s_14131c200_0 *)(sub_141883db0())), ((struct s_14131c280_1 *)(local_38)));
    return *(uint8_t *)&local_38[20];
}
