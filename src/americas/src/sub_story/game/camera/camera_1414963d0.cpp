#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1414963d0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/physics/physics_1400535a0.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/camera/camera_14093d2e0.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/camera/camera_140f0c770.h"
#include "americas/src/sub_story/game/task/ai_140f18530.h"
#include "americas/src/sub_story/game/camera/camera_140f2f4f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_146337d60::vf31()
{
    void *v1;
    struct s_1414963d0_32 *v2;

    sub_141496440(this);
    sub_140f18530(((struct s_140821290_33 *)(((char *)((void *)this)) + 1000)));
    if ((this->f0x3e4_8 & 1) != 0) {
        v1 = ((char *)((void *)this)) + 832;
        sub_14093d2e0(((struct s_14093d2e0_0 *)(v1)));
        sub_140f2f4f0(((struct s_14093d2e0_0 *)(v1)), 0);
    }
    this->f0x2ba_8 = this->f0x2ba_8 & 0x7f;
    v2 = (struct s_1414963d0_32 *)sub_140dcee30(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0x230_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v2->f0x6_8 = v2->f0x6_8 & 0xbf;
    }
    return sub_140c30d20(((struct class_14632f570 *)(this)));
}

void sub_141496440(struct class_146337d60 *a1)
{
    struct s_141496440_32 *v1;
    void *v2;
    struct s_141496440_33 *v3;
    uint32_t v4;

    v1 = (struct s_141496440_32 *)sub_140dcee30(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x230_32);
    if (v1 != NULL) {
        v1->f0x88_64 = 0;
        v1->f0x90_8 = 0;
    }
    v2 = (void *)a1->f0x320_64;
    if (v2 != NULL) {
        v3 = ((struct s_1400189b0_35 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v3, 0)(v3, 1);
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 8);
        a1->f0x320_64 = 0;
    }
    a1->f0x2b8_8 = a1->f0x2b8_8 & 0xfd;
    a1->f0x570_64 = 0;
    return;
}
