#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141467400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_145430cf0.h"

int32_t sub_141467400(struct s_141467400_0 *a1)
{
    if (*(uint8_t *)&g_14abbe119 != 1 || a1->f0x30_8 != 2) {
        return 0;
    }
    return sub_145430cf0(a1, 21);
}
