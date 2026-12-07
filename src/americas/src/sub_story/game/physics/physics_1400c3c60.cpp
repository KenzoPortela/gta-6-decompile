#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400c3c60.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/physics/physics_144f5c240.h"
#include "americas/src/sub_story/game/task/ai_1450b8130.h"
#include "americas/src/sub_story/game/task/ai_1450b81d0.h"
#include "americas/src/sub_story/game/network/network_1455a2e40.h"
#include "americas/src/sub_story/game/network/network_1455d5240.h"

void sub_1400c3c60(struct s_1400c3c60_0 *a1, struct s_1400c3c60_1 *a2)
{
    uint32_t v1;

    ((struct class_14668c1e0 *)((struct class_14668c1e0 *)a1))->vf2(a2);
    if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x2c_8) != 0) {
        sub_144f5ccb0(((struct s_1401516f0_0 *)(a1))); return;
    }
    v1 = a2->f0x8_32;
    if (v1 == 0x10005) {
        sub_144f5c240(((struct s_140007210_32 *)(a1)));
        VCALL(a1, 12)(a1, *(uint32_u *)(*(uint64_u *)a2->f0x0_64 + 12));
        sub_1450b8130(((struct s_1450b8130_0 *)(a1)));
        sub_1455a2e40(((struct s_1455a2e40_0 *)(a1)));
        sub_1455d5240(((struct s_1455d5240_0 *)(a1)));
        a1->f0x22e_8 = a1->f0x22e_8 & 0xfd;
    } else {
        if (v1 == 0x10009) {
            sub_144ea36a0(((struct class_146675d60 *)(a1))); return;
        }
        if (v1 == 0x1000a) {
            *(ptr_u *)a2->f0x0_64 = a1;
        }
    }
    return;
}
