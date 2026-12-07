#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1446177c0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b73f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea71a0.h"

struct s_140118050_0 *class_1466412f0::class_146641770__vf3_off1(struct s_140118050_0 *a2)
{
    uint128_t v1;

    ((uint128_t (*)(FD_ANYARGS))sub_14014c010)(*(uint32_u *)(((char *)((void *)this)) + 112),   &v1);
    sub_1446177f0(this, a2, v1);
    return a2;
}

void sub_1446177f0(struct class_1466412f0 *a1, struct s_1407b73f0_0 *a2, uint128_t a3)
{
    v256_t v1;
    uint8_t local_48[64];

    v1 = *(v256_u *)(((char *)((void *)a1)) + 32);
    *(v256_u *)&local_48[32] = *(v256_u *)(((char *)((void *)a1)) + 64);
    *(v256_u *)local_48 = v1;
    sub_1407b73f0(a2, a3, ((struct s_140118050_0 *)(local_48)), ((struct s_140118050_0 *)(((char *)((void *)a1)) + 128)), 0, 0);
    return;
}
