#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14213c340.h"
#include "americas/src/sub_story/game/peds/peds_140e49db0.h"
#include "americas/src/sub_story/game/animation/animation_1423dd4f0.h"

void sub_14213c340(void *a1, uint32_t a2)
{
    struct s_14213c340_32 *v1;
    uint128_t v2;
    uint128_t local_28;

    v1 = (struct s_14213c340_32 *)sub_140e49db0(a2);
    if (v1 == NULL) {
        *(uint128_t *)a1 = 0;
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1)   != 0) {
        sub_1423dd4f0(v1->f0x60_64, &local_28);
        v2 = local_28;
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1, &local_28)   == 0) {
            *(uint128_t *)a1 = 0;
            return;
        }
        v2 = local_28;
    }
    *(uint128_t *)a1 = v2;
    return;
}
