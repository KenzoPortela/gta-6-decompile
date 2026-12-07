#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439c14a0.h"
#include "americas/src/sub_story/game/animation/animation_14136ba10.h"
#include "americas/src/sub_story/game/peds/peds_14206a710.h"
#include "americas/src/sub_story/game/audio/audio_1451dc340.h"

int32_t sub_1439c14a0(uint64_t a1, struct s_14206a710_1 *a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)sub_1451dc340(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14206a710(v1, a2, a3, a4, a5);
}
