#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143807130.h"
#include "americas/src/sub_story/game/control/control_140bbeae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/control/control_141219170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143807130(void)
{
    uint64_t v1, v2;

    *(ptr_u *)&g_14a1e86f8 = (void *)&g_146510f48;
    if (*(uint16_u *)&g_14a1e871a != 0) {
        v1 = *(uint64_u *)&g_14a1e8710;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_140cb9ac0(&g_14a1e8700);
    v2 = *(uint64_u *)&g_14a1e8708;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_14a1e8708 = 0;
    return;
}
