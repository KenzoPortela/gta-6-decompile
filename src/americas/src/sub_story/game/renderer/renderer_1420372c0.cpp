#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420372c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ed660.h"
#include "americas/src/sub_story/game/camera/camera_14203cc30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

uint64_t class_14647a620::vf4(struct s_1420372c0_1 *a2, struct s_140213a60_2 *a3)
{
    struct s_1420372c0_33 *v1;
    void *v2;
    uint64_t local_30;
    uint8_t local_28[32];

    ((struct class_14647d1b0 *)((struct class_14647d1b0 *)((uint64_t)this + 64)))->vf2(a2, a3);
    v1 = (struct s_1420372c0_33 *)sub_144f96a30(*(uint64_u *)(a2->f0x20_64 + 136));
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = (void *)v1->f0x10_64;
        if (v2 != NULL) {
            *(ptr_u *)local_28 = &local_30;
            *(ptr_u *)&local_28[8] = (void *)sub_14203cc30;
            *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
            local_30 = (uint64_t)a2;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            v1 = (struct s_1420372c0_33 *)VCALL(v2, 15)(v2, local_28, sub_140004380, sub_1401167b0);
        }
    }
    return (uint64_t)v1;
}
