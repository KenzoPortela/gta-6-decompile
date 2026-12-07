#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"

void sub_141148da0(struct s_141148da0_0 *a1)
{
    void *v1;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1)   != 0) {
        v1 = (void *)a1->f0x780_64;
        if (v1 != NULL) {
            VCALL(v1, 11)(v1); return;
        }
    }
    return;
}
