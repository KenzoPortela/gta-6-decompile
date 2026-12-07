#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d7be80.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d7bd60.h"
#include "americas/src/sub_story/game/network/network_145af49f0.h"

void class_146738b50::vf11(uint32_t a2, struct s_144d7be80_2 *a3)
{
    struct s_144d7be80_32 *v1;
    struct s_144d7be80_33 *v2;
    void *v3;

    if (a2 - 5 < 0xfffffffc) {
        return;
    }
    v1 = (struct s_144d7be80_32 *)a3->f0x10_64;
    if (this->f0x40_64 != (uint64_t)v1) {
        if (v1 != NULL) {
            v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_145af4ac0(((char *)((void *)this)) + 64);
        this->f0x40_64 = (uint64_t)v1;
    }
    if (a2 < 2) {
        return;
    }
    v2 = (struct s_144d7be80_33 *)a3->f0x30_64;
    if (this->f0x48_64 != (uint64_t)v2) {
        if (v2 != NULL) {
            v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_1445dbb40(((char *)((void *)this)) + 72);
        this->f0x48_64 = (uint64_t)v2;
    }
    if (a2 != 2) {
        v3 = ((char *)((void *)a3)) + 64;
        this->f0x50_8 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(v3)));
        if (a2 == 4) {
            this->f0x51_8 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 96)));
        }
    }
    return;
}
