#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a4e830.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_144a4e680.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"

void sub_144a4e830(struct s_144a4e830_0 *a1, struct class_1463425e0 *a2)
{
    void *v1;

    v1 = (void *)a1->f0xa50_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_1454d6430((void *)a1 + 2640, a2); return;
}
