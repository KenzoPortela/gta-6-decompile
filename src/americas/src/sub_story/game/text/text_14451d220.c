#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14451d220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/physics/physics_141248370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14282fb90.h"

void *sub_14451d220(struct s_141248370_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    struct s_14451d220_32 *v2;

    v1 = (void *)sub_141248370(a1);
    if (v1 == NULL) {
        return v1;
    }
    v2 = *(ptr_u *)(v1 + ((uint64_t)a3 << 3) + 112);
    if (v2 != NULL) {
        if ((uint8_t)a2 == 0) {
            VCALL(v2, 16)(v2, 0, 0);
        }
        return sub_14282fbd0(v2, a2);
    }
    return v1;
}
