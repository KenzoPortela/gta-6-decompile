#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fc9d20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7570.h"
#include "americas/src/sub_story/game/peds/peds_145296600.h"

void sub_141fc9d20(struct class_14633bae0 *a1)
{
    void *v1, *v10, *v11;
    uint8_t v2, v12;
    struct s_141fc9d20_32 *v3;
    uint64_t v4, v5, v6, v7, v8, v9, v14, v15, v16, v17;
    struct s_141fc9d20_33 *v13;

    v1 = (void *)a1->f0x8_64;
    v2 = *(uint8_t *)(v1 + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 25);
    if (v2 != 30) {
        v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 160);
        if (v3 != NULL) {
            v4 = sub_144eb7570(v3->f0x18_64 + 224, 0x9c5ecfb3, 20);
            v5 = sub_144eb7570(v3->f0x18_64 + 224, 0x26b83d7a, 20);
            v6 = sub_144eb7570(v3->f0x18_64 + 224, 0x34458c6c, 20);
            v7 = sub_144eb7570(v3->f0x18_64 + 224, 0xf1af78df, 20);
            v8 = sub_144eb7570(v3->f0x18_64 + 224, 0xeb137df3, 19);
            v9 = sub_144eb7570(v3->f0x18_64 + 224, 0xfc7ee429, 19);
            if ((uint8_t)v4 != 0 || (uint8_t)v5 != 0 || (uint8_t)v6 != 0 || (uint8_t)v7 != 0 || (uint8_t)v8 != 0 || (uint8_t)v9 != 0) {
                v10 = (void *)(v3->f0x18_64 + 224);
                sub_145296600(v10);
            }
        }
    }
    v11 = (void *)a1->f0x8_64;
    v12 = *(uint8_t *)(v11 + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 27);
    if (v12 == 30) {
        return;
    }
    v13 = *(ptr_u *)(v11 + ((uint64_t)v12 << 3) + 160);
    if (v13 == NULL) {
        return;
    }
    v14 = sub_144eb7570(v13->f0x18_64 + 224, 0x9c5ecfb3, 20);
    v15 = sub_144eb7570(v13->f0x18_64 + 224, 0x26b83d7a, 20);
    v16 = sub_144eb7570(v13->f0x18_64 + 224, 0x34458c6c, 20);
    v17 = sub_144eb7570(v13->f0x18_64 + 224, 0xf1af78df, 20);
    if ((uint8_t)v14 != 0 || (uint8_t)v15 != 0 || (uint8_t)v16 != 0 || (uint8_t)v17 != 0) {
        sub_145296600(v13->f0x18_64 + 224); return;
    }
    return;
}
