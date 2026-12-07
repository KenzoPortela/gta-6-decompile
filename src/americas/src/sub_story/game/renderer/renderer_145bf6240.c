#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf6240.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9740.h"

void sub_145bf6240(struct class_146673230 *a1, struct s_145bf6240_1 *a2)
{
    uint32_t v1;
    uint8_t v2;

    if (a2 == NULL) {
        a2 = *(ptr_u *)&g_149e44cd8;
    }
    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2);
    a1->f0x1e0_32 = v1;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (v1 != 3) {
            if (v1 != 5) {
                return;
            }
            v2 = a2->f0x8_8;
            if (a1->f0x1c0_8 != 1) {
                if (v2 == 0) goto L_145bf62d4;
                a1->f0x1c8_64 = (uint64_t)&g_1466746f0;
            } else if (v2 == 0) goto L_145bf62d4;
            a1->f0x1d2_8 = a2->f0x1a_8;
            a1->f0x1d0_16 = a2->f0x18_16;
        L_145bf62d4:
            a1->f0x1d8_32 = a2->f0x20_32;
            a1->f0x1c0_8 = a2->f0x8_8;
        } else {
            a1->f0x1a8_8 = a2->f0x8_8;
        }
    } else {
        a1->f0x192_8 = a2->f0xa_8;
        a1->f0x190_16 = a2->f0x8_16;
    }
    return;
}
