#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432bbf70.h"
#include "americas/src/sub_story/game/physics/physics_1409f6e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e6980.h"
#include "americas/src/sub_story/game/renderer/renderer_143253de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1432bbf70(void)
{
    struct s_143257710_0 *v1;

    v1 = *(ptr_u *)&g_147658650;
    if (v1 != NULL) {
        sub_143257710(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    *(uint64_u *)&g_147658650 = 0;
    return;
}
