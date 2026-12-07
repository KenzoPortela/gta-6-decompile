#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1437745c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"

void sub_1437745c0(struct s_1437745c0_0 *a1, uint16_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    int32_t v5;

    if (a1 == NULL) {
        return;
    }
    v1 = *(ptr_u *)(a1->f0x70_64 + ((uint64_t)a2 << 3));
    if (v1 != NULL) {
        if (((int32_t (*)(FD_ANYARGS))VCALL(v1, 11))(v1)   >= 1) {
            v2 = 0;
            for (;;) {
                v3 = v2;
                v4 = VCALL(v1, 10)(v1, v3);
                VCALL(v1, 12)(v1, v4 | 0x2000000, v3);
                v5 = v2 + 1;
                if (v5 < ((int32_t (*)(FD_ANYARGS))VCALL(v1, 11))(v1)) {
                    v2 = v5;
                } else {
                    break;
                }
            }
        }
    }
    return;
}
