#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145993960.h"
#include "americas/src/sub_story/game/streaming/streaming_140c14570.h"
#include "americas/src/sub_story/game/animation/animation_141adaaf0.h"
#include "americas/src/sub_story/game/animation/animation_141adabc0.h"
#include "americas/src/sub_story/game/camera/camera_141c98ca0.h"
#include "americas/src/sub_story/game/peds/peds_142a19690.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"

void sub_145993960(uint32_t a1)
{
    struct s_142a19690_0 *v1;
    uint8_t local_48[16];
    uint8_t local_38[32];

    sub_141adaaf0(local_48);
    v1 = (struct s_142a19690_0 *)sub_14546c500();
    *(v256_u *)local_38 = v256(0, 0, 0, 0);
    sub_141c98ca0(v1, a1, local_38);
    sub_141adabc0(local_48);
    return;
}
