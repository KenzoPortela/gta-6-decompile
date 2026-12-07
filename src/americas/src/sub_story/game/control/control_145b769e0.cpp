#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145b769e0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/control/control_140bbc950.h"
#include "americas/src/sub_story/game/task/ai_141b8b340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ed5a0.h"

void class_1465bdcb0::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_145b76a20(this);
        this->f0x44_8 = 1;
    }
    return;
}

void sub_145b76a20(struct class_1465bdcb0 *a1)
{
    void *v1;
    struct class_1466466a0 *v2;
    struct s_145b76a20_32 *v3;

    a1->f0x30_32 = 0;
    v1 = ((char *)((void *)a1)) + 96;
    v2 = (struct class_1466466a0 *)a1->f0x48_64;
    a1->f0xb0_32 = v2->f0x10_32;
    a1->f0xb4_32 = v2->f0x14_32;
    a1->f0xb8_8 = v2->f0x18_8;
    sub_14073da00(((struct s_140351ea0_33 *)(((char *)((void *)a1)) + 192)), ((struct s_140032130_34 *)(sub_144f96b80())));
    sub_1458ed610(a1);
    v3 = (struct s_145b76a20_32 *)a1->f0x58_64;
    sub_140bbc950(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 0, v1); return;
}
