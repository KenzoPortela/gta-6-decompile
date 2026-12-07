#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142751180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/camera/camera_141789ca0.h"

void sub_142751180(struct s_142751180_0 *a1, struct s_142751180_1 *a2, uint128_t a3)
{
    void *v1, *v2;
    uint128_t v3;

    if (((a2 == NULL) | (a1 == NULL)) == 0) {
        if ((uint8_t)sub_141789ca0(a1, a2, 0) != 0) {
            v1 = (void *)a2->f0x8_64;
            v2 = (void *)a1->f0x8_64;
            if (v2 != NULL) {
                v3 = VCALL(v2, 16)(v2);
                VCALL(v1, 18)(v1, v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) == -1.0f), 0, 32), v3, a3)); return;
            }
        }
    }
    return;
}
