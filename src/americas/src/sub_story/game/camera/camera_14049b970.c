#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14049b970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140204900.h"
#include "americas/src/sub_story/game/scene/scene_141b9dfb0.h"

int8_t sub_14049b970(void)
{
    sub_14049b980();
    return 1;
}

void sub_14049b980(void)
{
    struct s_141b9dfb0_0 *v1;

    v1 = *(ptr_u *)&g_14875b5a0;
    if (v1 != NULL) {
        sub_141b9dfb0(v1); return;
    }
    return;
}
