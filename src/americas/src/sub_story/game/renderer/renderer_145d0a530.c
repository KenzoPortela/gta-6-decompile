#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0a530.h"
#include "americas/src/sub_story/game/task/ai_142cef670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3cce0.h"

void sub_145d0a530(void)
{
    struct s_145c3cdb0_0 *v1;

    if (*(uint64_u *)&g_1492dcfd0 == 0) {
        v1 = (struct s_145c3cdb0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1568, 16);
        if (v1 != NULL) {
            sub_145c3cdb0(v1);
        }
        *(ptr_u *)&g_1492dcfd0 = v1;
    }
    return;
}
