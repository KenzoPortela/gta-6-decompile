#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f471a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_1403e3bb0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/physics/physics_14532beb0.h"
#include "americas/src/sub_story/game/physics/physics_14532dc90.h"

uint64_t sub_140f471a0(struct s_140f471a0_0 *a1)
{
    struct s_140f471a0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_140f471a0_35 *v3;
    uint8_t local_31[1];
    uint8_t local_30[32];

    v1 = (struct s_140f471a0_32 *)a1->f0x468_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x100_64;
    sub_142685410(a1);
    sub_1403e3bb0(a1, 1);
    if (a1->f0x1c4_32 != *(uint32_u *)(*(uint64_u *)(a1->f0x100_64 + 376) + 468)) {
        sub_14532beb0(a1, 0);
    } else {
        sub_14532dc90(a1);
    }
    sub_144e34670(*(uint64_u *)(a1->f0x100_64 + 368));
    v3 = *(ptr_u *)&g_149fe6500;
    v4 = a1->f0x100_64;
    v5 = v3->f0x1f0_64;
    *(ptr_u *)local_30 = local_31;
    *(ptr_u *)&local_30[8] = (void *)sub_140004380;
    *(ptr_u *)&local_30[16] = (void *)sub_140004380;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    v1 = (struct s_140f471a0_32 *)((fn_t)v5)((void *)v3 + 472, v4, v2, 0, local_30);
    a1->f0x510_32 = (uint32_t)(uint64_t)v1;
    return (uint64_t)v1;
}
