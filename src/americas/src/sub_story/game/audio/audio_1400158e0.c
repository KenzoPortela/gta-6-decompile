#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400158e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140606980.h"
#include "americas/src/sub_story/game/streaming/streaming_1406da3f0.h"
#include "americas/src/sub_story/game/peds/peds_141716090.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_14501d9c0.h"

uint64_t sub_1400158e0(struct s_1400158e0_0 *a1, struct s_141716090_1 *a2, uint64_t a3, uint8_t a4)
{
    struct s_1406dbf50_0 *v1;
    uint8_t local_1a;
    uint8_t local_19;

    local_19 = 0;
    local_1a = 0;
    if ((uint8_t)a3 != 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_1406dbf50_0 *)sub_144dd7160(a1, a2, &local_19, &local_1a);
        if ((uint8_t)(uint64_t)v1 == 0) {
            return (uint64_t)v1;
        }
        a3 = __clobbered_r8;
    }
    if (a2 != NULL) {
        v1 = (struct s_1406dbf50_0 *)sub_14501d9c0(a1, a2);
        a3 = __clobbered_r8;
    }
    if (a1->f0xc_32 == 256) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1406dbf50_0 *)sub_141716090(a1, a2, (a3 & 0xffffffffffffff00) | local_19, local_1a, a4);
    return (uint64_t)v1;
}
