#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144118ca0.h"
#include "americas/src/sub_story/game/peds/peds_14015d3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015d4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141805410.h"
#include "americas/src/sub_story/game/physics/physics_1420b1f50.h"
#include "americas/src/sub_story/game/audio/audio_143d63cf0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void sub_144118ca0(struct s_144118ca0_0 *a1, struct s_144118ca0_1 *a2, struct s_144118ca0_2 *a3)
{
    uint32_t v1;

    v1 = a3->f0x40_32;
    sub_143d63cf0(a3);
    sub_14546b690((void *)a3 + 72, a1->f0x8_64 & 0xfffffffffffffff0);
    if (a3->f0x40_32 != v1) {
        a3->f0x40_32 = v1;
    }
    sub_1420b1f50(a1, a2->f0x40_64);
    a1->f0x78_8 = a2->f0x78_8;
    a1->f0xa0_8 = a2->f0xa0_8;
    a1->f0x190_8 = a2->f0x190_8;
    sub_14015d4d0(a2); return;
}
