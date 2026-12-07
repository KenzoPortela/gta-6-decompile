#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1426fcc70.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140445590.h"
#include "americas/src/sub_story/game/camera/camera_140445650.h"
#include "americas/src/sub_story/game/peds/peds_141fa28c0.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"

int32_t class_146234cd0::vf7(struct s_140003340_34 *a2, uint32_t a3)
{
    void *v1;
    uint128_t v2;
    struct s_1426fcc70_32 *v3;
    uint32_t v4;
    uint8_t local_30[16];

    v1 = ((char *)((void *)this)) + 160;
    v2 = *(uint128_u *)v1;
    if (v2 == 0) {
        return 4;
    }
    *(uint64_u *)local_30 = v2;
    *(uint64_u *)&local_30[8] = (uint64_t)(v2 >> 64);
    v3 = (struct s_1426fcc70_32 *)sub_140445650(((struct s_1404372d0_0 *)(local_30)));
    if (v3 == NULL) {
        return 4;
    }
    if (sub_144fdec90(((struct s_14012eab0_0 *)(v3->f0x38_64))) == 0) {
        return 4;
    }
    if (a2 == NULL) {
        v4 = 1;
    } else if (a3 != 20) {
        v4 = 2;
    } else {
        a2->f0x10_32 = this->f0xb0_32;
        *(uint128_u *)a2 = *(uint128_u *)v1;
        v4 = 0;
    }
    return v4;
}
