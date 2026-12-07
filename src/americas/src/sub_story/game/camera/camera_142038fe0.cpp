#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142038fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_143617480.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int8_t class_1464758d0::vf4(struct s_14002dec0_36 *a2)
{
    struct s_142038fe0_32 *v1;
    uint64_t v2;
    void *v3;
    struct s_142038fe0_34 *v4;
    uint32_t v5, v6, v8;
    uint8_t v7, v9;
    uint8_t local_31[1];
    uint8_t local_30[32];

    if (sub_144f96a30(a2->f0x80_64) == 0) {
        return 0;
    }
    v1 = (struct s_142038fe0_32 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    if (v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)(((char *)(sub_144f96a30(a2->f0x80_64))) + 24);
    if (v3 == NULL) {
        return 0;
    }
    *(ptr_u *)local_30 = local_31;
    *(ptr_u *)&local_30[8] = (void *)sub_143617480;
    *(ptr_u *)&local_30[16] = (void *)sub_140004380;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    v4 = (struct s_142038fe0_34 *)VCALL(v3, 22)(v3, local_30, sub_140004380, sub_140004380);
    if (v4 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0x131608d9)   == 0) {
        return 0;
    }
    v5 = *(uint32_u *)(sub_144edcaf0(((void *)(v2))) + 12);
    v6 = v4->f0xc_32;
    if (__builtin_expect(!!(v4->f0x8_8 != 1), 0)) {
        v7 = v6 < v5;
    } else {
        v7 = v6 <= v5;
    }
    v8 = v4->f0x10_32;
    if (__builtin_expect(!!(v4->f0x9_8 != 1), 0)) {
        v9 = v5 < v8;
    } else {
        v9 = v5 <= v8;
    }
    return v7 & v9;
}
