#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14235c560.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14235c560(void)
{
    uint64_t v1;

    sub_140c99be0(&g_14751aa80);
    v1 = *(uint64_u *)&g_14751aa88;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14751aa88 = 0;
    return;
}
