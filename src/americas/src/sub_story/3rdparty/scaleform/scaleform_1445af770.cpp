#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445af770.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/control/control_1402bc540.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596350.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/physics/physics_14518ae00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

void class_146637590::vf1(struct s_1445af770_1 *a2)
{
    struct s_1445af770_34 *v1;
    void *v2;
    struct s_1445af770_35 *v3;
    uint32_t v4;
    struct s_14503e5c0_0 *v5;
    uint128_t local_e0;
    uint64_t local_d0;
    uint8_t local_c8[32];
    uint8_t local_a8[70];

    sub_14518ae00(local_c8);
    sub_14538eaf0(((struct s_140185980_3 *)(local_a8)));
    *(uint128_t *)&local_a8[32] = 0;
    *(uint32_u *)&local_a8[48] = 0x40000;
    *(uint64_u *)&local_a8[56] = 0;
    *(uint64_u *)&local_a8[61] = 0;
    *(uint8_t *)&local_a8[69] = 1;
    this->vt->vf8(this, local_c8);
    v1 = (struct s_1445af770_34 *)sub_1402bc540(((void *)(*(uint64_u *)(*(uint64_u *)(a2->f0x20_64 + 16) + 24))));
    local_d0 = (uint64_t)v1 + 72;
    v1->f0x60_32 = v1->f0x60_32 + 1;
    v2 = (void *)a2->f0x0_64;
    local_e0 = 0;
    VTCALL(v2, 120)(a2, local_c8, &local_d0, 0, 0, 0xffffffff, 4);
    v3 = (struct s_1445af770_35 *)local_d0;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v3, __noarg);
    }
    v5 = ((struct class_146568df0 *)(*(ptr_u *)&local_a8[32]));
    if (v5 != NULL) {
        sub_14503e5c0(v5);
    }
    return;
}
