#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1436091c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_143609290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

void *class_146479db0__vf1(uint64_t a1, void *a2, struct s_1436091c0_2 *a3)
{
    struct s_1436091c0_32 *v1;
    struct s_1436091c0_33 *v2;
    uint32_t v3, v5;
    struct s_1436091c0_34 *v4;
    uint8_t local_31[1];
    uint8_t local_30[32];

    *(uint32_u *)a2 = 0;
    v1 = (struct s_1436091c0_32 *)sub_144f96a30(a3->f0x80_64);
    if (v1 == NULL) {
        return a2;
    }
    v2 = (struct s_1436091c0_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return a2;
    }
    v3 = v2->f0x48_32;
    *(ptr_u *)local_30 = local_31;
    *(ptr_u *)&local_30[8] = (void *)sub_143609290;
    *(ptr_u *)&local_30[16] = (void *)sub_140004380;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    *(uint32_u *)a2 = v3;
    v4 = (struct s_1436091c0_34 *)VCALL(v2, 22)(v2, local_30, sub_140004380, sub_140004380);
    if (v4 == NULL) {
        return a2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0xa97e88aa)   != 0 && v4->f0x8_32 == 2) {
        v5 = v4->f0xc_32;
        if (v5 != 0) {
            *(uint32_u *)a2 = v5;
        }
    }
    return a2;
}
