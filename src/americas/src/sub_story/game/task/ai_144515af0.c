#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144515af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140437550.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"

int32_t sub_144515af0(uint8_t a1)
{
    struct s_140437550_0 *v1;

    v1 = (struct s_140437550_0 *)sub_1404b0330(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140437550(v1);
}
