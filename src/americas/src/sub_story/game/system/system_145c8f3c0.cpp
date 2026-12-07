#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145c8f3c0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/scene/scene_141ba9d40.h"
#include "americas/src/sub_story/game/audio/audio_141d10750.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

struct s_145c8f3c0_16 *sub_145c8f3c0(void *a1)
{
    struct s_145c8f3c0_16 *v1;

    v1 = (struct s_145c8f3c0_16 *)sub_141ba9d40();
    if (v1 != NULL) {
        ((struct class_1466c7160 *)((struct class_1466c7160 *)v1))->ctor();
        v1->f0x10_32 = 0;
        v1->f0x14_64 = 0xbf80000000000000;
        v1->f0x1c_8 = v1->f0x1c_8 & 0xe0;
        v1->f0x20_8 = v1->f0x20_8 & 0xf0;
        v1->f0x0_64 = (uint64_t)&g_146187450;
        *(uint128_u *)(((char *)((void *)v1)) + 40) = *(uint128_u *)(((char *)(a1)) + 40);
        v1->f0x10_32 = 0x86407e20;
        v1->f0x0_64 = (uint64_t)&g_1461873e0;
    }
    return v1;
}
