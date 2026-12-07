#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144774960.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/audio/audio_144ea49f0.h"

void class_146679d30::vf2(struct s_140014c20_0 *a2)
{
    uint32_t v1;
    struct s_144774960_33 *v2;
    void *v3;

    v1 = a2->f0x8_32;
    if ((v1 | 2) == 0x1000002) {
        sub_144ea36a0(((struct class_146675d60 *)(this))); return;
    }
    v2 = ((struct s_14002d460_32 *)(*(ptr_u *)(this->f0x8_64 + 40)));
    if (__builtin_expect(!!(this->f0x34_32 != v1), 1)) {
        if (this->f0x3c_32 != v1) {
            if (this->f0x44_32 != v1) {
                if (this->f0x4c_32 != v1) {
                    if (this->f0x54_32 != v1) {
                        if (this->f0x5c_32 != v1) {
                            if (this->f0x64_32 != v1) {
                                if (this->f0x6c_32 != v1) {
                                    return;
                                }
                                v3 = ((char *)((void *)this)) + 104;
                            } else {
                                v3 = ((char *)((void *)this)) + 96;
                            }
                        } else {
                            v3 = ((char *)((void *)this)) + 88;
                        }
                    } else {
                        v3 = ((char *)((void *)this)) + 80;
                    }
                } else {
                    v3 = ((char *)((void *)this)) + 72;
                }
            } else {
                v3 = ((char *)((void *)this)) + 64;
            }
        } else {
            v3 = ((char *)((void *)this)) + 56;
        }
    } else {
        v3 = ((char *)((void *)this)) + 48;
    }
    sub_144ea49f0(((struct s_140034d40_0 *)(v2->f0x10_64)), *(uint32_u *)v3, 1); return;
}
