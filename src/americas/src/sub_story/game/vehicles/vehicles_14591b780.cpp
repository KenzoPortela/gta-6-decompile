#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591b780.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27d80.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27dc0.h"

void sub_14591b780(uint64_t a1, struct class_1465599c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465599c0 *)(a2))->ctor(); return;
}

struct class_1465599c0 *class_1465599c0::ctor()
{
    this->vt = ((struct class_1465599c0_vtbl *)((void *)&g_1465599c0));
    this->f0x8_8 = 1;
    return this;
}
