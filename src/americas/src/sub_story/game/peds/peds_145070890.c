#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145070890.h"
#include "americas/src/sub_story/game/peds/peds_140e43a60.h"
#include "americas/src/sub_story/game/peds/peds_1450708c0.h"

int8_t sub_145070890(void)
{
    struct s_145070890_32 *v1;

    if (*(uint32_u *)&g_1468b91b0 != 0) {
        v1 = (struct s_145070890_32 *)sub_1450708c0();
        if (__builtin_expect(!!(v1->f0x58_64 != -1), 0)) {
            return v1->f0xf0_8;
        }
    }
    return 0;
}
