#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1440d4a10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/physics/physics_144444b60.h"
#include "americas/src/sub_story/game/audio/audio_1455932e0.h"

void sub_1440d4a10(struct s_1440d4a10_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_144444b60_1 *v1;
    struct s_1440d4a10_33 *v2;

    v1 = *(ptr_u *)(a1->f0x8_64 + 56);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1440d4a10_33 *)a1->f0x0_64;
    sub_14098cf30(v1, (a2 & 0xffffffffffffff00) | 2, (a3 & 0xffffffffffffff00) | a1->f0x10_8, 1, a1->f0x11_8);
    sub_1455932e0(v2->f0x8_64, v2->f0xc7_8); return;
}
