#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f29d30.h"
#include "americas/src/sub_story/game/system/system_140195f10.h"

int32_t sub_140f29d30(struct s_140f29d30_0 *a1)
{
    uint32_t v1, v2, v3;

    if (a1->f0x1a_8 == 1) {
        VCALL(a1, 8)(a1);
    } else {
        v1 = a1->f0x14_32;
        if (v1 == 1) {
            if (a1->f0x18_8 != 1) {
                return 1;
            }
            a1->f0x14_32 = 2;
        } else if (v1 != 2) {
            if (v1 != 0) {
                v2 = v1;
                goto L_b4;
            }
            a1->f0x14_32 = 5;
            return 5;
        }
        v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1);
        if (v3 == 1) {
            a1->f0x14_32 = 3;
            goto L_b12;
        }
        if (v3 != 0) {
            a1->f0x14_32 = 5;
            return 5;
        }
        v2 = a1->f0x14_32;
    L_b4:
        if (v2 != 4) {
            if (v2 != 3) {
                return v2;
            }
        L_b12:
            if (a1->f0x19_8 != 1) {
                return 3;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1)   == 0) {
                a1->f0x14_32 = 5;
                return 5;
            }
            a1->f0x14_32 = 4;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1)   != 0) {
            return a1->f0x14_32;
        }
    }
    a1->f0x14_32 = 5;
    return 5;
}
