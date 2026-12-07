#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1448fa7c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc90.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/peds/peds_1451a3940.h"

void sub_1448fa7c0(struct s_1448fa7c0_0 *a1, struct s_1448fa7c0_1 *a2, uint32_t a3)
{
    struct s_1448fa7c0_32 *v1;
    struct s_1448fa7c0_33 *v2;
    uint32_t v3;
    struct s_144d9f880_0 *v4;

    v1 = (struct s_1448fa7c0_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1448fa7c0_33 *)v1->f0xc8_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_144d9f880_0 *)VCALL(v2, 7)(v2);
        if ((uint8_t)sub_144d9f880(v4, *(uint64_u *)&g_146da8a70) == 0) {
            v3 = 0;
        } else {
            v3 = *(uint32_u *)(v1->f0xc8_64 + 24);
        }
    }
    sub_1451a3940(a1->f0x10_64, a3, v3); return;
}
