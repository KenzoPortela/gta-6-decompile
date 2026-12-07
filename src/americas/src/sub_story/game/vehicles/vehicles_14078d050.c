#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078d050.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/peds/peds_14078d0c0.h"
#include "americas/src/sub_story/game/peds/peds_142db3fc0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

void sub_14078d050(uint32_t a1, uint64_t a2, uint8_t a3)
{
    struct s_14078d050_32 *v1;
    uint16_t v2;

    v1 = (struct s_14078d050_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x10_32;
    if (((uint8_t)v2 & 0x20) != 0 && v1->f0x898_64 != 0) {
        sub_14078d0c0(v1, a2); return;
    }
    if ((v2 >> 11) & 1 && v1->f0x8e8_64 != 0) {
        sub_142db3fc0(v1, 0, a3, 0, a2);
    }
    return;
}
