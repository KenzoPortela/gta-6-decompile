#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"

uint64_t class_14663e7d0::vf12(struct s_14041fc70_0 *a2, void *a3, void *a4, uint64_t a5, uint8_t a6)
{
    struct s_140d04b00_32 *v1;
    void *v2;
    struct s_140d04b00_33 *v3;
    uint32_t v4, v8;
    struct s_140d04b00_34 *v5, *v10;
    uint64_t v6, v9;
    struct s_140d04b00_36 *v7;
    uint8_t v11;
    uint8_t local_48[16];

    v1 = (struct s_140d04b00_32 *)this->f0x28_64;
    v2 = (void *)v1->f0xd0_64;
    v3 = (struct s_140d04b00_33 *)v1->f0x98_64;
    VCALL(v2, 12)(v2, a2);
    v4 = a2->f0x0_32 & 0x1f;
    if (v4 != 12) {
        if (v4 != 10) goto L_b2;
        v5 = (struct s_140d04b00_34 *)a2->f0x10_64;
        v6 = v5->f0x8_64 + 128;
    } else {
        v6 = a2->f0x10_64;
        v5 = NULL;
    }
    if (v6 == (uint64_t)v5) {
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_48)), 1000, ((struct class_146634c98 *)(*(uint64_u *)(v3->f0x10_64 + 536))));
        sub_1445fbc10(v3, local_48);
        v7 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_48[8]));
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_140d0a190(v7, __noarg);
        }
    }
L_b2:
    v9 = VCALL(v2, 14)(v2, local_48, a2);
    if (*(uint8_t *)local_48 == 1) {
        v10 = (struct s_140d04b00_34 *)a2->f0x10_64;
        v11 = a6;
        VCALL(v10, 13)(v10, 0);
        v9 = VCALL(v2, 13)(v2, a2, a3, a4, v11);
    }
    return v9;
}
