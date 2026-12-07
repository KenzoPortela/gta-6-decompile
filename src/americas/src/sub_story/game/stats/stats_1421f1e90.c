#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1421f1e90.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14049d9d0.h"
#include "americas/src/sub_story/game/system/system_143b4a030.h"

int8_t sub_1421f1e90(void)
{
    struct s_1421f1e90_32 *v1;

    v1 = *(ptr_u *)&g_14aae3868;
    if ((int32_t)v1->f0x80_32 >= 1) {
        sub_143b4a030(v1);
    }
    return 1;
}
