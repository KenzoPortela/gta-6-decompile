#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145daa8c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/control/control_1402bf8d0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/peds/peds_1451620e0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"

void sub_145daa8c0(struct s_145daa8c0_0 *a1, uint16_t a2)
{
    uint64_t v1, v2, v8, v9;
    struct s_145daa8c0_32 *v3;
    uint32_t v4, v6;
    struct s_145daa8c0_33 *v5;
    void *v7;
    struct s_145daa8c0_34 *v10;
    uint8_t local_30[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_145daa8c0_32 *)sub_140350170(local_30);
    if (v3 == NULL) {
        return;
    }
    v3->f0x88_16 = a2;
    VCALL(v3, 52)(v3);
    if (v3->f0x30_8 != 4) {
        return;
    }
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_1451620e0(v4) == 0) {
        return;
    }
    v5 = (struct s_145daa8c0_33 *)sub_145162130(v4);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x2c_32;
    if (v6 != 0) {
        v7 = (void *)v5->f0x30_64;
        v8 = (uint64_t)v6 << 3;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v7 + v9);
            v10->f0x88_16 = a2;
            VCALL(v10, 52)(v10);
            v9 = v9 + 8;
        } while (v8 != v9);
    }
    return;
}
