#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e81000.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/peds/peds_140e81040.h"
#include "americas/src/sub_story/game/peds/peds_140e810f0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"

int32_t sub_140e81000(struct s_140e810f0_0 *a1, struct s_140e81000_1 *a2, struct s_140e81000_2 *a3)
{
    uint64_t v1;
    struct s_140e81040_0 *v2;

    a3->f0x1ad_8 = 1;
    v1 = sub_140e810f0(a1, a2, a3);
    v2 = (struct s_140e81040_0 *)sub_1451dc190(a2->f0x0_64);
    if (v2 != NULL) {
        return sub_140e81040(v2);
    }
    return v1;
}
