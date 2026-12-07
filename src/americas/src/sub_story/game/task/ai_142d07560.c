#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d07560.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb90e0.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459bc3a0.h"
#include "americas/src/sub_story/game/audio/audio_145c0d630.h"

void sub_142d07560(void)
{
    struct s_145c0d630_0 *v1;
    struct s_1421b9400_0 *v2;

    v1 = *(ptr_u *)&g_147c2ee68;
    if (v1 != NULL) {
        sub_145c0d630(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    v2 = *(ptr_u *)&g_1492d8310;
    *(uint64_u *)&g_147c2ee68 = 0;
    if (v2 != NULL) {
        sub_1421b9400(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    *(uint64_u *)&g_1492d8310 = 0;
    sub_1459bc3a0(&g_147c2ee70); return;
}
