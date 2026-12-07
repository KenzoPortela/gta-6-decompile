#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14572efa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/physics/physics_14183a350.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/physics/physics_1453aba30.h"

void sub_14572efa0(struct s_14572efa0_0 *a1)
{
    struct s_14572efa0_32 *v1;
    void *v2;
    int32_t v3;
    uint32_t v4, v5;
    struct s_14572efa0_33 *v6;
    int16_t v7;
    uint16_t v8;
    uint8_t local_2c[4];

    v1 = (struct s_14572efa0_32 *)sub_144de7c70(a1->f0x90_32);
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)a1->f0xc0_32 < 0) {
        return;
    }
    v2 = (void *)VCALL(v1, 21)(v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1453aba30(v1, a1->f0xc0_32, 1, 0) == 0) {
        return;
    }
    v3 = a1->f0xc0_32;
    if (v3 < 0) {
        v4 = v3;
    } else {
        v5 = v3;
        for (;;) {
            v6 = (struct s_14572efa0_33 *)sub_144da1090(v2, v5, local_2c);
            v7 = v6->f0x46_16;
            if (v7 < 0) {
                v4 = 0xffffffff;
                break;
            }
            v8 = *(uint16_u *)((void *)v6 + (v7 - (uint64_t)v6->f0x48_16) * 80 + 72);
            if ((uint8_t)sub_1453aba30(v1, v8, 1, 0) == 0) {
                v4 = v8;
                break;
            }
            v5 = v8;
        }
    }
    sub_14183a350(a1, v4, 1, 0, 0, 0xffffffff);
    return;
}
