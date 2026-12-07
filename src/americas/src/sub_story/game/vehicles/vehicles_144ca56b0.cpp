#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca56b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671d170 *sub_144ca56b0(void)
{
    struct class_14671d170 *v1;

    v1 = (struct class_14671d170 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14671d170 *)(v1))->ctor();
    }
    return v1;
}

void sub_144ca56e0(uint64_t a1, struct class_14671d170 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671d170 *)(a2))->ctor(); return;
}

struct class_14671d170 *class_14671d170::ctor()
{
    this->vt = ((struct class_14671d170_vtbl *)((void *)&g_14671d170));
    this->f0x8_32 = 0;
    return this;
}
