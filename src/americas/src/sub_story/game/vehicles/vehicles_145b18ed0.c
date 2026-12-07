#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b18ed0.h"
#include "americas/src/sub_story/game/network/network_1407dd420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f770.h"
#include "americas/src/sub_story/game/scene/scene_141dac680.h"

uint64_t sub_145b18ed0(void *a1)
{
    struct s_145b18ed0_32 *v1;

    v1 = *(ptr_u *)&g_147f00510;
    if (v1 == NULL) {
        return 0;
    }
    return sub_141d4f770(v1->f0x2a0_64, v1->f0x2b0_64, a1);
}
