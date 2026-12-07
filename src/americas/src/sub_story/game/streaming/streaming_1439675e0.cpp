#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1439675e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140086fd0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/stats/stats_1421c3410.h"
#include "americas/src/sub_story/game/network/network_1437d7900.h"
#include "americas/src/sub_story/game/streaming/streaming_1439676b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1439675e0(struct s_1439675e0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_1439675e0_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x8_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499f7248));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_144e98f70;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 16)), v1);
    v1->f0x180_32 = 28;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1439676b0;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x56bbffaa);
    return;
}
