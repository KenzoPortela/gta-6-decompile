#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dfaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e160.h"

void sub_1405dfaf0(void *a1)
{
    if (a1 == NULL) {
        return;
    }
    sub_1405dfb00(a1 + 16); return;
}

int32_t sub_1405dfb00(struct s_1405dfb00_0 *a1)
{
    uint32_t v1;

    v1 = ((uint32_t)a1->f0x2_16 & 0x1fff) | 0x2000;
    a1->f0x2_16 = v1;
    return v1;
}
