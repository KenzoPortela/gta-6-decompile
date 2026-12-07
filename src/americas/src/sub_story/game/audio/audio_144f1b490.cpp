#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f1b490.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140034d40.h"
#include "americas/src/sub_story/game/network/network_1407dfcd0.h"
#include "americas/src/sub_story/game/network/network_144db6650.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/peds/peds_144f681f0.h"

void class_146678a40::vf2(struct s_140014c20_0 *a2)
{
    uint32_t v1;
    struct s_144f1b490_32 *v2;
    void *v3, *v4;
    struct s_140034d40_0 *v5;

    v1 = a2->f0x8_32;
    if (v1 != 0x10004) {
        if (__builtin_expect(!!(v1 == 0x1000000 || v1 == 0x1000002), 0)) {
            sub_144ea36a0(((struct class_146675d60 *)(this))); return;
        }
    } else {
        v2 = (struct s_144f1b490_32 *)this->f0x8_64;
        v3 = (void *)v2->f0x40_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = ((char *)(v3)) + 24;
            v5 = ((struct s_140034d40_0 *)(*(ptr_u *)(v2->f0x28_64 + 16)));
            if (v2->f0x48_8 == 1) {
                sub_144db6690(v5, ((struct s_14003bdc0_0 *)(v4)));
                sub_144db66c0(((struct s_14003bdc0_0 *)(v4))); return;
            }
            sub_144f1b500(v5, v4); return;
        }
    }
    return;
}

void sub_144f1b500(struct s_140034d40_0 *a1, void *a2)
{
    sub_144f681f0(a1, a2); return;
}
