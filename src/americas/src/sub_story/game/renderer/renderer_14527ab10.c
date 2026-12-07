#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14527ab10.h"
#include "americas/src/sub_story/game/scene/scene_140038aa0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/scene/scene_1450703a0.h"
#include "americas/src/sub_story/game/network/network_1455c2530.h"
#include "americas/src/sub_story/game/peds/peds_1455cea50.h"

uint64_t class_14651ccc0__vf7(struct class_14651ccc0 *self, uint64_t a2, uint32_t a3, uint8_t a4)
{
    struct s_14527ab10_32 *v1;
    struct s_14527ab10_34 *v2;
    struct s_14527ab10_33 *v3, *v4;
    uint64_t v5;
    uint8_t local_48[18];

    v1 = (struct s_14527ab10_32 *)self->f0x20_64;
    if (v1 == NULL) {
        if (a4 == 0 && (uint8_t)a3 != 0) {
            if (self->f0x156_8 == 2) {
                *(uint64_u *)local_48 = 0;
                *(uint64_u *)&local_48[8] = 0xffffffff00000000;
                *(uint16_u *)&local_48[16] = 1;
                if ((self->f0x18_8 & 0x20) != 0) {
                    v1 = (struct s_14527ab10_32 *)0xffffffff00000000;
                } else {
                    v1 = (struct s_14527ab10_32 *)self->vt->vf97(self, local_48);
                    if ((uint8_t)(uint64_t)v1 != 0) goto L_b5;
                }
            }
            v2 = (struct s_14527ab10_34 *)self->f0x28_64;
            if (v2 == NULL) {
                return (uint64_t)v1;
            }
            v1 = (struct s_14527ab10_32 *)sub_140038aa0(a2);
            if ((uint8_t)(uint64_t)v1 != 0) {
                return (uint64_t)v1;
            }
            if (v2->f0xd1_8 != 1) {
                return (uint64_t)v1;
            }
            v3 = (struct s_14527ab10_33 *)self->f0x8_64;
            v1 = (struct s_14527ab10_32 *)VCALL(v3, 6)(v3);
            return (uint64_t)v1;
        }
    L_b5:
        v4 = (struct s_14527ab10_33 *)self->f0x8_64;
        v1 = *(ptr_u *)(v4->f0x0_64 + 48);
        if ((void *)v1 != class_1466e1f70__vf6) {
            if ((void *)v1 != class_1466227b0__vf6) {
                v1 = (struct s_14527ab10_32 *)((fn_t)v1)(v4, class_1466227b0__vf6);
            }
        }
    } else {
        v5 = *(uint64_u *)(v1->f0x0_64 + 288);
        if (v5 != (uint64_t)class_146622660__vf36) {
            if (v5 != (uint64_t)class_14667ad00__vf36) {
                v1 = (struct s_14527ab10_32 *)((fn_t)v5)(v1, local_48, a2, a3);
            } else {
                v1 = (struct s_14527ab10_32 *)class_14667ad00__vf36((struct class_14667ad00 *)v1, local_48, a2, (uint8_t)a3);
            }
        }
    }
    return (uint64_t)v1;
}
