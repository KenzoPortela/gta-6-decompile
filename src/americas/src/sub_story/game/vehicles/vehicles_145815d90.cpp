#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145815d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eabc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141401180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141495030.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/game/network/network_1419bac20.h"
#include "americas/src/sub_story/game/peds/peds_1446be9a0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1457c21e0.h"

void sub_145815d90(struct class_14666aed0 *a1)
{
    struct s_145815d90_33 *v1;
    uint32_t v2, v5, v6, v10;
    uint64_t v3, v8, v9, v11;
    struct s_141495290_1 *v4;
    struct s_14167d380_1 *v7;
    struct s_141495290_1 *v12;
    uint8_t local_28[24];

    v1 = (struct s_145815d90_33 *)a1->f0x10_64;
    sub_145815f50(a1);
    if (sub_144f3a220(a1->f0x140_32) == 0) {
        v2 = *(uint32_u *)(((char *)(sub_1450fb340(a1->f0x128_32))) + 156);
        v3 = ((uint64_t)(sub_1400f7490(v2)));
        v4 = (struct s_141495290_1 *)sub_14528e880(((struct class_1465a9410 *)(v3 + 280)), a1->f0x158_32);
        if ((uint8_t)sub_141495290(a1->f0x10_64, v4) == 0) {
            return;
        }
        v5 = a1->f0x158_32;
        v6 = *(uint32_u *)(((char *)(sub_1450fb340(a1->f0x128_32))) + 156);
        v7 = (struct s_14167d380_1 *)sub_1410eabc0(v6, v5, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint64_u *)&local_28[16] = 0;
            *(uint128_t *)local_28 = 0;
        }
        v8 = ((uint64_t)((uint8_t)sub_14167d380(((struct s_1400016d0_33 *)(a1->f0x10_64)), v7, ((struct s_14167d380_2 *)(local_28))) ^ 1) << 2) + 6;
        ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v8); return;
    }
    sub_141401180(v1, 0.25f);
    if ((uint8_t)sub_144e2e0f0(v1->f0x9c_32, 0) != 0) {
        v9 = sub_144dd7540(v1->f0x9c_32);
        if ((*(uint8_t *)(v9 + 60) & 4) == 0 && (*(uint8_t *)(v9 + 1357) & 1) == 0) {
            return;
        }
    }
    if ((uint8_t)sub_1446beed0(a1, v1, ((struct s_1400016d0_33 *)(sub_144f3a220(a1->f0x140_32)))) == 0) {
        v8 = 10;
        ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v8); return;
    }
    v10 = *(uint32_u *)(((char *)(sub_1450fb340(a1->f0x128_32))) + 156);
    v11 = ((uint64_t)(sub_1400f7490(v10)));
    v12 = (struct s_141495290_1 *)sub_14528e880(((struct class_1465a9410 *)(v11 + 280)), a1->f0x158_32);
    if ((uint8_t)sub_141495290(a1->f0x10_64, v12) != 0) {
        v8 = 5;
        ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v8); return;
    }
    return;
}

void sub_145815f50(struct class_14666aed0 *a1)
{
    uint32_t v1, v3, v6, v9;
    uint64_t v2, v5;
    struct s_145815f50_33 *v4;
    struct s_145815f50_34 *v7;
    struct s_145815f50_35 *v8;

    v1 = *(uint32_u *)(((char *)(sub_1450fb340(a1->f0x128_32))) + 156);
    v2 = sub_144eb3780(v1);
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0x158_32;
    v4 = (struct s_145815f50_33 *)sub_144db6390(((void *)(v2 + 64)), v3);
    if (v4 == NULL) {
        return;
    }
    v5 = a1->f0x10_64;
    if ((uint64_t)v4 == v5) {
        return;
    }
    if ((uint64_t)v4 == ((uint64_t)(sub_144f3a220(a1->f0x140_32)))) {
        return;
    }
    v6 = v4->f0x9c_32;
    v7 = (struct s_145815f50_34 *)sub_144dd7540(v6);
    if (v7 != NULL) {
        if ((uint8_t)sub_144e2e1d0(v7->f0x4e0_32) == 0) {
            if ((uint8_t)sub_144e2e1d0(v7->f0x4e4_32) == 0) goto L_145815ffe;
        }
        if (v7->f0x588_64 != v5) {
            return;
        }
    }
L_145815ffe:
    if ((uint8_t)sub_1414e24a0(v6) != 0) {
        v8 = (struct s_145815f50_35 *)sub_144dd7540(v6);
        if (v8 != NULL) {
            v9 = v8->f0x5f8_32;
            if (((v9 != -1) & (v9 != v3)) != 0) {
                return;
            }
        }
    }
    sub_1419bac20(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 304)), v4); return;
}
