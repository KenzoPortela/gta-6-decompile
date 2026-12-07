#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144d05510.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c1b20.h"

void sub_144d05510(uint64_t a1, struct s_144d05510_1 *a2, struct s_141126550_0 *a3, struct s_1412c7770_0 *a4, uint32_t a5, uint64_t a6)
{
    struct s_141126550_0 *v1;
    uint32_t v2, v8, v10;
    uint64_t v3, v7;
    struct s_144d05510_33 *v4, *v5;
    struct s_144d05510_34 *v6;
    struct s_144d05510_35 *v9;
    uint8_t local_51;
    uint8_t local_50[8];
    uint64_t local_48;

    v1 = (struct s_141126550_0 *)a6;
    v2 = a5;
    v3 = a2->f0x10_64 + 536;
    v4 = *(ptr_u *)v3;
    local_48 = (uint64_t)v4 + 72;
    v4->f0x60_32 = v4->f0x60_32 + 1;
    sub_141126550(a3, local_50, &local_48);
    if (*(uint8_t *)local_50 == 1) {
        v5 = *(ptr_u *)v3;
        v6 = (void *)v5 + 72;
        *(ptr_u *)local_50 = v6;
        v5->f0x60_32 = v5->f0x60_32 + 1;
        if (v2 == 0) {
            sub_1412c7770(a4, &local_48);
        } else {
            v7 = v2;
            for (;;) {
                sub_141126550(v1, &local_51, local_50);
                v6 = *(ptr_u *)local_50;
                if (local_51 != 1) break;
                sub_1445c1b20(&local_48, v6->f0x0_64, v6->f0x20_32);
                if (v7 == 1) {
                    sub_1412c7770(a4, &local_48);
                    break;
                }
                v1 = (void *)v1 + 32;
                v7 = v7 - 1;
            }
        }
        v8 = v6->f0x18_32;
        v6->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_140d0a190(v6, __noarg);
        }
    }
    v9 = (struct s_144d05510_35 *)local_48;
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_140d0a190(v9, __noarg); return;
    }
    return;
}
