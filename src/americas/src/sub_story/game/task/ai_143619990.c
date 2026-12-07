#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143619990.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2b00.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143619990(void)
{
    struct s_1421b9400_0 *v1;
    struct s_1421b9400_0 *v2;

    v1 = *(ptr_u *)&g_1499ff420;
    if (v1 != NULL) {
        sub_1421b9400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    v2 = *(ptr_u *)&g_148ef9978;
    *(uint64_u *)&g_1499ff420 = 0;
    if (v2 != NULL) {
        sub_1421b9400(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    *(uint64_u *)&g_148ef9978 = 0;
    return;
}
