#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145aab4f0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_14583ebc0.h"

void sub_145aab4f0(void)
{
    struct class_1463d0f20 *v1, *v3;
    struct s_14583ec30_0 *v2;

    v1 = (struct class_1463d0f20 *)sub_144f97130(8);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (struct s_14583ec30_0 *)&g_1493f3668;
        v1 = NULL;
        v3 = NULL;
    } else {
        ((struct class_1463d0f20 *)(v1))->ctor();
        v2 = (struct s_14583ec30_0 *)&g_1493f3668;
        v3 = v1;
    }
    sub_14583ec10(v2, v1);
    *(ptr_u *)&g_148009578 = v3;
    return;
}

struct class_1463d0f20 *class_1463d0f20::ctor()
{
    this->vt = ((struct class_1463d0f20_vtbl *)((void *)&g_1463d0f20));
    return this;
}
