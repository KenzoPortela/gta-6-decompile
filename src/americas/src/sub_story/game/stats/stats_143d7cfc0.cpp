#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143d7cfc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141206e60.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f82290.h"
#include "americas/src/sub_story/game/stats/stats_1421c3410.h"
#include "americas/src/sub_story/game/stats/stats_143d7d080.h"
#include "americas/src/sub_story/game/audio/audio_143d7d0c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct s_1421c3410_16 *sub_143d7cfc0(void)
{
    struct class_1461fd800 *v1;
    struct s_143d7cfc0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_38;
    uint8_t local_28[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1495871d0));
    v1->f0x160_64 = (uint64_t)&g_1493f35e8;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = (void *)&g_1493f35e8;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143d7d080;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(&g_1493f35e8)), v1);
    v1->f0x180_32 = 0;
    *(ptr_u *)local_28 = &local_38;
    *(ptr_u *)&local_28[8] = (void *)sub_143d7d0c0;
    *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
    local_38 = (uint64_t)v1;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    return (struct s_1421c3410_16 *)sub_1421c3410(v1, local_28, 0xddc000ef);
}
