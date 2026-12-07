#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca8200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca7f90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145894e40.h"

struct class_14671cca8 *sub_144ca8200(void)
{
    struct class_14671cca8 *v1;

    v1 = (struct class_14671cca8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        ((struct class_14671cca8 *)(v1))->ctor();
    }
    return v1;
}

void sub_144ca8230(uint64_t a1, struct class_14671cca8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671cca8 *)(a2))->ctor(); return;
}

struct class_14671cca8 *class_14671cca8::ctor()
{
    ((struct class_14671cc48 *)((struct class_14671cc48 *)this))->ctor();
    this->vt = ((struct class_14671cca8_vtbl *)((void *)&g_14671cca8));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
