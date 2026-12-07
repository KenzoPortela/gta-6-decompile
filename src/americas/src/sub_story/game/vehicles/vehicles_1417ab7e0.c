#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ab7e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"

uint64_t sub_1417ab7e0(struct s_1417ab7e0_0 *a1, uint64_t a2)
{
    struct s_1417ab7e0_32 *v1;
    struct s_1417ab850_1 *v2;
    void *v3;
    uint64_t v4;

    v1 = (struct s_1417ab7e0_32 *)a1->f0x228_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1417ab850_1 *)v1->f0x8_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = (void *)a1->f0x230_64;
    v4 = VCALL(v3, 9)(v3, v1->f0x1c_8);
    if ((uint8_t)v4 == 0) {
        v1 = (struct s_1417ab7e0_32 *)((v4 & 0xffffffffffffff00) | 2);
    } else {
        sub_1417ab850(a1, v2, a1->f0x240_32);
        v1 = (struct s_1417ab7e0_32 *)((sub_140591bf0(a1, __noarg, -1.0f) & 0xffffffffffffff00) | 1);
    }
    a1->f0x244_8 = (uint8_t)(uint64_t)v1;
    return (uint64_t)v1;
}

void sub_1417ab850(struct s_1417ab850_0 *a1, struct s_1417ab850_1 *a2, float a3)
{
    int32_t v1;
    uint8_t local_30[32];

    *(ptr_u *)local_30 = a2;
    *(float_u *)&local_30[8] = a3;
    sub_140594640(a2->f0x10_64, a2->f0x18_64, &local_30[8], a1->f0x230_64);
    v1 = a1->f0x200_32;
    a1->f0x200_32 = v1 + 1;
    *(v256_u *)((void *)a1 + ((int64_t)v1 << 5)) = *(v256_u *)local_30;
    return;
}
