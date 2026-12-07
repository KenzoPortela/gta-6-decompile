#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f757f0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/control/control_140def060.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/system/system_14151d4c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

void class_1465fc210::vf1(struct s_14151d4c0_0 *a2)
{
    uint64_t v1;
    struct s_141f757f0_32 *v2;
    uint32_t local_14;

    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 272)));
    v1 = this->f0x118_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x118_64 = 0;
    this->f0x110_32 = 0;
    ((struct class_1461d2350 *)((struct class_1461d2350 *)this))->vf1(a2);
    this->f0x120_64 = (uint64_t)a2;
    v2 = (struct s_141f757f0_32 *)a2->f0x340_64;
    if (v2 != NULL) {
        if ((uint32_t)sub_144e66270(v2->f0x8_32) != 0) {
            sub_144dd3330(((void *)(v2->f0x8_32)), &local_14);
            ((struct class_1461d2350 *)(this))->sub_140def700(local_14);
        }
    }
    this->f0x46_8 = this->f0x46_8 | 8;
    return;
}
