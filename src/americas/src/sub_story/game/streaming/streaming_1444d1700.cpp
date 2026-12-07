#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1444d1700.h"
#include "americas/src/sub_story/game/physics/physics_141883db0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/streaming/streaming_14583ef70.h"

int8_t sub_1444d1700(uint32_t a1)
{
    uint32_t local_2c;
    uint8_t local_28[21];

    local_2c = 0xa053bda2;
    ((struct class_1466878a0 *)((struct class_1466878a0 *)local_28))->ctor(&local_2c);
    *(uint32_u *)&local_28[16] = a1;
    *(uint8_t *)&local_28[20] = 0;
    *(ptr_u *)local_28 = (void *)&g_146687a30;
    sub_144ec8b40();
    sub_14583f040(((struct s_14131c200_0 *)(sub_141883db0())), ((struct s_14131c280_1 *)(local_28)));
    return *(uint8_t *)&local_28[20];
}
