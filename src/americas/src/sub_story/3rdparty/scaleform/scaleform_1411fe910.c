#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fe910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/system/system_141b7df70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dc5e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e9170.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_1411fe910(void *a1, struct s_1411fe910_1 *a2, struct s_1411fe910_2 *a3)
{
    uint32_t v1, v7;
    struct s_1411fe910_32 *v2, *v5, *v6;
    struct s_141b7df70_2 *v3;
    void *v4, *v8;

    for (;;) {
        v1 = a3->f0x0_32 - 1;
        if (v1 > 15) {
            return;
        }
        switch ((uint64_t)v1) {
        case 0: case 8:
            v2 = *(ptr_u *)*(uint64_u *)a1;
            v3 = (struct s_141b7df70_2 *)v2->f0x10_64;
            sub_141b7df70(a2, v2->f0x0_32, v3);
            if (a2->f0xb8_8 != 0) {
                return;
            }
            sub_1445e9170(a3, *(uint64_u *)(*(uint64_u *)*(uint64_u *)a1 + 16));
            v4 = *(ptr_u *)a1;
            break;
        case 1: case 2: case 3: case 6: case 7: case 9: case 10: case 11: case 14:
            return;
        case 4: case 12:
            sub_1411fea40(a3, *(uint64_u *)a1);
            v5 = *(ptr_u *)*(uint64_u *)a1;
            sub_141b7df70(a2, v5->f0x0_32, v5->f0x10_64);
            if (a2->f0xb8_8 != 0) {
                return;
            }
            sub_1445e9170(a3, *(uint64_u *)(*(uint64_u *)*(uint64_u *)a1 + 16));
            v4 = *(ptr_u *)a1;
            break;
        case 5: case 13:
            sub_1411fea40(a3, *(uint64_u *)a1); return;
        case 15:
            goto continue_1411fe9fd;
        default:
            __unreachable();
        }
        v6 = *(ptr_u *)v4;
        v7 = v6->f0x0_32;
        if ((v7 & 0x1e) >= 10) {
            if ((v7 >> 9) & 1) {
                sub_141a1bbd0(v6);
            } else {
                sub_145282af0(v6);
            }
        }
        *(uint64_u *)v4 = *(uint64_u *)v4 - 32;
        return;
    continue_1411fe9fd:
        v8 = (void *)a2->f0x38_64;
        VCALL(v8, 1)(v8, 2, "Reading chained multiname into itself.", "Reading chained multiname into itself.");
    }
}

void sub_1411fea40(struct s_1411fea40_0 *a1, void *a2)
{
    struct s_1411fea40_32 *v1, *v3, *v6;
    struct s_140ea9470_1 *v2;
    uint32_t v4, v5;

    v1 = *(ptr_u *)a2;
    v2 = (struct s_140ea9470_1 *)v1->f0x10_64;
    if ((uint8_t)sub_140ea9470(v1->f0x0_32, v2) != 0) {
        sub_1445dc5e0(a1, v2);
        v3 = *(ptr_u *)a2;
        v4 = v3->f0x0_32;
        if ((v4 & 0x1e) >= 10) {
            if ((v4 >> 9) & 1) {
                sub_141a1bbd0(v3);
            } else {
                sub_145282af0(v3);
            }
        }
        *(uint64_u *)a2 = *(uint64_u *)a2 - 32;
        return;
    }
    v5 = a1->f0x10_32;
    if ((v5 & 0x1e) >= 10) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0((void *)a1 + 16);
        } else {
            sub_145282af0((void *)a1 + 16);
        }
    }
    v6 = *(ptr_u *)a2;
    a1->f0x10_32 = v6->f0x0_32;
    a1->f0x18_64 = v6->f0x8_64;
    *(uint128_u *)((void *)a1 + 32) = *(uint128_u *)&v6->f0x10_64;
    *(uint64_u *)a2 = *(uint64_u *)a2 - 32;
    sub_140a86bb0(a1, 0); return;
}
