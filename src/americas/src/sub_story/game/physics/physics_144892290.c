#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144892290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/audio/audio_1411b9ff0.h"
#include "americas/src/sub_story/game/animation/animation_1413753e0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/physics/physics_145ecb5a0.h"

__regs_t sub_144892290(struct s_144892290_0 *a1)
{
    struct s_144892290_32 *v1;
    struct s_144892290_33 *v2;
    void *v3, *v4;
    struct s_145ecb5a0_0 *v5;
    uint128_t v6;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (struct s_144892290_33 *)a1->f0x0_64;
    v3 = (void *)(v1->f0x0_64 + (a1->f0x8_32 & 0x1ffff) * v1->f0x8_32);
    v4 = v3 + 156;
    v5 = (struct s_145ecb5a0_0 *)sub_1451cada0(*(uint32_u *)v4);
    if (v5 == NULL) {
        ((void (*)(FD_ANYARGS))sub_14052a0c0)(*(uint64_u *)&g_14ab56e30, v3, *(uint16_u *)(v3 + 192), 0x2004b, 1, 1, 1, 1, 5,   &v6);
        v5 = (struct s_145ecb5a0_0 *)sub_1451cada0(*(uint32_u *)v4);
        if (v5 == NULL) {
            v2->f0x438_8 = v2->f0x438_8 & 0xbf;
            return __regs(  (uint64_t)v5,   v6);
        }
    }
    return __tailcall(sub_145ecb5a0(v5));
}
