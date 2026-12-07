#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142058790.h"
#include "americas/src/sub_story/game/physics/physics_144641f30.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144eacc20.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"

int8_t sub_142058790(uint32_t a1)
{
    struct s_142058790_33 *v1;
    uint64_t v2;
    uint8_t v3;

    if ((uint8_t)sub_144eacc20(a1) != 0) {
        v1 = (struct s_142058790_33 *)sub_1452f0240(*(uint64_u *)(sub_144da10f0(a1) + 1616));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = sub_144647f60(v1->f0x128_64, (__clobbered_rdx & 0xffffffffffffff00) | v1->f0xa9a_8);
            v3 = 1;
            if ((uint8_t)v2 != 0) {
                return v3;
            }
        }
    }
    return 0;
}
