#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141896c30.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/scene/scene_145046910.h"

void sub_141896c30(struct s_141896c30_0 *a1, struct s_141896c30_1 *a2, uint32_t a3, struct s_141896c30_3 *a4)
{
    uint32_t v1, v8;
    uint64_t v2, v4, v5, v6, v7;
    void *v3;

    if (a2->f0x1c_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = v1;
        v3 = (void *)sub_145047410(a1->f0x38_32, a1->f0x40_64, a2, v1, a3);
        if (v3 == NULL) goto continue_b7;
        v4 = *(uint32_u *)v3;
        v5 = a4->f0x0_64;
        v6 = a4->f0x8_64;
        if (v5 == 0) {
            v7 = ((fn_t)v6)(v2, v4, v3);
        } else {
            v7 = ((fn_t)v6)(v5, v2, v4, v3);
        }
        if ((uint8_t)v7 == 0) break;
    continue_b7:
        v8 = v1 + 1;
        v1 = v8;
    } while (v1 < a2->f0x1c_32);
    return;
}
