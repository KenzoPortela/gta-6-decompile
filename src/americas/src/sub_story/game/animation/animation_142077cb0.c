#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142077cb0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/peds/peds_1406bbfe0.h"
#include "americas/src/sub_story/game/camera/camera_140a0c400.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d930.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

void sub_142077cb0(struct s_142077cb0_0 *a1, float a2)
{
    float v1;
    struct s_142077cb0_32 *v2;
    void *v3;
    struct s_142077cb0_34 *v4;

    if (!(a2 >= 0.0f)) {
        if (a2 != -1.0f) {
            v1 = as_f32((uint32_t)sub_140a0d020(*(uint64_u *)(a1->f0x18_64 + 16)));
            a1->f0x2b4_f32 = v1;
            goto L_b8;
        }
    }
    v2 = (struct s_142077cb0_32 *)a1->f0x18_64;
    a1->f0x2b4_f32 = a2;
    if (v2 == NULL || !(a2 >= 0.0f) || (*(uint32_u *)(v2->f0x10_64 + 364) & 0x40000000) == 0) {
        v1 = a2;
    } else {
        a1->f0x20_8 = a1->f0x20_8 | 2;
        v1 = a2;
    }
L_b8:
    v3 = (void *)sub_140b7d930(a1->f0x16c_32);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_1450e1330(v3, 107) == 0) {
        return;
    }
    v4 = (struct s_142077cb0_34 *)((void * (*)(FD_ANYARGS))sub_143b04ea0)(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), 107);
    if (v4 != NULL && (v4->f0x70_8 & 8) == 0) {
        if (v1 > 10.0f) {
            a1->f0x2b4_32 = 0x41200000;
        }
    }
    return;
}
