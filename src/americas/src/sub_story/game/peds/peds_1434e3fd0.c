#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1434e3fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140dad960.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

void sub_1434e3fd0(struct s_1452c44c0_0 *a1, void *a2, void *a3)
{
    struct s_140140130_0 *v1;
    uint64_t v2;
    uint32_t v3, v4, v5;
    struct s_1434e3fd0_32 *v6;
    uint32_t local_34;

    v1 = (struct s_140140130_0 *)sub_1452c44c0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140140130(v1, 0xb58b80d7, &local_34);
    v3 = local_34;
    if (((v3 != -1) & (uint8_t)v2) != 1) {
        return;
    }
    v4 = (uint32_t)sub_1402648b0(v1, 0xf6e740bf);
    if (v4 > 1) {
        return;
    }
    if (v3 - 1 > 1) {
        if (v3 != 0) {
            return;
        }
        if (v4 != 1) {
            *(uint32_u *)a2 = 0xbf060a92;
            v5 = 0x3f5f66f3;
        } else {
            *(uint32_u *)a2 = 0xbf5f66f3;
            v5 = 0x3f060a92;
        }
    } else {
        v6 = (struct s_1434e3fd0_32 *)sub_1453932c0(a1);
        if (v6 == NULL) {
            *(uint32_u *)a2 = 0xbf567750;
            v5 = 0x3f567750;
        } else {
            *(uint32_u *)a2 = v6->f0x2e0_32;
            v5 = v6->f0x2e4_32;
        }
    }
    *(uint32_u *)a3 = v5;
    return;
}
