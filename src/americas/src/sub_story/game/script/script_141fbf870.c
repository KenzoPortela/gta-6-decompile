#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141fbf870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_141307ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"

struct s_141307ac0_0 *sub_141fbf870(struct s_141307ac0_0 *a1, uint8_t a2)
{
    if (a2 != 0) {
        sub_141419f70(a1, 0x4000);
    } else {
        sub_141307ac0(a1, 0x4000);
    }
    return a1;
}
