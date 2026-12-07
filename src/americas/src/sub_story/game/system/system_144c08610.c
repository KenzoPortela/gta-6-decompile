#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c08610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a25d0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144c08610(void *a1, struct s_144c08610_1 *a2, void *a3, int32_t a4)
{
    uint128_t v1;
    struct s_1416a25d0_1 *v2;
    uint64_t v3, v4, v6;
    struct s_14096d100_1 *v5;
    void *v7;
    uint8_t local_28[16];

    v1 = *(uint128_t *)a3;
    *(uint128_t *)a1 = 0;
    if (a4 < -1 || v1 == 0) {
        return;
    }
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return;
    }
    v2 = (struct s_1416a25d0_1 *)sub_1407ba630(local_28);
    if (v2 == NULL) {
        return;
    }
    v3 = a2->f0x0_64;
    v4 = a2->f0x8_64;
    *(uint64_u *)local_28 = v3;
    *(uint64_u *)&local_28[8] = v4;
    if (v3 == 0) {
        return;
    }
    v5 = (struct s_14096d100_1 *)sub_14526e340(local_28);
    if (v5 == NULL) {
        return;
    }
    v6 = sub_140566f90((uint32_t)(a4 + 1), v2, 0, 0, 0);
    if ((uint32_t)v6 != -1) {
        v7 = (void *)sub_1450e1790(v2, (uint32_t)v6);
        if (v7 != NULL) {
            *(uint128_t *)local_28 = 0;
            if ((uint8_t)sub_1416a25d0(v7, v2, v5, local_28, 1) != 0) {
                *(uint128_t *)a1 = *(uint128_t *)local_28;
            }
        }
    }
    return;
}
