#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14410fa50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_14399a0f0.h"
#include "americas/src/sub_story/game/physics/physics_14525f330.h"

int32_t sub_14410fa50(struct s_14410fa50_0 *a1)
{
    struct s_14410fa50_32 *v1;

    v1 = (struct s_14410fa50_32 *)sub_14525f330(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14399a0f0(v1->f0x8_64);
}
