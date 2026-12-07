#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414d5550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/network/network_1414d5670.h"
#include "americas/src/sub_story/game/network/network_1414d56f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414d57d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/text/text_14519eaa0.h"

uint64_t class_1465c6350::vf4(struct s_140051d40_34 *a2, uint64_t a3)
{
    if (a2 != NULL && a2->f0x30_8 == 3) {
        sub_1414d55b0(this, a2);
        sub_1414d56f0(this, a2->f0x9c_32, 0);
    }
    sub_140c10c20(((struct s_140c10c20_0 *)(((char *)((void *)this)) + 80)));
    return (__tailcall_value(uint64_t, (((struct class_14647b600 *)((struct class_14647b600 *)this))->vf4(a2, a3))));
}

void sub_1414d55b0(struct s_1414d55b0_0 *a1, struct s_1414d55b0_1 *a2)
{
    struct s_1414d55b0_32 *v1;
    uint8_t v2;
    struct s_1414d55b0_33 *v3;
    uint32_t v4, v6;
    struct s_1414d55b0_34 *v5;
    void *v7;

    v1 = (struct s_1414d55b0_32 *)sub_144e58940(a2->f0x9c_32);
    if (v1 == NULL) {
        a1->f0x48_32 = 0x1ffff;
    } else {
        v2 = v1->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        a1->f0x48_32 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
        v5 = (struct s_1414d55b0_34 *)((uint64_t (*)(FD_ANYARGS))sub_144dd7540)(a2->f0x9c_32, 0);
        if (v5 != NULL) {
            v6 = v5->f0x540_32;
            v7 = ((char *)((void *)v5)) + 1232;
            sub_1414d5670(((struct s_1403c4850_0 *)(v7)), v1, v6);
            sub_1414d57d0(((struct s_1403c4850_0 *)(v7)), v6); return;
        }
    }
    return;
}
