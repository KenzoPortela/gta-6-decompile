#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca5540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca5490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca5500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671d1b0 *sub_144ca5540(void)
{
    struct class_14671d1b0 *v1;

    v1 = (struct class_14671d1b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14671d1b0 *)(v1))->ctor();
    }
    return v1;
}

void sub_144ca5570(uint64_t a1, struct class_14671d1b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671d1b0 *)(a2))->ctor(); return;
}

struct class_14671d1b0 *class_14671d1b0::ctor()
{
    ((struct class_14671d190 *)((struct class_14671d190 *)this))->ctor();
    this->vt = ((struct class_14671d1b0_vtbl *)((void *)&g_14671d1b0));
    this->f0x10_32 = 0;
    return this;
}
