#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1412f1570.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/camera/camera_1412f1590.h"

int32_t sub_1412f1570(struct s_1412f1570_0 *a1)
{
    struct s_1412f1590_1 *v1;

    if (a1->f0x68_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_1412f1590_1 *)a1->f0x20_64;
    }
    return sub_1412f1590((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), v1);
}
