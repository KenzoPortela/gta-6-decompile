#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14445c490.h"
#include "americas/src/sub_story/game/network/network_1404e3010.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"

void class_146623080__ctor(struct class_146623080 *self)
{
    void *v1;

    if (self == NULL) {
        return;
    }
    v1 = ((char *)((void *)self)) + 8;
    *(v256_u *)(((char *)((void *)self)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    self->vt = ((struct class_146623080_vtbl *)((void *)&g_146623080));
    sub_1404e3010(((struct s_1404e3040_0 *)(v1))); return;
}

void sub_14445c4c0(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_149dd7b10))); return;
}

void class_146623080::vf4(struct class_146623080 *a2)
{
    v256_t v1;

    if (a2 != NULL) {
        a2->vt = ((struct class_146623080_vtbl *)((void *)&g_146623080));
        v1 = *(v256_u *)(((char *)((void *)this)) + 24);
        *(v256_u *)(((char *)((void *)a2)) + 8) = *(v256_u *)(((char *)((void *)this)) + 8);
        *(v256_u *)(((char *)((void *)a2)) + 24) = v1;
    }
    return;
}
