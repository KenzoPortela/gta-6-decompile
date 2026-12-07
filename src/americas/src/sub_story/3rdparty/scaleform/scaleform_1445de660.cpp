#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445de660.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_145490100.h"

void sub_1445de660(struct s_1445de660_0 *a1, struct s_1445de660_1 *a2)
{
    struct class_14663e320 *v1;
    uint64_t v2;
    struct s_1445de660_33 *v3;
    uint32_t v4;
    void *v5;
    uint8_t local_30[32];

    v1 = (struct class_14663e320 *)sub_140d04ce0(a2->f0x80_32, ((void *)(*(uint64_u *)(a2->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)local_30;
        v1 = NULL;
    } else {
        ((struct class_14663e320 *)(v1))->ctor_2(a2);
        v2 = (uint64_t)local_30;
    }
    *(uint32_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v2)), v1);
    v3 = (struct s_1445de660_33 *)a1->f0x58_64;
    a1->f0x58_64 = (uint64_t)&v3->f0x20_32;
    v4 = *(uint32_u *)local_30;
    v3->f0x20_32 = v4;
    v5 = *(ptr_u *)&local_30[8];
    v3->f0x28_64 = (uint64_t)v5;
    *(uint128_u *)(((char *)((void *)v3)) + 48) = *(uint128_u *)&local_30[16];
    if ((v4 & 0x1e) >= 10) {
        if ((v4 >> 9) & 1) {
            sub_140d069b0(v5);
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_30)));
        } else {
            sub_145490100(((struct s_14041fc70_0 *)(local_30)));
            sub_145282af0(((struct s_14041fc70_0 *)(local_30)));
        }
    }
    return;
}
