#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144ca83c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca7f90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145894e40.h"

struct class_14671cc68 *sub_144ca83c0(void)
{
    struct class_14671cc68 *v1;

    v1 = (struct class_14671cc68 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14671cc68 *)(v1))->ctor();
    }
    return v1;
}

void sub_144ca83f0(uint64_t a1, struct class_14671cc68 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671cc68 *)(a2))->ctor(); return;
}

struct class_14671cc68 *class_14671cc68::ctor()
{
    uint128_t v1;

    ((struct class_14671cc48 *)((struct class_14671cc48 *)this))->ctor();
    __unknown("unlifted vcvtps2ph",   0.0,   &v1);
    this->vt = ((struct class_14671cc68_vtbl *)((void *)&g_14671cc68));
    this->f0x10_16 = v1;
    return this;
}
