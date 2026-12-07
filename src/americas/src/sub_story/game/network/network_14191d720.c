#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14191d720.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/control/control_140d04a30.h"
#include "americas/src/sub_story/game/peds/peds_1414c4ec0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/3rdparty/scaleform/getStackTrace.h"

uint64_t sub_14191d720(struct s_14191d720_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v8;
    uint8_t v2, v3, v6;
    uint32_t v4, v7;
    struct s_14191d720_32 *v5;
    uint8_t local_40[24];

    v1 = a6;
    *(uint32_u *)local_40 = 0;
    *(uint64_u *)&local_40[8] = 0;
    sub_1414c4ec0(a1, a4, a1->f0x1c8_64, local_40, &a5, v1);
    v2 = a1->f0xb8_8;
    v3 = v2;
    if (v2 == 0) {
        v4 = *(uint32_u *)local_40 & 0x1f;
        if (v4 != 12) {
            if (v4 == 0) goto L_14191d7ea;
            if (v4 != 10) {
                v5 = *(ptr_u *)&local_40[16];
            } else {
                v5 = *(ptr_u *)&local_40[16];
                if (v5->f0x8_64 + 128 == (uint64_t)v5) goto L_14191d7ea;
            }
        } else {
            v5 = *(ptr_u *)&local_40[16];
            if (v5 == NULL) goto L_14191d7ea;
        }
        v6 = 1;
        if (*(uint64_u *)a3 == (uint64_t)v5) goto L_b7;
        if (v5 != NULL) {
            v5->f0x8_32 = (v5->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140d04a30(a3);
        *(ptr_u *)a3 = v5;
        goto L_b7;
    }
L_14191d7ea:
    if (*(uint64_u *)a3 != 0) {
        sub_140d04a30(a3);
        *(uint64_u *)a3 = 0;
        v3 = a1->f0xb8_8;
    }
    if ((v3 & 1) != 0) {
        sub_14571e570(a1);
    }
    v6 = 0;
L_b7:
    v7 = *(uint32_u *)local_40;
    *(uint8_t *)a2 = v6;
    if ((v7 & 0x1e) < 10) {
        v8 = v7;
    } else if ((v7 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(local_40,   &v8);
    } else {
        v8 = sub_145282af0(local_40);
    }
    return v8;
}
