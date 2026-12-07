#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14210bcc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/control/control_141398f20.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/audio/audio_1419a93b0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int32_t sub_14210bcc0(struct class_1466652d0 *a1, struct s_14210bcc0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1419a93b0_1 *v3;

    v1 = a2->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 126) & 0x20) != 0 || (*(uint8_t *)(v2 + 266) & 0x20) != 0) {
            return 0;
        }
    }
    if ((a1->f0x1c9_8 & 0x10) == 0) {
        if ((uint8_t)sub_144da28f0(v1) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_141399690(a1, 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14158d530(a1->f0x1bc_32) != 0) {
        return 0;
    }
    v3 = (struct s_1419a93b0_1 *)sub_1411d14d0(a1->f0x140_32);
    if (v3 == NULL) {
        return 0;
    }
    return sub_1419a93b0(a2, v3, 0);
}
