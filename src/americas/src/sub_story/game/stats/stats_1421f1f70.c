#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1421f1f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14049d9d0.h"
#include "americas/src/sub_story/game/stats/stats_1421f1f30.h"

int8_t sub_1421f1f70(void)
{
    struct s_1421f1f70_32 *v1;

    v1 = *(ptr_u *)&g_14aae3868;
    if (v1->f0x1c_32 == 0) {
        return 0;
    }
    return v1->f0x74_32 != 0;
}
