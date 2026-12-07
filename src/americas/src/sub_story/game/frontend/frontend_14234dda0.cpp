#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14234dda0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/camera/camera_14080b2c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/control/control_1422f98c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14234db00.h"
#include "americas/src/sub_story/game/audio/audio_142a80400.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

int8_t class_1461bcf30__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14234dee0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b5ec0__vf3(((uint64_t)((struct class_1461b5ec0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461bcf30__vf4(uint64_t a1, void *a2)
{
    sub_14234dee0(a2);
    return a2;
}

void *class_1461bcf30::vf5(void *a2)
{
    class_1461b5ec0__vf4(((uint64_t)((struct class_1461b5ec0 *)__noarg)), a2);
    return a2;
}

uint64_t class_1461bcf30::vf7(uint128_t a2)
{
    struct s_14080b2c0_0 *v1;
    uint128_t v2;

    v1 = (struct s_14080b2c0_0 *)this->f0x30_64;
    ((void (*)(FD_ANYARGS))sub_14234de60)(v1,   &v2);
    return sub_14234de80(v1, insert128(a2, as_u32(f32_fma(as_f32((uint32_t)a2), this->f0x48_f32, as_f32((uint32_t)v2))), 0, 32));
}

void sub_14234de60(struct s_14080b2c0_0 *a1)
{
    sub_14080b2c0(a1);
    return;
}

uint64_t sub_14234de80(struct s_14530dc70_0 *a1, uint128_t a2)
{
    return sub_142a80400(((struct s_14050c330_0 *)(sub_14530dc70(a1))), a2);
}

void *class_1461b5ec0__vf4(uint64_t a1, void *a2)
{
    sub_14234ded0(a2);
    return a2;
}

void sub_14234ded0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146865040;
    return;
}

void sub_14234dee0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146862f78;
    return;
}

int8_t class_1461b5ec0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14234ded0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}
