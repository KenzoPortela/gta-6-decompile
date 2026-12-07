#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14012b320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_14012afe0.h"
#include "americas/src/sub_story/game/frontend/frontend_142708f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142866c00.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_14012b320(struct class_14669c1d0 *a1)
{
    uint32_t v1, v4, v5, v10;
    uint64_t v2;
    struct s_14012b320_32 *v3;
    void *v6, *v7;
    struct s_14012b320_33 *v8;
    uint16_t v9;
    struct class_1462b03e0 *v11;
    uint8_t local_d0[184];

    if ((uint8_t)sub_142866c00(a1->f0x10_32) == 0) {
        return;
    }
    v1 = a1->f0x10_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
                        if (*(uint8_t *)(((char *)(v7)) + 48) == 3) {
                            v8 = (struct s_14012b320_33 *)sub_144fdf400(*(uint32_u *)(((char *)(v7)) + 156));
                            if (v8 != NULL) {
                                v9 = atomic_and16((uint64_t)&v8->f0x14_16, 0xfffb);
                            }
                        }
                        v10 = *(uint32_u *)&g_14abbef40;
                        a1->f0x1c_32 = v10;
                        v11 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                        ((struct class_146251bd0 *)((struct class_146251bd0 *)local_d0))->ctor(0, v10);
                        v11->vt->vf1(v11, local_d0, 0);
                        ((struct class_146209880 *)((struct class_146209880 *)local_d0))->dtor();
                    }
                }
            }
        }
    }
    a1->f0x10_32 = 0x1ffff;
    ((struct class_14669c1d0 *)(a1))->vf75(0);
    return;
}
