#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14583ebc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1404b80a0.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_14583ebc0(void)
{
    struct class_1463d0ee0 *v1, *v3;
    struct s_14583ec30_0 *v2;

    v1 = (struct class_1463d0ee0 *)sub_144f97130(8);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (struct s_14583ec30_0 *)&g_14a955178;
        v1 = NULL;
        v3 = NULL;
    } else {
        ((struct class_1463d0ee0 *)(v1))->ctor();
        v2 = (struct s_14583ec30_0 *)&g_14a955178;
        v3 = v1;
    }
    sub_14583ec10(v2, v1);
    *(ptr_u *)&g_148009570 = v3;
    return;
}

void sub_14583ec10(struct s_14583ec30_0 *a1, void *a2)
{
    sub_14583ec20(a1, ((uint64_t)(a2))); return;
}

void sub_14583ec20(struct s_14583ec30_0 *a1, uint64_t a2)
{
    sub_14583ec30(a1, a2); return;
}

void sub_14583ec30(struct s_14583ec30_0 *a1, uint64_t a2)
{
    a1->f0xb0_64 = a2;
    return;
}

struct class_1463d0ee0 *class_1463d0ee0::ctor()
{
    this->vt = ((struct class_1463d0ee0_vtbl *)((void *)&g_1463d0ee0));
    return this;
}
