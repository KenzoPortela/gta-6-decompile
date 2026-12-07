#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1412c76b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/control/control_1412c77c0.h"

int8_t class_146728d00::vf12(struct s_1412c76b0_1 *a2, struct s_140ea9c60_2 *a3)
{
    struct s_1412c76b0_33 *v1;
    uint32_t v2, v6, v8;
    struct s_1412c76b0_34 *v3;
    struct s_1412c76b0_35 *v4;
    struct s_1412c76b0_36 *v5;
    struct s_1412c76b0_37 *v7;
    uint8_t local_19;
    uint64_t local_18;

    v1 = ((struct s_1412c76b0_33 *)(*(ptr_u *)(this->f0x98_64 + 16)));
    v2 = a2->f0x0_32 & 0x1f;
    if (v2 != 10) {
        if (v2 != 12) {
            if (v2 == 0) {
                sub_1412c77c0(((struct s_14041fc70_0 *)(a3)), ((struct s_140003730_35 *)(v1->f0x218_64 + 128)));
                return 1;
            }
        } else if (a2->f0x10_64 == 0) {
            sub_1412c77c0(((struct s_14041fc70_0 *)(a3)), ((struct s_140003730_35 *)(v1->f0x218_64 + 128)));
            return 1;
        }
    } else {
        v3 = (struct s_1412c76b0_34 *)a2->f0x10_64;
        if (v3->f0x8_64 + 128 == (uint64_t)v3) {
            sub_1412c77c0(((struct s_14041fc70_0 *)(a3)), ((struct s_140003730_35 *)(v1->f0x218_64 + 128)));
            return 1;
        }
    }
    v4 = (struct s_1412c76b0_35 *)v1->f0x218_64;
    local_18 = (uint64_t)v4 + 72;
    v4->f0x60_32 = v4->f0x60_32 + 1;
    sub_141126550(((struct s_140aa0d40_1 *)(a2)), &local_19, &local_18);
    if (local_19 == 1) {
        sub_1412c7770(a3, &local_18);
        v5 = (struct s_1412c76b0_36 *)local_18;
        v6 = v5->f0x18_32;
        v5->f0x18_32 = v6 - 1;
        if (v6 == 1) {
            sub_140d0a190(v5, __noarg);
        }
        return 1;
    }
    v7 = (struct s_1412c76b0_37 *)local_18;
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_140d0a190(v7, __noarg);
    }
    return 0;
}
