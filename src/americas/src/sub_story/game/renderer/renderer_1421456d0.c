#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1421456d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/peds/peds_1407f0910.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"

int8_t sub_1421456d0(struct s_1421456d0_0 *a1)
{
    uint32_t v1;
    struct s_1421456d0_33 *v2;
    uint8_t v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144f47530(v1) != 0) {
        v2 = (struct s_1421456d0_33 *)sub_1407f0910(*(uint64_u *)(sub_144da10f0(v1) + 1616));
        if (v2 != NULL) {
            v3 = 1;
            if ((uint32_t)(((int32_t)(v2->f0xd0_32 << 7) >> 25) - 1) <= 5) {
                return v3;
            }
        }
    }
    return 0;
}
