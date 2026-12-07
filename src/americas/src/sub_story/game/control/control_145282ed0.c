#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145282ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/control/control_145282fc0.h"
#include "americas/src/sub_story/game/control/control_145283050.h"

int8_t sub_145282ed0(struct s_145282ed0_0 *a1, void *a2, uint8_t a3, void *a4, uint8_t a5)
{
    uint32_t v1, v3, v5;
    struct s_145282ed0_32 *v2;
    uint64_t v4;

    v1 = a1->f0x9c_32;
    if (a5 != 0) {
        return sub_145283050(v1, a2, a4, 0);
    }
    v2 = (struct s_145282ed0_32 *)sub_145282fc0(v1);
    if (v2 != NULL) {
        if (((a2 != NULL) & (v2 != a2)) == 0) goto L_b10;
    }
    if (a3 == 0) {
        v3 = v1;
    } else {
        v4 = sub_145283050(v1, a2, a4, 0);
        if ((uint8_t)v4 != 0) {
            return 1;
        }
        v3 = a1->f0x9c_32;
    }
    v2 = (struct s_145282ed0_32 *)sub_144de6230(v3);
    if (v2 == NULL || v2->f0x30_8 != 2) {
        return 0;
    }
    if (((a2 != NULL) & (v2 != a2)) != 0) {
        return 0;
    }
L_b10:
    if (a4 != NULL) {
        *(ptr_u *)a4 = v2;
    }
    v5 = *(uint32_u *)(v2->f0x20_64 + 92);
    v4 = sub_144fc6490(v5);
    if ((uint8_t)v4 != 0) {
        return 1;
    }
    return sub_144fc64b0(v5);
}
