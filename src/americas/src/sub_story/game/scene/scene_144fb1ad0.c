#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144fb1ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"
#include "americas/src/sub_story/game/scene/scene_145022ff0.h"

void sub_144fb1ad0(struct s_144fb1ad0_0 *a1, uint64_t a2)
{
    uint64_t v1, v4;
    struct s_144fb1ad0_33 *v2;
    struct s_144fb1ad0_34 *v3;
    uint64_t local_20;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v1 + 8) == (uint16_t)(a2 >> 16)) {
        v2 = *(ptr_u *)v1;
        if (v2 != NULL) {
            v3 = (struct s_144fb1ad0_34 *)v2->f0x20_64;
            if (v3 != NULL) {
                if ((v3->f0x26e_8 & 2) != 0) {
                    v4 = sub_145022fb0(v3, a2);
                    if ((uint8_t)v4 != 255 && (uint8_t)v4 != 0) {
                        sub_145022ff0(v3, &local_20, (uint8_t)v4);
                        sub_1406a2ab0(a1, local_20);
                        return;
                    }
                }
            }
        }
    }
    a1->f0x0_64 = 0;
    a1->f0x8_8 = 255;
    a1->f0xc_32 = 0xffffffff;
    a1->f0x10_8 = 0;
    a1->f0x14_16 = 0;
    return;
}
