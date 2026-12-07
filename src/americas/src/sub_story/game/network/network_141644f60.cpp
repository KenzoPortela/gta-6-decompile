#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141644f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/system/system_1409d5140.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/network/network_140d64990.h"
#include "americas/src/sub_story/game/network/network_141224430.h"
#include "americas/src/sub_story/game/network/network_141645070.h"

struct s_141644f60_1 *sub_141644f60(struct s_141644f60_0 *a1, struct s_141644f60_1 *a2, struct s_141644f60_2 *a3, uint64_t a4)
{
    struct s_141644f60_36 *v1;
    uint64_t v2;
    uint64_t local_28;

    v1 = ((struct s_141644f60_36 *)(*(ptr_u *)(((char *)(sub_140d64af0(((struct class_14663e220 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 536) + 208)))))) + 40)));
    sub_141644ff0(((void *)(*(uint64_u *)(v1->f0x98_64 + 72))), ((struct class_14663e220 *)(v1->f0xe0_64)), &local_28, a1, a3->f0x10_64, a4);
    v2 = local_28;
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    sub_140d04cd0(a2, ((void *)(v2)));
    return a2;
}

void sub_141644ff0(void *a1, struct s_140d04dc0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    struct s_141644ff0_32 *v2;
    struct class_146749ad0 *v3;

    v1 = a5;
    v2 = (struct s_141644ff0_32 *)a6;
    v3 = (struct class_146749ad0 *)VCALL(a1, 10)(a1, 96, 0);
    if (v3 != NULL) {
        ((struct class_146732690 *)((struct class_146732690 *)v3))->ctor_2(a2);
        v3->f0x48_64 = v1;
        v3->f0x50_64 = (uint64_t)v2;
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
        v3->vt = ((struct class_146749ad0_vtbl *)((void *)&g_146749ad0));
        v3->f0x58_64 = (uint64_t)a4;
    }
    *(ptr_u *)a3 = v3;
    return;
}
