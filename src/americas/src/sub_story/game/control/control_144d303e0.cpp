#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144d303e0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/streaming/streaming_1417882d0.h"
#include "americas/src/sub_story/game/control/control_1417f52d0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/network/network_141a364f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/control/control_144d2fd80.h"
#include "americas/src/sub_story/game/physics/physics_1453f0c50.h"
#include "americas/src/sub_story/game/control/control_145490090.h"

void class_14672fc80::vf9(uint64_t a2, struct s_14041fc70_0 *a3, void *a4, uint64_t a5)
{
    struct s_144d303e0_32 *v1;
    struct s_144d303e0_33 *v2;
    struct s_144d303e0_34 *v3;
    uint32_t v4, v5, v10, v12;
    struct s_144d303e0_35 *v6;
    struct s_144d303e0_38 *v7;
    struct s_144d303e0_40 *v8;
    struct s_144d303e0_43 *v9;
    struct s_144d303e0_37 *v11;
    uint64_t local_40;
    uint8_t local_38[16];

    v1 = (struct s_144d303e0_32 *)this->f0x28_64;
    v2 = (struct s_144d303e0_33 *)v1->f0x98_64;
    if (*(uint32_u *)a4 == 1) {
        v3 = (struct s_144d303e0_34 *)a5;
        v4 = v3->f0x0_32;
        v5 = v4 & 0x1f;
        if (v5 == 0) {
            sub_145490090(a3, ((struct s_140d5fa90_0 *)(v3))); return;
        }
        if (v5 == 10) {
            v6 = (struct s_144d303e0_35 *)v3->f0x10_64;
            if (v6->f0x8_64 + 128 == (uint64_t)v6) {
                sub_145490090(a3, ((struct s_140d5fa90_0 *)(v3))); return;
            }
        } else if (v5 != 12) {
            v6 = (struct s_144d303e0_35 *)v3->f0x10_64;
        } else {
            v6 = (struct s_144d303e0_35 *)v3->f0x10_64;
            if (v6 == NULL) {
                sub_145490090(a3, ((struct s_140d5fa90_0 *)(v3))); return;
            }
        }
        v7 = (struct s_144d303e0_38 *)v1->f0xd0_64;
        if (((uint64_t)(sub_1453f0c50(v2, v4, v6))) == (uint64_t)v7) {
            sub_145490090(a3, ((struct s_140d5fa90_0 *)(v3))); return;
        }
        v8 = (struct s_144d303e0_40 *)sub_140d04ce0(v7->f0x80_32, ((void *)(*(uint64_u *)(v7->f0x98_64 + 72))));
        ((struct class_14674acb0 *)((struct class_14674acb0 *)v8))->ctor(v7);
        local_40 = (uint64_t)v8;
        if ((uint8_t)sub_144d2fd80(((struct class_146731200 *)(((char *)((void *)v8)) + 64)), v3->f0x0_32, ((struct s_14000b810_32 *)(v3->f0x10_64)), ((void *)(*(uint64_u *)(*(uint64_u *)(v8->f0x28_64 + 152) + 552)))) == 0) {
            sub_1417f52e0(((struct s_1400262f0_0 *)(local_38)), 1034, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
            sub_1445df7b0(v2, local_38);
            v9 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_38[8]));
            v10 = v9->f0x18_32;
            v9->f0x18_32 = v10 - 1;
            if (v10 == 1) {
                sub_140d0a190(v9, __noarg);
            }
        } else {
            sub_140ea9f40(a3, v8);
        }
        sub_1445dbb40(&local_40);
        return;
    }
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_38)), 1112, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
    sub_1417f52d0(v2, local_38);
    v11 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_38[8]));
    v12 = v11->f0x18_32;
    v11->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        sub_140d0a190(v11, __noarg);
    }
    return;
}
