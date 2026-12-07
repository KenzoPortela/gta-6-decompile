#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144404000.h"
#include "americas/src/sub_story/game/stats/stats_1404f3640.h"
#include "americas/src/sub_story/game/system/system_143909270.h"

int8_t class_146614030__vf4(void)
{
    struct s_143909270_0 *v1;
    struct s_144404000_32 *v2;

    v1 = *(ptr_u *)&g_149dc5d20;
    if (v1 != NULL) {
        v2 = (struct s_144404000_32 *)sub_143909270(v1);
        if (v2 != NULL) {
            return v2->f0xbd0dd_8;
        }
    }
    return 0;
}
