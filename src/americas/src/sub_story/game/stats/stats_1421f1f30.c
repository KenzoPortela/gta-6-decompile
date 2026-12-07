#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1421f1f30.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"

int8_t sub_1421f1f30(void)
{
    struct s_1421f1f30_32 *v1;

    v1 = *(ptr_u *)&g_14aad3cd0;
    if (v1->f0x1c_32 == 0) {
        return 0;
    }
    return v1->f0x74_32 != 0;
}
