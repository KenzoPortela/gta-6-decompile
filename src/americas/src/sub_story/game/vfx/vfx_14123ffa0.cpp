#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14123ffa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/task/ai_14005c400.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2070.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"

struct s_1400715f0_16 *class_146677f00::vf5(struct s_14005c400_0 *a2)
{
    void *v1, *v2;

    v1 = ((char *)((void *)this)) + 88;
    sub_14005c400(a2, ((struct s_140034e90_1 *)(this->f0x48_64)), v1);
    sub_14005c400(a2, ((struct s_140034e90_1 *)(this->f0x50_64)), v1);
    sub_141240020(a2, this->f0x40_32, this->f0x44_32);
    v2 = ((char *)((void *)this)) + 96;
    sub_1400715f0(a2, ((struct s_140034e90_1 *)(this->f0x50_64)), v2, 1, 0);
    return (struct s_1400715f0_16 *)sub_1400715f0(a2, ((struct s_140034e90_1 *)(this->f0x48_64)), v2, 1, 0);
}

void sub_141240020(struct s_141240020_0 *a1, float a2, float a3)
{
    uint32_t v1, v3, v4, v5, v7, v9;
    uint64_t v2;
    struct s_141240020_32 *v6;
    struct s_141240020_33 *v8;
    uint8_t v10, v12, v14;
    struct s_141240020_34 *v11;
    struct s_141240020_35 *v13;

    v1 = a1->f0x14_32;
    v2 = a1->f0x30_64;
    v3 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 2) + 0x156c8);
    v4 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(v1 - 1) << 2) + 0x156c8);
    v5 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(v1 - 2) << 2) + 0x156c8);
    v6 = (struct s_141240020_32 *)sub_1400f2070(a1, 7);
    v6->f0x0_64 = (uint64_t)sub_1448aec60;
    v6->f0x8_32 = 0;
    v6->f0xc_16 = 1280;
    v7 = a1->f0x10_32;
    v8 = ((struct s_1400715f0_33 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v7 << 3) + 0x13148)));
    v9 = v7 - 2;
    v10 = v8->f0xa_8;
    v8->f0xa_8 = v10 + 1;
    *(ptr_u *)(((char *)((void *)v8)) + ((uint64_t)v10 << 3) + 16) = v6;
    a1->f0x10_32 = v9;
    v11 = ((struct s_1400715f0_33 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)(v7 - 1) << 3) + 0x13148)));
    v12 = v11->f0xa_8;
    v11->f0xa_8 = v12 + 1;
    *(ptr_u *)(((char *)((void *)v11)) + ((uint64_t)v12 << 3) + 16) = v6;
    v13 = ((struct s_14002dec0_33 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v9 << 3) + 0x13148)));
    v14 = v13->f0xa_8;
    v13->f0xa_8 = v14 + 1;
    *(ptr_u *)(((char *)((void *)v13)) + ((uint64_t)v14 << 3) + 16) = v6;
    v6->f0x8_16 = 3;
    v6->f0x28_32 = v5;
    v6->f0x30_32 = v4;
    v6->f0x38_32 = v3;
    v6->f0x40_64 = v2 + 60;
    v6->f0x48_f32 = a1->f0x18_f32 * 30.0f;
    v6->f0x50_32 = as_u32(a2);
    v6->f0x58_32 = as_u32(a3);
    v6->f0x60_16 = *(uint16_u *)(a1->f0x20_64 + 200);
    v6->f0x62_16 = *(uint16_u *)(a1->f0x20_64 + 202);
    *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x10_32 << 3) + 0x13148) = v6;
    return;
}
