#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f28c0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/system/system_1425c9390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1425f28c0(void)
{
    struct s_1425c93a0_0 *v1;

    v1 = *(ptr_u *)&g_1492d7930;
    if (v1 != NULL) {
        sub_1425c93a0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 160);
        *(uint64_u *)&g_1492d7930 = 0;
    }
    return;
}
