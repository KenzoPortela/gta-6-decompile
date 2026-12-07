#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9a9b0.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9a960.h"

uint64_t class_146534af0::vf5(struct s_1404d4da0_38 *a2, struct s_143b9a9b0_2 *a3)
{
    struct s_143b9a9b0_32 *v1;
    uint8_t v2, v3;
    uint32_t local_14;

    v1 = (struct s_143b9a9b0_32 *)a3->f0x8_64;
    v2 = v1->f0xc_8;
    if ((v2 & 0x40) == 0) {
        v3 = v2;
    } else {
        v1 = (struct s_143b9a9b0_32 *)sub_142b83170(&local_14, ((struct s_1400016d0_33 *)(a2->f0x18_64)), v1->f0x58_32);
        if (local_14 != 0xa7c6fe59) {
            return (uint64_t)v1;
        }
        v1 = (struct s_143b9a9b0_32 *)a3->f0x8_64;
        v3 = v1->f0xc_8;
    }
    v1->f0xc_8 = v3 & 0xbf;
    return (uint64_t)v1;
}
