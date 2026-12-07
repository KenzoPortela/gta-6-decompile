#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce9b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"

int8_t sub_143ce9b00(void *a1, struct s_143ce9b00_1 *a2)
{
    struct s_143ce9b00_32 *v1;
    uint8_t v2;
    uint32_t v3;
    uint32_t local_14;

    v1 = (struct s_143ce9b00_32 *)sub_144fc04a0(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_140019da0(v1->f0x14_32, &local_14);
        v3 = local_14;
        v2 = v3 == *(uint32_u *)a1;
    }
    return v2;
}
