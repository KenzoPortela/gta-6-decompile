#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14364ef00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647c210 *sub_14364ef00(void)
{
    struct class_14647c210 *v1;

    v1 = (struct class_14647c210 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14647c210 *)(v1))->ctor();
    }
    return v1;
}

void sub_14364ef30(uint64_t a1, struct class_14647c210 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647c210 *)(a2))->ctor(); return;
}

struct class_14647c210 *class_14647c210::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14647c210_vtbl *)((void *)&g_14647c210));
    this->f0x18_32 = 0;
    this->f0x10_64 = 0;
    this->f0x1c_8 = 1;
    return this;
}
