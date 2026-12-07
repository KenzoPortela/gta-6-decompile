#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145829bb0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/task/ai_141ac0ac0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d1e620.h"
#include "americas/src/sub_story/game/text/text_145829d10.h"

void sub_145829bb0(uint64_t a1, uint64_t a2, struct s_145829bb0_2 *a3, uint64_t a4)
{
    struct s_145829c30_0 *v1;
    struct s_145829bb0_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_145829c30_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_145829c30(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_141ac0ac0(&local_10);
        return;
    }
    v2 = (struct s_145829bb0_33 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_141ac0ac0(local_28);
    sub_141ac0ac0(&local_10);
    return;
}

void sub_145829c30(struct s_145829c30_0 *a1, void *a2)
{
    uint64_t v1;
    uint64_t local_18;

    if (a1->f0x98_64 == 0) {
        if (*(uint64_u *)a2 == 0) {
            return;
        }
        v1 = 0;
    } else {
        sub_145829c90(((struct class_14663e220 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x40_64 + 648) + 208))), &local_18, ((char *)((void *)a1)) + 152);
        v1 = local_18;
        if (*(uint64_u *)a2 == v1) {
            return;
        }
    }
    sub_141ac0ac0(a2);
    *(uint64_u *)a2 = v1;
    return;
}

void sub_145829c90(struct s_145829c90_0 *a1, void *a2, void *a3)
{
    struct s_145829c90_33 *v1;
    struct s_145829c90_34 *v2;

    v1 = (struct s_145829c90_33 *)sub_140d04ce0(a1->f0x80_32, ((void *)(*(uint64_u *)(a1->f0x98_64 + 72))));
    if (v1 != NULL) {
        ((struct class_146729ae0 *)((struct class_146729ae0 *)v1))->ctor(a1);
    }
    *(ptr_u *)a2 = v1;
    if ((void *)&v1->f0x40_64 != a3) {
        v2 = ((struct s_140014c20_0 *)(*(ptr_u *)a3));
        if (v2 != NULL) {
            v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140bd6970(((char *)((void *)v1)) + 64);
        v1->f0x40_64 = *(uint64_u *)a3;
    }
    return;
}
