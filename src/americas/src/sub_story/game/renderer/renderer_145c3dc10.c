#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3dc10.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a3e0.h"
#include "americas/src/sub_story/game/task/ai_141e32670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145c3dc10(void)
{
    struct s_141e32670_0 *v1;

    if (*(uint64_u *)&g_14a922bd0 == 0) {
        v1 = (struct s_141e32670_0 *)sub_144f97130(0x23370);
        if (v1 != NULL) {
            sub_141e32670(v1);
        }
        *(ptr_u *)&g_14a922bd0 = v1;
    }
    return;
}
