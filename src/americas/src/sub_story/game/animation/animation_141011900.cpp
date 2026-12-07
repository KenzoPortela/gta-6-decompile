#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141011900.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc90.h"
#include "americas/src/sub_story/game/scene/scene_140ec14f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141011a90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_145bde4f0.h"

int32_t sub_141011900(struct class_1466984a0 *a1)
{
    uint64_t rsi;
    struct s_141011900_32 *v1;
    uint64_t v2;
    struct s_144d9f880_0 *v3;
    struct class_1466d09d0 *v4;
    struct class_14633d7c0 *v5;
    struct s_141011900_35 *v6;
    uint32_t v7, v8;
    struct s_141011900_33 *v9;
    struct s_141011900_34 *v10;
    uint32_t local_3c;

    v1 = (struct s_141011900_32 *)a1->f0xc8_64;
    if (v1 != NULL) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
        for (;;) {
            v3 = (struct s_144d9f880_0 *)VCALL(v1, 7)(v1);
            if ((uint8_t)sub_144d9f880(v3, ((void *)(*(uint64_u *)&g_146da8a70))) != 0) {
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)sub_141011a90(((struct s_14010ab40_32 *)(a1->f0x28_64)), v1->f0x14_32));
            }
            if (*(uint8_t *)&g_14abcdc80 != 0) goto continue_b5;
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
            if (*(uint8_t *)&g_14abcdc80 == 0) {
                v4 = (struct class_1466d09d0 *)sub_144f97130(80);
                if (v4 != NULL) {
                    ((struct class_1466d09d0 *)(v4))->ctor();
                    v5 = (struct class_14633d7c0 *)sub_144f97130(24);
                    if (v5 != NULL) {
                        v5->f0x8_64 = 0x100000001;
                        v5->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                        v5->f0x10_64 = (uint64_t)v4;
                    }
                } else {
                    v5 = NULL;
                }
                v6 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                if (v6 != NULL) {
                    v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
                    if (v7 == 1) {
                        VCALL(v6, 1)(v6);
                        v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
                        if (v8 == 1) {
                            VCALL(v6, 2)(v6);
                        }
                    }
                }
                *(ptr_u *)&g_14abcdca8 = v4;
                *(ptr_u *)&g_14abcdcb0 = v5;
                *(uint8_t *)&g_14abcdc80 = 1;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
        continue_b5:
            v9 = ((struct s_141011900_33 *)(*(ptr_u *)&g_14abcdca8));
            VCALL(v1, 6)(v1, &local_3c);
            v10 = (struct s_141011900_34 *)v9->f0x8_64;
            v1 = (struct s_141011900_32 *)sub_1400ff260(((struct s_1400262f0_0 *)(v10->f0x10_64)), v10->f0x18_16, local_3c);
            if (v1 == NULL) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
