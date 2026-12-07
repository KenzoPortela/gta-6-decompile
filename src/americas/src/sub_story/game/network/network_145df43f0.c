#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145df43f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_14061ad70.h"
#include "americas/src/sub_story/game/script/script_14196f770.h"
#include "americas/src/sub_story/game/control/control_141a1c860.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

void sub_145df43f0(struct class_1465bf0d0 *a1, struct s_145df43f0_1 *a2)
{
    uint8_t v1;
    struct s_145df43f0_32 *v2;

    v1 = a1->f0x358_8 & 0x7f;
    a1->f0x358_8 = v1;
    v2 = (struct s_145df43f0_32 *)sub_144eda700(a2->f0x9c_32);
    if (v2 != NULL) {
        a1->f0x358_8 = v1 | ((uint8_t)sub_141a1c860(v2->f0x10888_32) << 7);
    }
    return;
}
