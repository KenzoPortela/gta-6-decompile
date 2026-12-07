#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145cc7180.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/scene/scene_141ba9d40.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2250.h"

struct s_145cc7180_16 *sub_145cc7180(struct s_145cc7180_0 *a1)
{
    struct s_145cc7180_16 *v1;

    v1 = (struct s_145cc7180_16 *)sub_141ba9d40();
    if (v1 != NULL) {
        ((struct class_1466c7160 *)((struct class_1466c7160 *)v1))->ctor();
        v1->f0x10_32 = 0;
        v1->f0x14_64 = 0xbf80000000000000;
        v1->f0x1c_8 = v1->f0x1c_8 & 0xe0;
        v1->f0x20_8 = v1->f0x20_8 & 0xf0;
        v1->f0x0_64 = (uint64_t)&g_1462b6900;
        *(v256_u *)(((char *)((void *)v1)) + 40) = *(v256_u *)(((char *)((void *)a1)) + 40);
        v1->f0x48_32 = a1->f0x48_32;
        v1->f0x10_32 = 0x6ae2133b;
        v1->f0x0_64 = (uint64_t)&g_14620e050;
    }
    return v1;
}
