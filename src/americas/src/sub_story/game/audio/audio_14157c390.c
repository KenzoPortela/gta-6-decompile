#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14157c390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/peds/peds_141bb0a80.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/frontend/frontend_145430cf0.h"

uint64_t sub_14157c390(uint32_t a1, uint32_t a2)
{
    struct s_144db62b0_0 *v1;

    v1 = (struct s_144db62b0_0 *)sub_1411d14d0(a2);
    if (v1 != NULL) {
        if ((uint8_t)sub_145430cf0(v1, 36) != 0) {
            return sub_141bb0e30((uint32_t)((int32_t)(a1 << 7) >> 25));
        }
    }
    return 0;
}
