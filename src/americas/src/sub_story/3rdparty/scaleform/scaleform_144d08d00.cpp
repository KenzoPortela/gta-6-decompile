#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d08d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a07930.h"
#include "americas/src/sub_story/game/text/text_140b5ca40.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/control/control_1417f52d0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/animation/animation_144548320.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d6250.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"

uint64_t sub_144d08d00(uint64_t a1, struct s_144d08d00_1 *a2, struct s_144d08d00_2 *a3, struct s_1412c7770_0 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v2, v5, v8, v9;
    struct s_144d08d00_32 *v3;
    uint64_t v4, v6;
    struct s_144d08d00_34 *v7;
    uint32_t local_a4;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint8_t local_88[52];

    if ((a3->f0x0_32 & 0x1e) == 2) {
        v1 = a5;
        local_a4 = 10;
        if (v1 == 0) {
            v2 = 10;
        } else {
            v3 = (struct s_144d08d00_32 *)a6;
            if ((v3->f0x0_8 & 0x1f) == 0) {
                v2 = 10;
            } else {
                v4 = sub_140d5fa90(((struct s_140d5fa90_0 *)(v3)), local_88, &local_a4);
                if (*(uint8_t *)local_88 != 1) {
                    return v4;
                }
                v5 = local_a4;
                if (v5 - 17 <= 0xfffffff0) {
                    sub_1417f52e0(((struct s_1400262f0_0 *)(local_88)), 1003, ((struct class_146634c98 *)(*(uint64_u *)(a2->f0x10_64 + 536))));
                    v4 = sub_1417f52d0(a2, local_88);
                    v6 = (uint64_t)local_88;
                    goto L_b7;
                }
                v2 = v5;
            }
        }
        ((struct class_146639910 *)((struct class_146639910 *)local_88))->ctor_4(a3->f0x10_32);
        *(uint32_u *)&local_88[48] = (*(uint32_u *)&local_88[48] & 0xffffffe0) | (v2 & 0x1f);
        *(uint8_t *)&local_88[38] = *(uint8_t *)&local_88[38] & 0xfe;
        VCALL(local_88, 3)(local_88);
        sub_140b5cd00(((struct class_14663bf00 *)(local_88)), ((struct s_140007b80_0 *)(local_98)));
        v7 = (struct s_144d08d00_34 *)sub_140ea9560(((struct class_146634c98 *)(*(uint64_u *)(a2->f0x10_64 + 536))), ((void *)(*(uint64_u *)local_98)), *(uint64_u *)&local_98[8]);
        local_a0 = (uint64_t)v7;
        v7->f0x18_32 = v7->f0x18_32 + 1;
        v4 = sub_1412c7770(a4, &local_a0);
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 != 1) {
            return v4;
        }
        v4 = ((uint64_t)(sub_140d0a190(v7, __noarg)));
        return v4;
    }
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_88)), 1004, ((struct class_146634c98 *)(*(uint64_u *)(a2->f0x10_64 + 536))));
    v4 = sub_1445df7b0(a2, local_88);
    v6 = (uint64_t)local_88;
L_b7:
    v7 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v6 + 8)));
    v9 = v7->f0x18_32;
    v7->f0x18_32 = v9 - 1;
    if (v9 != 1) {
        return v4;
    }
    v4 = ((uint64_t)(sub_140d0a190(v7, __noarg)));
    return v4;
}
