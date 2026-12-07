#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce7dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce7e50.h"
#include "americas/src/sub_story/game/animation/animation_1452fecb0.h"

int32_t sub_140ce7dc0(struct s_140ce7e50_0 *a1, struct s_140ce7dc0_1 *a2, struct class_1463c0050 *a3, uint32_t a4)
{
    uint8_t v1, v3;
    uint32_t v2, v4;
    uint8_t local_12;
    uint8_t local_11;

    local_12 = 0;
    if (a3 == NULL) {
        v1 = 1;
    } else {
        v2 = a3->f0x500_32;
        v3 = (uint8_t)(v2 >> 19) & 4;
        local_12 = ((uint8_t)(v2 >> 9) & 1) | v3;
        v1 = v3 + 1;
    }
    if (a4 == 10) {
        local_12 = v1;
    }
    local_11 = 0;
    if ((uint8_t)sub_140ce7e50(a1, a2, 0, &local_12, &local_11) != 0) {
        if (local_11 == 1) {
            if ((uint8_t)sub_1452fecb0(a2->f0x48_32, 16) == 0) {
                return 2;
            }
        }
        v4 = 1;
    } else {
        v4 = 0;
    }
    return v4;
}
