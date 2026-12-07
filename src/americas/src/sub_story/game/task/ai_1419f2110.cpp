#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419f2110.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/scene/scene_140ec14f0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/script/script_141b852c0.h"
#include "americas/src/sub_story/game/audio/audio_141d006d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_145bde4f0.h"

void sub_1419f2110(struct s_141b852c0_0 *a1, uint32_t a2, float a3, int32_t a4)
{
    struct class_1466d09d0 *v1;
    struct class_14633d7c0 *v2;
    struct s_1419f2110_35 *v3;
    uint32_t v4, v5;
    struct s_1419f2110_33 *v6;
    struct s_1419f2110_34 *v7;
    int32_t v8;
    uint32_t local_6c;
    uint8_t local_68[9];
    uint8_t local_54[8];

    if (*(uint8_t *)&g_14abcdc80 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            v1 = (struct class_1466d09d0 *)sub_144f97130(80);
            if (v1 != NULL) {
                ((struct class_1466d09d0 *)(v1))->ctor();
                v2 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v2 != NULL) {
                    v2->f0x8_64 = 0x100000001;
                    v2->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v2->f0x10_64 = (uint64_t)v1;
                }
            } else {
                v2 = NULL;
            }
            v3 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
            if (v3 != NULL) {
                v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
                if (v4 == 1) {
                    VCALL(v3, 1)(v3);
                    v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
                    if (v5 == 1) {
                        VCALL(v3, 2)(v3);
                    }
                }
            }
            *(ptr_u *)&g_14abcdca8 = v1;
            *(ptr_u *)&g_14abcdcb0 = v2;
            *(uint8_t *)&g_14abcdc80 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
    }
    v6 = ((struct s_140ec14f0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdca8 + 8)));
    if (sub_1400ff260(((struct s_1400262f0_0 *)(v6->f0x10_64)), v6->f0x18_16, a2) != 0) {
        if ((uint8_t)sub_141b852c0(a1, a2) == 0) {
            local_6c = a2;
            *(float_u *)local_54 = a3;
            *(uint32_u *)&local_54[4] = a4;
            sub_141d006d0(a1, ((struct s_140086830_43 *)(local_68)), &local_6c, ((struct s_14001b020_1 *)(local_54)));
            if (*(uint8_t *)&local_68[8] == 0) {
                v7 = ((struct s_1400947e0_0 *)(*(ptr_u *)local_68));
                v7->f0x0_f32 = f32_min_x86(v7->f0x0_f32, a3);
                v8 = v7->f0x4_32;
                v7->f0x4_32 = v8 > a4 ? v8 : a4;
            }
        }
    }
    return;
}
