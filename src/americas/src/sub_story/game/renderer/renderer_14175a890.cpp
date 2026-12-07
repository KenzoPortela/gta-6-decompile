#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14175a890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/peds/peds_140c3b3d0.h"
#include "americas/src/sub_story/game/camera/camera_140f10470.h"
#include "americas/src/sub_story/game/scene/scene_140f10540.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void class_146517ad0::vf33(uint64_t a2, struct s_140f10540_0 *a3)
{
    int32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8, v9;
    struct s_14175a890_32 *v5;
    uint8_t local_138[304];

    if (__builtin_expect(!!((uint8_t)sub_140f10540(a3) == 0), 1)) {
        sub_14175a970(this); return;
    }
    v1 = this->f0x68_32;
    if (v1 < 1) {
        sub_14175a970(this); return;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(((char *)((void *)this)) + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_138 + ((int64_t)v3 << 3) + 40) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    if (v3 == 0) {
        sub_14175a970(this); return;
    }
    for (;;) {
        v5 = ((struct s_140f10470_32 *)(*(ptr_u *)(local_138 + ((int64_t)v3 << 3) + 32)));
        if ((v5->f0xd0_32 & 0x7ff) == 114) break;
        v6 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v6 < 1) goto continue_b15;
        v7 = (int64_t)v6 + 1;
        do {
            v8 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
            if (v8 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)v3 << 3) + 40) = v8;
                v3 = v3 + 1;
            }
            v7 = v7 - 1;
        } while (v7 > 1);
    continue_b15:
        if (v3 == 0) {
            sub_14175a970(this); return;
        }
    }
    v9 = v5->f0x598_64;
    if (!((v9 >> 37) & 1)) {
        v5->f0x598_64 = v9 | 0x2000000000;
    }
    sub_14175a970(this); return;
}

void sub_14175a970(struct class_146517ad0 *a1)
{
    struct s_14175a970_32 *v1, *v2, *v3;

    v1 = (struct s_14175a970_32 *)a1->f0x138_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    sub_14175aa00(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_14006a130_0 *)(v1)));
    v2 = (struct s_14175a970_32 *)a1->f0x138_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 0)(v2, 1);
    if (a1->f0x138_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v3 = (struct s_14175a970_32 *)a1->f0x138_64;
        if (v3 != NULL) {
            sub_1452dfd90(v3, ((char *)((void *)a1)) + 312);
        }
        a1->f0x138_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    return;
}

void sub_14175aa00(struct s_140c3b3d0_1 *a1, struct s_14175aa00_1 *a2)
{
    if (a2 == NULL || (a2->f0xd0_32 & 0x7ff) != 114 || a1 == NULL) {
        return;
    }
    sub_140c3b3d0(((struct s_140c3b3d0_0 *)(a2)), a1); return;
}
