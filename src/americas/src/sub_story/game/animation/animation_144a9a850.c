#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144a9a850.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/scene/scene_144a11630.h"

__regs_t sub_144a9a850(struct s_144a9a850_0 *a1)
{
    uint128_t xmm0;
    struct s_144a9a850_32 *v1;
    uint64_t v2;
    uint8_t local_10[16];

    v1 = (struct s_144a9a850_32 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(ptr_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != NULL) {
        v1 = (struct s_144a9a850_32 *)((uint64_t (*)(FD_ANYARGS))sub_140d35050)(local_10,   &xmm0);
        if (v1 != NULL) {
            v1 = (struct s_144a9a850_32 *)sub_144a11ba0(v1->f0x9c_32, v1->f0xfa_8, 0);
            if (v1 != NULL) {
                return __tailcall(sub_144a11b90(v1));
            }
        }
    }
    return __regs(  (uint64_t)v1,   xmm0);
}
