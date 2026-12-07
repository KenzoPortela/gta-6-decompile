#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e0a70.h"
#include "americas/src/sub_story/game/peds/peds_1432dee00.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_1459e0a70(uint64_t a1, struct class_1463e1620 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e1620 *)(a2))->ctor(); return;
}

struct class_1463e1620 *class_1463e1620::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e1620_vtbl *)((void *)&g_1463e1620));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 28) = 0;
    return this;
}
