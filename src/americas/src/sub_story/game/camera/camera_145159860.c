#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145159860.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/camera/camera_14515ba70.h"

struct s_145159920_0 *sub_145159860(struct s_145159860_0 *a1, struct s_145159920_1 *a2)
{
    struct s_145159920_0 *v1;

    v1 = (struct s_145159920_0 *)sub_14515ba70(a1, 1);
    sub_145159920(v1, a2);
    if (__builtin_expect(!!(a1->f0x38_64 != 0), 0)) {
        return v1;
    }
    return sub_1451598a0(a1);
}

uint64_t sub_1451598a0(struct s_1451598f0_1 *a1)
{
    return sub_1451598f0(sub_1451598c0(a1), a1);
}

void *sub_1451598c0(void *a1)
{
    return *(ptr_u *)(sub_1451598e0(a1) + 24);
}

void *sub_1451598e0(uint64_t a1)
{
    return (void *)(a1 & 0xfffffffffffff000);
}

struct s_1451598f0_16 *sub_1451598f0(struct s_1451598f0_0 *a1, struct s_1451598f0_1 *a2)
{
    struct s_1451598f0_16 *v1;

    a2->f0x38_64 = a1->f0x28_64;
    a2->f0x40_64 = (uint64_t)&a1->f0x28_64;
    v1 = (struct s_1451598f0_16 *)a1->f0x28_64;
    v1->f0x8_64 = (uint64_t)&a2->f0x38_64;
    a1->f0x28_64 = (uint64_t)&a2->f0x38_64;
    return v1;
}

void sub_145159920(struct s_145159920_0 *a1, struct s_145159920_1 *a2)
{
    a1->f0x10_32 = a2->f0x0_32;
    a1->f0x14_32 = a2->f0x4_32;
    a1->f0x18_32 = a2->f0x8_32;
    a1->f0x1c_32 = a2->f0xc_32;
    a1->f0x20_32 = a2->f0x10_32;
    a1->f0x24_32 = a2->f0x14_32;
    a1->f0x28_32 = a2->f0x18_32;
    a1->f0x2c_32 = a2->f0x1c_32;
    return;
}
