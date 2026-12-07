#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14236d300.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

int32_t sub_14236d300(uint32_t a1, struct s_142dc4590_2 *a2, uint32_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    struct s_14236d300_32 *v1;
    uint8_t v2, v3;
    uint32_t v4;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct s_14236d300_32 *)sub_144f68b80(a1);
    if (v1 == NULL) {
        return 1;
    }
    v2 = a6;
    v3 = a5;
    if (a3 != 0) {
        v4 = a3;
    } else {
        sub_140019da0(v1->f0xcc00_32, &local_34);
        v4 = local_34;
    }
    local_38 = 0;
    if (sub_142dc4590(v1, v4, a2, &local_38, a4, v3, v2) != 0) {
        if (as_f32(local_38) >= 0.5f) {
            return 3;
        }
    }
    return 1;
}
