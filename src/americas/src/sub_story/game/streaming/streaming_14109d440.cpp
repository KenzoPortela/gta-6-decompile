#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14109d440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_14109d480.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1466209b0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_14109d480_0 *v1;
    uint32_t v2;

    v1 = (struct s_14109d480_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_14109d480(v1, 0, 1) != 0) {
            return v2;
        }
    }
    return 0;
}
