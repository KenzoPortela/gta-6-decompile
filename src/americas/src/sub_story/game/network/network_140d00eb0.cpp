#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d00eb0.h"
#include "americas/src/sub_story/game/peds/peds_1401bbfd0.h"
#include "americas/src/sub_story/game/stats/stats_14026a720.h"
#include "americas/src/sub_story/game/physics/physics_140555560.h"
#include "americas/src/sub_story/game/audio/audio_141d106a0.h"
#include "americas/src/sub_story/game/network/tunablePool.h"
#include "americas/src/sub_story/game/network/network_1456cdd20.h"

uint64_t class_14655d930::vf1(struct s_140d00eb0_1 *a2)
{
    struct s_140d00eb0_32 *v1;
    uint32_t v2, v4;
    uint8_t v3;

    v1 = (struct s_140d00eb0_32 *)VCALL(a2, 1)(a2);
    if ((uint32_t)(uint64_t)v1 != 4) {
        if ((uint32_t)(uint64_t)v1 == 5) {
            if (this->f0x69_8 == 0) {
                return sub_14026a720(this);
            }
            return (uint64_t)v1;
        }
        if ((uint32_t)(uint64_t)v1 != 6) {
            return (uint64_t)v1;
        }
        v2 = a2->f0x10_32;
        if (v2 != this->f0x60_32) {
            return v2;
        }
        v3 = a2->f0x131_8;
        this->f0x60_32 = 0xffffffff;
        v4 = a2->f0x14_32;
        this->f0x64_32 = v4;
        if (v3 == 1) {
            this->f0x69_8 = (uint8_t)sub_1456cdd20(a2->f0x118_64, a2->f0x120_32);
            v1 = (struct s_140d00eb0_32 *)sub_143ec9930(this, a2->f0x118_64, a2->f0x120_32);
        } else {
            this->f0x69_8 = v4 == 404;
            sub_141d106a0(0x1069f3d4, 0);
            v1 = ((struct s_1401bbfd0_0 *)(*(ptr_u *)&g_1498fa218));
            if (v1->f0xe5_8 == 0) {
                v1->f0xe5_8 = 1;
            }
        }
        this->f0x68_8 = 1;
        return (uint64_t)v1;
    }
    if (a2->f0x8_8 != 1) {
        return (uint64_t)v1;
    }
    if (this->f0x69_8 == 0) {
        return sub_14026a720(this);
    }
    return (uint64_t)v1;
}
