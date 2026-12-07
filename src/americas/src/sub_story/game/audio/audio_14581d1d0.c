#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14581d1d0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

void sub_14581d1d0(struct s_14581d1d0_0 *a1, void *a2)
{
    void *v1;

    sub_14581d220(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 864), a1);
    v1 = (void *)a1->f0x20_64;
    if (v1 != NULL) {
        *(uint128_u *)(v1 + 3328) = *(uint128_u *)a2;
    }
    return;
}

void sub_14581d220(struct s_140054d50_0 *a1, void *a2)
{
    struct s_14581d220_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499ab138;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    sub_145308500(a1, v3, v2); return;
}
