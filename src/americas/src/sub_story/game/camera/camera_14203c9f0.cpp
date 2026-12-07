#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203c9f0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_1402f0770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/system/system_144e3f360.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"

void class_146483870::vf1(struct s_140051d40_34 *a2, struct s_1402018a0_1 *a3)
{
    struct s_14203c9f0_32 *v1, *v4;
    struct s_1402f0770_0 *v2;
    uint64_t v3;
    struct s_144e3f3b0_1 *v5;
    uint32_t v6;

    if (a2->f0x30_8 != 3) {
        return;
    }
    v1 = (struct s_14203c9f0_32 *)sub_144f97130(64);
    if (v1 == NULL) {
        v2 = (struct s_1402f0770_0 *)a3->f0x50_64;
        v3 = this->f0x8_32;
        v4 = NULL;
    } else {
        v5 = ((struct s_140075a70_38 *)(*(ptr_u *)(sub_144db7870(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(a2->f0x9c_32))) + 48))), 0))) + 464) + 8)))) + 136)));
        sub_14521d3d0(v1, v5, 0, 0, 1);
        v2 = (struct s_1402f0770_0 *)a3->f0x50_64;
        v3 = this->f0x8_32;
        v4 = v1;
    }
    sub_1402f0770(v2, v3, v4);
    v6 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
    if (v6 == 1) {
        sub_144e3f350(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64); return;
    }
    return;
}
