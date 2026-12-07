#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414f1fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a1810.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7d0.h"
#include "americas/src/sub_story/game/physics/physics_1414f2070.h"
#include "americas/src/sub_story/game/control/control_141a1fc30.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8c920.h"

int32_t sub_1414f1fb0(struct s_1414f1fb0_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint64_t v1, v2, v5, v7;
    struct s_1414f1fb0_32 *v3;
    struct s_1414f1fb0_33 *v4;
    void *v6;
    struct s_141a1fce0_0 *v8;
    uint8_t local_30[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_1414f1fb0_32 *)sub_14526e340(local_30);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1414f1fb0_33 *)sub_1450ab0d0(v3->f0x9c_32);
    if (v4 == NULL) {
        v5 = 0;
    L_b5:
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)(uint64_t)v4);
    }
    v6 = (void *)v4 + 400;
    v7 = sub_1414f2070(v6);
    v5 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v7 != 0) {
        v4 = (struct s_1414f1fb0_33 *)((v7 & 0xffffffffffffff00) | 1);
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)(uint64_t)v4);
    }
    v4 = (struct s_1414f1fb0_33 *)sub_1401a1810(a2);
    if (v4 == NULL) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)(uint64_t)v4);
    }
    v4 = (struct s_1414f1fb0_33 *)sub_145a8c920(v3->f0x9c_32, a2);
    if ((uint32_t)(uint64_t)v4 == 0) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)(uint64_t)v4);
    }
    v8 = *(ptr_u *)&g_14a922f80;
    if (v8 != NULL) {
        v4 = (struct s_1414f1fb0_33 *)sub_141a1fce0(v8, (uint32_t)(uint64_t)v4);
        if (v4 != NULL && v4->f0x19_8 == 1) {
            v4 = (struct s_1414f1fb0_33 *)sub_1401ea7d0(v6, v4->f0x20_32);
            goto L_b5;
        }
    }
    v5 = 0;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)(uint64_t)v4);
}
