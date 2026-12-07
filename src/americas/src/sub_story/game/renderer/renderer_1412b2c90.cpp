#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b2c90.h"
#include "americas/src/sub_story/game/task/ai_14005c400.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2070.h"
#include "americas/src/sub_story/game/task/ai_1402ec6e0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"
#include "americas/src/sub_story/game/network/network_145088850.h"

int32_t class_146678c90::vf5(struct s_14005c400_0 *a2)
{
    return sub_1412b2cb0(a2, ((struct s_140081150_36 *)(((char *)((void *)this)) + 208)));
}

int32_t sub_1412b2cb0(struct s_1412b2cb0_0 *a1, struct s_1412b2cb0_1 *a2)
{
    uint32_t v1, v8, v9, v10, v11, v12, v15;
    struct s_1412b2cb0_37 *v2;
    struct s_1412b2cb0_38 *v3;
    uint64_t v4, v6, v7, v17, v19, v21;
    struct s_1412b2cb0_36 *v5, *v20;
    struct s_1412b2cb0_32 *v13;
    struct s_1412b2cb0_33 *v14;
    uint8_t v16;
    struct s_1412b2cb0_34 *v18;
    uint16_t v22;

    if (a2->f0x40_8 != 4) {
        v1 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x14_32 << 2) + 0x156c8);
        v2 = (struct s_1412b2cb0_37 *)sub_1400f2070(a1, 1);
        v2->f0x0_64 = a2->f0x40_8 == 2 ? (uint64_t)sub_1448b1710 : (uint64_t)sub_1448b1760;
        v2->f0xc_16 = 1280;
        v2->f0x8_32 = 0;
        v3 = ((struct s_1400715f0_33 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x10_32 << 3) + 0x13148)));
        v4 = v3->f0xa_8;
        v3->f0xa_8 = v4 + 1;
        *(ptr_u *)(((char *)((void *)v3)) + (v4 << 3) + 16) = v2;
        v2->f0x8_16 = 1;
        v2->f0x28_32 = v1;
        v2->f0x30_32 = 0xffffffff;
        v5 = ((struct s_1402ec6e0_34 *)(*(ptr_u *)(a1->f0x28_64 + 128)));
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v6 = v5->f0x40_64;
        }
        v2->f0x38_64 = v6;
        v2->f0x40_64 = ((uint64_t)(sub_145089470(((struct s_14002dec0_33 *)(a1->f0x20_64)))));
        v2->f0x48_64 = (uint64_t)a2;
        v2->f0x50_16 = *(uint16_u *)(a1->f0x20_64 + 200);
        v2->f0x52_16 = *(uint16_u *)(a1->f0x20_64 + 202);
        v7 = a1->f0x10_32;
        *(ptr_u *)(((char *)((void *)a1)) + (v7 << 3) + 0x13148) = v2;
    } else {
        v8 = a1->f0x14_32;
        v9 = a1->f0x10_32;
        v10 = v8 - 1;
        v11 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v8 << 2) + 0x156c8);
        v12 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v10 << 2) + 0x156c8);
        v13 = (struct s_1412b2cb0_32 *)sub_1400f2070(a1, 3);
        v13->f0x0_64 = (uint64_t)sub_1448b17b0;
        v13->f0x8_32 = 0;
        v13->f0xc_16 = 1280;
        v14 = ((struct s_1400715f0_33 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v9 << 3) + 0x13148)));
        v15 = v9 - 1;
        v16 = v14->f0xa_8;
        v14->f0xa_8 = v16 + 1;
        *(ptr_u *)(((char *)((void *)v14)) + ((uint64_t)v16 << 3) + 16) = v13;
        v17 = (uint64_t)a1 + ((uint64_t)v15 << 3) + 0x13148;
        v18 = ((struct s_1400715f0_33 *)(*(ptr_u *)v17));
        v19 = v18->f0xa_8;
        v18->f0xa_8 = v19 + 1;
        *(ptr_u *)(((char *)((void *)v18)) + (v19 << 3) + 16) = v13;
        v13->f0x8_16 = 2;
        v13->f0x28_32 = v12;
        v13->f0x30_32 = v11;
        v20 = ((struct s_1402ec6e0_34 *)(*(ptr_u *)(a1->f0x28_64 + 128)));
        if (v20 == NULL) {
            v21 = 0;
        } else {
            v21 = v20->f0x40_64;
        }
        v13->f0x38_64 = v21;
        v13->f0x40_64 = ((uint64_t)(sub_145089470(((struct s_14002dec0_33 *)(a1->f0x20_64)))));
        v13->f0x48_64 = (uint64_t)a2;
        v13->f0x50_16 = *(uint16_u *)(a1->f0x20_64 + 200);
        v22 = *(uint16_u *)(a1->f0x20_64 + 202);
        v13->f0x52_16 = v22;
        *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v11 << 3) + 0x14a48) = v13;
        *(ptr_u *)v17 = v13;
        a1->f0x10_32 = v15;
        a1->f0x14_32 = v10;
        v7 = v22;
    }
    return v7;
}
