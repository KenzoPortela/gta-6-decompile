#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144515730.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3650.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"

int8_t sub_144515730(void)
{
    struct s_144515730_32 *v1;

    v1 = *(ptr_u *)&g_14a94b7a8;
    if (v1 == NULL) {
        return 0;
    }
    return (int32_t)v1->f0x194_32 < 2;
}
