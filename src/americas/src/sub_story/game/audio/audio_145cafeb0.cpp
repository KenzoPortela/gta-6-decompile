#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cafeb0.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1400.h"
#include "americas/src/sub_story/game/network/network_1400f9df0.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/task/ai_1453bc3d0.h"

uint64_t class_1461fb860::vf11()
{
    struct s_145cafeb0_32 *v1;
    struct s_145cafeb0_34 *v2;

    v1 = (struct s_145cafeb0_32 *)this->f0x20_64;
    if (v1 != NULL) {
        v1 = (struct s_145cafeb0_32 *)sub_1453bc3d0(((struct class_1462e6510 *)(v1->f0x340_64)));
        if (v1 != NULL) {
            v2 = ((struct s_140006000_32 *)(*(ptr_u *)(((char *)((void *)v1)) + 8)));
            v1 = (struct s_145cafeb0_32 *)sub_1400f9df0(((void *)(*(uint64_u *)v1)), ((void *)(v2->f0x0_64)), v2->f0x30_32, 0x2deefadd, 0x1ced18c3, this->f0x2c_32);
        }
    }
    return (uint64_t)v1;
}
