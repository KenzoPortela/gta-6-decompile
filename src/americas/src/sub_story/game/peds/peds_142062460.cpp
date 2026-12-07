#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142062460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

uint64_t class_14651ad40::vf33()
{
    struct s_142062460_32 *v1;
    struct s_140e5d2f0_0 *v2;
    uint64_t v3;
    uint32_t v4;
    uint128_t local_c8;
    uint8_t local_b0[144];

    v1 = (struct s_142062460_32 *)this->f0x10_64;
    this->f0x2a9_8 = this->f0x2a9_8 & 0xfe;
    v2 = (struct s_140e5d2f0_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = sub_140afac50(v2, 1);
        if ((uint32_t)v3 == 5) {
            v4 = this->f0xd0_32 & 0x1fc0000;
            if (v4 != 0xc0000) {
                v2 = (struct s_140e5d2f0_0 *)(uint64_t)v4;
            } else {
                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b0))->ctor_5();
                v2 = (struct s_140e5d2f0_0 *)sub_140e5d2f0(v2, &local_c8, ((struct class_1461bf888 *)(local_b0)));
                *(uint128_t *)(((char *)((void *)this)) + 496) = local_c8;
                this->f0x2a8_8 = this->f0x2a8_8 | 0x10;
            }
        } else {
            v2 = (struct s_140e5d2f0_0 *)v3;
        }
    }
    return (uint64_t)v2;
}
