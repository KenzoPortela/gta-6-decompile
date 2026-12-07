#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ba3770.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/system/system_144e9b660.h"
#include "americas/src/sub_story/game/scene/scene_145488500.h"

void sub_140ba3770(struct s_140ba3770_0 *a1, uint32_t a2)
{
    void *v1, *v5;
    uint64_t v2, v4;
    struct s_145488500_0 *v3;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[16];
    uint8_t local_38[32];

    if (a1->f0x3a_8 == 2) {
        return;
    }
    *(uint64_u *)local_48 = 0;
    *(uint64_u *)&local_48[8] = ((uint32_t)a1->f0xc_16 & 0xfff) * a1->f0x8_32;
    v1 = (void *)a1->f0x60_64;
    v2 = VCALL(v1, 8)(v1, 0, local_48, &local_58);
    sub_144e9b660((uint32_t)v2);
    if ((int32_t)v2 < 0) {
        return;
    }
    v3 = (struct s_145488500_0 *)a1->f0x40_64;
    if (v3 == NULL) {
        memcpy(a1->f0x50_64, local_58, ((uint32_t)a1->f0xc_16 & 0xfff) * a1->f0x8_32);
    } else {
        v4 = local_58;
        *(ptr_u *)local_38 = &local_50;
        local_50 = v4;
        *(ptr_u *)&local_38[8] = (void *)sub_142484530;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_145488500(v3, a1, a2, local_38);
    }
    v5 = (void *)a1->f0x60_64;
    VCALL(v5, 9)(v5, 0, 0);
    return;
}
