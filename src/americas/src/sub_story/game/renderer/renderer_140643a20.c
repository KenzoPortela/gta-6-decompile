#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140643a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140643a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140643ac0.h"

int8_t sub_140643a20(struct s_140643a60_0 *a1, uint8_t a2)
{
    if ((uint8_t)sub_140643ac0(a1, a2, 1, 0) != 0) {
        return 1;
    }
    return sub_140643a60(a1, a2);
}
