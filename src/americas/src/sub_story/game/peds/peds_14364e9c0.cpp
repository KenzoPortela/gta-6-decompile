#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14364e9c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647c410 *sub_14364e9c0(void)
{
    struct class_14647c410 *v1;

    v1 = (struct class_14647c410 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14647c410 *)(v1))->ctor();
    }
    return v1;
}

void sub_14364e9f0(uint64_t a1, struct class_14647c410 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647c410 *)(a2))->ctor(); return;
}

struct class_14647c410 *class_14647c410::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14647c410_vtbl *)((void *)&g_14647c410));
    this->f0x10_64 = 0;
    return this;
}
