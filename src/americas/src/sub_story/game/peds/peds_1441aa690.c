#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1441aa690.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2b00.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/task/ai_1433c6b30.h"
#include "americas/src/sub_story/game/task/ai_143619990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"

void sub_1441aa690(void)
{
    struct s_14591efb0_0 *v1;
    struct s_14591efb0_0 *v2;
    struct s_14591efb0_0 *v3;
    struct s_14591efb0_0 *v4;
    struct s_1421b9400_0 *v5;

    v1 = *(ptr_u *)&g_1499fee38;
    if (v1 != NULL) {
        sub_14591efb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    v2 = *(ptr_u *)&g_1499feeb0;
    *(uint64_u *)&g_1499fee38 = 0;
    if (v2 != NULL) {
        sub_14591efb0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    v3 = *(ptr_u *)&g_1499fee70;
    *(uint64_u *)&g_1499feeb0 = 0;
    if (v3 != NULL) {
        sub_14591efb0(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
    }
    v4 = *(ptr_u *)&g_1499fee78;
    *(uint64_u *)&g_1499fee70 = 0;
    if (v4 != NULL) {
        sub_14591efb0(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 56);
    }
    v5 = *(ptr_u *)&g_1499fee40;
    *(uint64_u *)&g_1499fee78 = 0;
    if (v5 != NULL) {
        sub_1421b9400(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 56);
    }
    *(uint64_u *)&g_1499fee40 = 0;
    sub_143619990(); return;
}
