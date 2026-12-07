#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14050fef0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1431f52b0.h"
#include "americas/src/sub_story/game/peds/peds_1431f5a40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_14050fef0(struct class_1463d76d0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1;
    uint64_t v2, v5;
    void *v3, *v4;
    uint64_t local_28;

    sub_144fd9dd0(&local_28, sub_14023cb90());
    v1 = a1->f0xc_32;
    if (v1 != a1->f0x8_32) {
        v2 = v1;
    } else {
        sub_1431f52b0((void *)a1 + 8, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0xc_32;
    }
    v3 = (void *)a1->f0x10_64;
    a1->f0xc_32 = v2 + 1;
    if (v3 != NULL) {
        v4 = v3 + (uint64_t)(uint32_t)v2 * 104;
        v5 = ((uint64_t)v4 + 15) & 0xfffffffffffffff0;
        if (v5 != 0) {
            *(ptr_u *)v5 = a2;
            *(uint32_u *)(v5 + 8) = a3;
            *(uint8_t *)(v5 + 12) = a4;
        }
        *(ptr_u *)(v4 + 80) = (void *)sub_1431f5a40;
        *(ptr_u *)(v4 + 88) = (void *)sub_1408d04c0;
        *(ptr_u *)(v4 + 96) = (void *)sub_140004380;
    }
    sub_144fd9d80(local_28);
    return;
}
