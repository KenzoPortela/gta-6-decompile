#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1433180e0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/system/system_140b18a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795010.h"

void sub_1433180e0(void *a1, struct s_1433180f0_1 *a2)
{
    sub_1433180f0(a1, a2); return;
}

void sub_1433180f0(void *a1, struct s_1433180f0_1 *a2)
{
    uint32_t v1;
    uint8_t v2;
    struct s_1433180f0_32 *v3;
    struct s_1433180f0_33 *v4;
    uint64_t v5, v6;
    uint8_t local_24[12];

    v1 = a2->f0x18_32;
    if (v1 != 0) {
        sub_1401807d0(local_24, 0x9752184e, v1, 0);
        if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_140b18a70)(local_24, 78)   != 0) {
            sub_141795010(local_24, 1);
        }
    }
    v2 = a2->f0x28_8;
    if ((v2 & 2) != 0) {
        sub_1409620b0(a1 + 88, 1);
        v3 = (struct s_1433180f0_32 *)a2->f0x10_64;
        if (v3 != NULL) {
            if (v3->f0x118_16 != 0) {
                v4 = *(ptr_u *)v3->f0x110_64;
                if (v4 != NULL && *(uint32_u *)(v4->f0x10_64 + 224) != 0) goto L_14331818f;
            }
            if (*(uint32_u *)(v3->f0x10_64 + 40) == 0) goto L_b13;
        L_14331818f:
            if ((a2->f0x28_8 & 0x10) != 0) {
                v5 = 104;
                sub_1409620b0(a1 + v5, 1);
            }
        }
    } else if ((v2 & 4) != 0) {
        v6 = 72;
        sub_1409620b0(a1 + v6, 1);
    }
L_b13:
    if ((a2->f0x28_8 & 0x20) != 0) {
        sub_1409620b0(a1 + 120, 1);
    }
    sub_1409620b0(a1 + 56, 1);
    return;
}
