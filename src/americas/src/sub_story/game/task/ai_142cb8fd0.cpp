#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cb8fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_142cb8ec0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"

void class_146353550::vf11()
{
    if (__builtin_expect(!!(this->f0x68_64 == 0 || this->f0x108_32 == 0), 1)) {
        return;
    }
    this->sub_142cb9040(); return;
}

void *class_146353550::vf12(void *a2)
{
    struct s_142cb8ff0_32 *v1;
    void *v2;

    v1 = (struct s_142cb8ff0_32 *)this->f0x68_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x18_64;
        if (v2 != NULL) {
            VCALL(v2, 4)(v2);
            return a2;
        }
    }
    *(uint128_t *)a2 = 0;
    return a2;
}

struct class_14659e650 *class_146353550__vf39(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a0f288));
}

__regs_t class_146353550::sub_142cb9040()
{
    uint128_t xmm0;
    uint32_t v1, v3, v4;
    struct s_142cb9040_32 *v2;
    void *v5;
    uint64_t v6;

    v1 = this->f0x104_32;
    if (v1 == 0x1ffff) {
        return __tailcall(sub_14012e600(((struct s_14012e600_0 *)(((char *)((void *)this)) + 264))));
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return __tailcall(sub_14012e600(((struct s_14012e600_0 *)(((char *)((void *)this)) + 264))));
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return __tailcall(sub_14012e600(((struct s_14012e600_0 *)(((char *)((void *)this)) + 264))));
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = sub_144e24670(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
        if (v6 == 0) {
            return __tailcall(this->sub_142cb90d0());
        }
        return __regs(  v6,   xmm0);
    }
    return __tailcall(sub_14012e600(((struct s_14012e600_0 *)(((char *)((void *)this)) + 264))));
}

uint64_t class_146353550::sub_142cb90d0()
{
    uint32_t v1, v3, v4, v5, v8;
    struct s_142cb90d0_32 *v2;
    void *v6;
    struct s_142cb90d0_33 *v7;

    v1 = this->f0x104_32;
    if (v1 == 0x1ffff) {
        this->f0x104_32 = 0x1ffff;
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14012e600)(((struct s_14012e600_0 *)(((char *)((void *)this)) + 264)))));
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        this->f0x104_32 = 0x1ffff;
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14012e600)(((struct s_14012e600_0 *)(((char *)((void *)this)) + 264)))));
    }
    v5 = v4 & 0x7fe0000;
    if (v5 != (v1 & 0xfffe0000)) {
        this->f0x104_32 = 0x1ffff;
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14012e600)(((struct s_14012e600_0 *)(((char *)((void *)this)) + 264)))));
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        this->f0x104_32 = 0x1ffff;
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14012e600)(((struct s_14012e600_0 *)(((char *)((void *)this)) + 264)))));
    }
    v7 = (struct s_142cb90d0_33 *)sub_144e24670(*(uint32_u *)(((char *)(v6)) + v3 * v2->f0x8_32 + 156));
    if (v7 != NULL) {
        v8 = v7->f0x14_32;
        if (((uint8_t)v8 & 8) != 0) {
            v7->f0x14_32 = v8 & 0xfffffff7;
            if ((v7->f0x30_64 | v7->f0x20_64) != 0) {
                ((fn_t)v7->f0x38_64)(((char *)((void *)v7)) + 32, 35, v6, v5);
            }
        }
    }
    this->f0x104_32 = 0x1ffff;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14012e600)(((struct s_14012e600_0 *)(((char *)((void *)this)) + 264)))));
}
