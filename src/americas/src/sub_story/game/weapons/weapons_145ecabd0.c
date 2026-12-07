#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ecabd0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_14295f060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ecabd0(void)
{
    struct s_14295f070_0 *v1;

    v1 = *(ptr_u *)&g_147c32a30;
    if (v1 != NULL) {
        sub_14295f070(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 240);
        *(uint64_u *)&g_147c32a30 = 0;
    }
    return;
}
