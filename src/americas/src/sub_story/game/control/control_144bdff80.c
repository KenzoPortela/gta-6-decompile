#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144bdff80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144bdff80(struct s_144bdff80_0 *a1, uint8_t a2, int32_t a3)
{
    uint64_t v1, v2;
    struct s_144bdff80_32 *v3;
    uint128_t v4, v8;
    uint32_t v5, v7;
    struct s_140a00f00_0 *v6;
    struct s_140439150_0 *v9;
    struct s_144bdff80_33 *v10;
    struct s_1408d7930_0 *v11;
    uint8_t local_48[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144bdff80_32 *)((void * (*)(FD_ANYARGS))sub_14526e340)(local_48,   &v4);
    if (v3 == NULL) {
        return;
    }
    v5 = v3->f0x9c_32;
    v6 = (struct s_140a00f00_0 *)sub_144d9f7c0(v5);
    if (v6 == NULL) {
        v7 = v5;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_1409c4a90)(v6, 0, 0,   &v4);
        v7 = v3->f0x9c_32;
    }
    if (a3 == -1) {
        v8 = 0xbf800000;
    } else {
        v8 = insert128(v4, as_u32((float)a3 * 0.001f), 0, 32);
    }
    v9 = (struct s_140439150_0 *)sub_144eda820(v7);
    if (v9 == NULL) {
        if (a2 != 0) {
            return;
        }
    } else {
        sub_140439150(v9, a2, 0, v8, 0);
        if (a2 != 0) {
            return;
        }
        sub_140439150(v9, 0, 1, v8, 0);
        v7 = v3->f0x9c_32;
    }
    v10 = (struct s_144bdff80_33 *)sub_144da6540(v7);
    if (v10 != NULL) {
        v11 = (struct s_1408d7930_0 *)v10->f0x1078_64;
        if (v11 != NULL) {
            sub_1408d7930(v11); return;
        }
    }
    return;
}
