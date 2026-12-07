#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14363f4f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647e330 *sub_14363f4f0(void)
{
    struct class_14647e330 *v1;

    v1 = (struct class_14647e330 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14647e330 *)(v1))->ctor();
    }
    return v1;
}

void sub_14363f520(uint64_t a1, struct class_14647e330 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647e330 *)(a2))->ctor(); return;
}

struct class_14647e330 *class_14647e330::ctor()
{
    this->vt = ((struct class_14647e330_vtbl *)((void *)&g_14647e330));
    this->f0x8_64 = 0x200000002;
    this->f0x10_32 = 0xffffffff;
    this->f0x14_64 = 0x3f8000003f000000;
    return this;
}
