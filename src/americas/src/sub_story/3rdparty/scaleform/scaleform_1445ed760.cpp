#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445ed760.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/streaming/streaming_140a07930.h"
#include "americas/src/sub_story/game/text/text_140b5ca40.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d6250.h"
#include "americas/src/sub_story/3rdparty/scaleform/writeExternal.h"

void *class_14663ef28::vf1(void *a2, uint32_t a3, struct s_1445ed760_3 *a4)
{
    struct s_1445ed760_32 *v1;
    struct s_1445ea1b0_0 *v2;
    struct s_1445ed760_35 *v3;
    uint8_t v4;
    uint32_t v5;
    uint8_t local_aa;
    uint8_t local_a9;
    uint64_t local_a8;
    uint8_t local_a0[16];
    uint8_t local_90[96];

    if ((a4->f0x0_32 & 0x1f) == 12) {
        v1 = (struct s_1445ed760_32 *)a4->f0x10_64;
        if (v1 != NULL && *(uint32_u *)(v1->f0x28_64 + 144) == 10) {
            *(uint8_t *)a2 = 1;
            return a2;
        }
    }
    ((struct class_146639910 *)((struct class_146639910 *)local_90))->ctor_4(a3);
    ((struct class_146639910 *)((struct class_146639910 *)local_90))->vf3();
    sub_140b5cd00(((struct class_14663bf00 *)(local_90)), ((struct s_140007b80_0 *)(local_a0)));
    v2 = (struct s_1445ea1b0_0 *)this->f0x18_64;
    v3 = (struct s_1445ed760_35 *)sub_140ea9560(((struct class_146634c98 *)(*(uint64_u *)(this->f0x8_64 + 536))), ((void *)(*(uint64_u *)local_a0)), *(uint64_u *)&local_a0[8]);
    local_a8 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    sub_1445ea1b0(v2, &local_a9, ((struct s_1445ea1b0_2 *)(&local_a8)));
    if (local_a9 != 1) {
        v4 = 0;
    } else {
        sub_1445ecdc0(((struct s_1445e9f70_0 *)(this->f0x18_64)), &local_aa, ((struct s_140aa0d40_1 *)(a4)));
        v4 = local_aa;
    }
    *(uint8_t *)a2 = v4;
    v5 = v3->f0x18_32;
    v3->f0x18_32 = v5 - 1;
    if (v5 != 1) {
        return a2;
    }
    sub_140d0a190(v3, __noarg);
    return a2;
}
