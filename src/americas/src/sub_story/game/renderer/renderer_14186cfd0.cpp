#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14186cfd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/network/network_14162cc50.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

uint64_t class_1463fcbc0::vf31()
{
    struct s_14186cfd0_32 *v1;
    uint32_t v2, v4;
    struct s_14186cfd0_33 *v3;
    struct s_14186cfd0_34 *v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_14186cfd0_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14186cfd0_33 *)sub_144e591d0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x10_8 = v3->f0x10_8 & 0xfb;
        v4 = v1->f0x9c_32;
    }
    v5 = (struct s_14186cfd0_34 *)sub_144e23bb0(v4);
    if (v5 != NULL) {
        v5->f0x10_8 = v5->f0x10_8 & 0x7f;
        sub_14162cc50(((struct class_146377630 *)(v5)), (uint32_t)((int32_t)(this->f0xd0_32 << 21) >> 21));
        v1 = (struct s_14186cfd0_32 *)this->f0x10_64;
    }
    sub_14186d050(v1->f0x9c_32, 0);
    return ((uint64_t)(sub_144ecf9b0()));
}

void sub_14186d050(uint32_t a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t local_1;

    local_1 = a2;
    v1 = sub_144e6ea40(a1);
    if (v1 != 0) {
        sub_140264ac0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0x2d336b1f4, &local_1, 0x8000);
    }
    return;
}
