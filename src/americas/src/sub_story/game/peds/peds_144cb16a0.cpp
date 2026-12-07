#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144cb16a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671eb90 *sub_144cb16a0(void)
{
    struct class_14671eb90 *v1;

    v1 = (struct class_14671eb90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14671eb90 *)(v1))->ctor();
    }
    return v1;
}

void sub_144cb16d0(uint64_t a1, struct class_14671eb90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671eb90 *)(a2))->ctor(); return;
}

struct class_14671eb90 *class_14671eb90::ctor()
{
    this->vt = ((struct class_14671eb90_vtbl *)((void *)&g_14671eb90));
    this->f0x8_32 = 0;
    this->f0xc_8 = 0;
    return this;
}
