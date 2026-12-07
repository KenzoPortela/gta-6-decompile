#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14169c3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void *sub_14169c3e0(struct s_14169c3e0_0 *a1, struct s_14169c3e0_1 *a2)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;
    struct class_146600350 *v6;
    uint8_t local_130[258];

    *(uint16_u *)local_130 = 0;
    *(uint8_t *)&local_130[2] = 1;
    *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_130[72] = 0;
    *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_130[112] = 0;
    *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_130, 0, a2);
    sub_144ed0120(local_130, 1, sub_1452ccfb0(a2->f0x9c_32));
    v1 = a1->f0x34_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0x38_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        v6 = *(ptr_u *)v5;
        if (v6 == NULL) {
            return v5;
        }
        if ((uint8_t)sub_14519fae0(v6, local_130) != 0) {
            return v5;
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return NULL;
}
