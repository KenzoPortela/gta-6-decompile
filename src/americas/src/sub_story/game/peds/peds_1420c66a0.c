#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420c66a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_14043a470.h"
#include "americas/src/sub_story/game/peds/peds_142fdb200.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_1420c66a0(struct s_1420c66a0_0 *a1, void *a2)
{
    void *v1, *v2;
    uint8_t local_148[8];
    uint8_t local_140[32];
    uint8_t local_120[258];

    *(uint16_u *)local_120 = 0;
    *(uint8_t *)&local_120[2] = 1;
    *(v256_u *)&local_120[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_120[72] = 0;
    *(v256_u *)&local_120[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_120[112] = 0;
    *(v256_u *)&local_120[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_120, 0, a2);
    *(uint8_t *)&local_120[257] = 1;
    v1 = (void *)a1->f0x38_64;
    if (v1 != NULL) {
        VCALL(v1, 15)(v1, local_140, sub_140004380, sub_1401167b0, local_120, local_148, sub_142fddad0, sub_1401167b0, sub_140004380);
    }
    v2 = (void *)a1->f0x40_64;
    if (v2 != NULL) {
        *(ptr_u *)local_140 = local_148;
        *(ptr_u *)&local_140[8] = (void *)sub_142fddad0;
        *(ptr_u *)&local_140[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_140[24] = (void *)sub_140004380;
        VCALL(v2, 15)(v2, local_140, sub_140004380, sub_1401167b0);
    }
    return;
}
