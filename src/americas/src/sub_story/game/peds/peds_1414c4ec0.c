#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414c4ec0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/3rdparty/scaleform/getStackTrace.h"

int32_t sub_1414c4ec0(struct s_1414c4ec0_0 *a1, void *a2, struct s_141126d90_0 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v5, v6, v9;
    struct s_1414c4ec0_32 *v7;
    struct s_1414c4ec0_34 *v8;
    uint8_t local_58[24];
    uint8_t local_38[16];

    v1 = a1->f0x108_64;
    *(uint32_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0;
    *(ptr_u *)local_38 = a2;
    if (a2 == NULL) {
        v2 = 0;
    } else {
        v2 = strlen(a2);
    }
    *(uint64_u *)&local_38[8] = v2;
    v3 = sub_140ebb950(a1, local_38, a3, local_58);
    v4 = *(uint32_u *)local_58;
    if ((uint8_t)v3 == 0) {
        v5 = 0;
    } else {
        v6 = v4 & 0x1f;
        if (v6 != 12) {
            if (v6 != 0) {
                if (v6 != 10) {
                    v7 = *(ptr_u *)&local_58[16];
                    goto L_b5;
                }
                v7 = *(ptr_u *)&local_58[16];
                if (v7->f0x8_64 + 128 != (uint64_t)v7) goto L_b5;
            }
        } else {
            v7 = *(ptr_u *)&local_58[16];
            if (v7 != NULL) goto L_b5;
        }
        sub_1417f52e0(local_38, 1009, *(uint64_u *)(a1->f0x10_64 + 536));
        sub_1445df7b0(a1, local_38);
        v8 = *(ptr_u *)&local_38[8];
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 != 1) {
            v5 = 0;
            goto L_b7;
        }
        sub_140d0a190(v8, __noarg);
        v5 = 0;
        goto L_b7;
    L_b5:
        VCALL(v7, 12)(v7, a4, a5, a6, 0, 0);
        if (a1->f0xb8_8 == 1) {
            sub_14571eb00(a1);
            v5 = 0;
        } else {
            v5 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(a1->f0x108_64 > v1);
        }
    }
L_b7:
    if ((v4 & 0x1e) >= 10) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(local_58);
        } else {
            sub_145282af0(local_58);
        }
    }
    return v5;
}
