#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3e7e0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_144c3e710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_1450705c0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/audio/audio_145467f40.h"

void class_1467162b0::vf41(uint64_t a2, uint32_t a3)
{
    struct s_144c3e7e0_32 *v1;
    void *v2;
    struct s_144f425f0_0 *v3;
    struct s_144c3e7e0_33 *v4;
    uint128_t v5;
    uint32_t local_1c;

    if (a3 != 1) {
        return;
    }
    v1 = (struct s_144c3e7e0_32 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x28_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144f425f0_0 *)sub_1450705c0(v2);
    if (v3 != NULL) {
        local_1c = 0;
        v4 = (struct s_144c3e7e0_33 *)this->f0x8_64;
        sub_145467f40(v4->f0x4c_32, ((struct s_145467f50_1 *)(v4->f0x50_64)), this->f0x40_32, &local_1c);
        v5 = local_1c;
        if (*(uint8_t *)(this->f0x8_64 + 56) != 1) {
            sub_144f425f0(v3, v5);
        } else {
            sub_144f42640(v3, v5);
        }
    }
    return;
}
