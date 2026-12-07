#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420c3150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1b40.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"

void *sub_1420c3150(uint32_t a1, struct s_1420c3150_1 *a2, struct s_1420c3150_2 *a3)
{
    struct s_1420c3150_32 *v1;
    struct s_1420c3150_33 *v2;
    uint32_t v3, v6;
    uint64_t v4, v5;
    struct s_1420c3150_34 *v7;
    void *v8;

    v1 = (struct s_1420c3150_32 *)sub_144eb3780(a3->f0x9c_32);
    v2 = (struct s_1420c3150_33 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 == NULL || v2 == NULL) {
        return NULL;
    }
    if (a1 == 0) {
        v3 = v2->f0x540_32;
        return sub_1450e1b40(a2, a3, v3 + (v3 == 0));
    }
    if (a1 != 2) {
        if (a1 == 1) {
            v4 = v2->f0x5fc_32;
        } else {
            if (a1 != 3) {
                return NULL;
            }
            v4 = v2->f0x5f8_32;
        }
        if ((uint32_t)v4 == -1) {
            return NULL;
        }
        v5 = v1->f0x8_64;
    } else {
        v6 = (uint32_t)sub_1450e1d80((void *)v1 + 64, a2);
        if (v6 == -1) {
            return NULL;
        }
        v5 = v1->f0x8_64;
        v4 = v6;
    }
    v7 = (struct s_1420c3150_34 *)sub_1451eddd0(v5, v4);
    if (v7 == NULL) {
        v8 = NULL;
    } else {
        v8 = (void *)v7->f0x28_64;
    }
    return v8;
}
