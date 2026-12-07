#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d9e30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_1400535a0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/animation/animation_1418efad0.h"
#include "americas/src/sub_story/game/weapons/weapons_1436024f0.h"

void class_1465d2650__vf3(uint64_t a1, struct s_1457d9e30_1 *a2, void *a3)
{
    void *v1, *v2, *v5, *v9;
    struct s_1457d9e30_32 *v3;
    struct s_1457d9e30_33 *v4;
    uint32_t v6, v7, v10, v11, v12;
    struct class_146337d60 *v8;
    uint8_t local_49[1];
    uint8_t local_48[32];

    v1 = (void *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    *(ptr_u *)local_48 = local_49;
    *(ptr_u *)&local_48[8] = (void *)sub_1436024f0;
    *(ptr_u *)&local_48[16] = (void *)sub_140004380;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    v2 = (void *)VCALL(v1, 22)(v1, local_48, sub_140004380, sub_140004380);
    if (v2 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0xf02f1891)   == 0) {
        return;
    }
    v3 = (struct s_1457d9e30_32 *)VCALL(v2, 10)(v2, a2);
    if (v3 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x33ed16e4)   == 0) {
        return;
    }
    v4 = (struct s_1457d9e30_33 *)v3->f0x10_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (void *)v3->f0x8_64;
    v6 = atomic_add32((uint64_t)&v4->f0xc_32, 1);
    if ((int32_t)v4->f0x8_32 >= 1) {
        v7 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
        if (v5 != NULL && *(uint64_u *)v5 != 0) {
            v8 = (struct class_146337d60 *)sub_14130ca10();
            if (v8 == NULL) {
                v9 = ((char *)(a3)) + 72;
                v8 = NULL;
            } else {
                ((struct class_146337d60 *)(v8))->ctor();
                v9 = ((char *)(a3)) + 72;
            }
            sub_1408e2990(v9, ((struct s_1400016d0_33 *)(v8)));
        }
        v10 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v10 == 1) {
            VCALL(v4, 1)(v4);
            v11 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    v12 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
    if (v12 == 1) {
        VCALL(v4, 2)(v4);
    }
    return;
}
