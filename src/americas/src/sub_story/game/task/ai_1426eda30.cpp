#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426eda30.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/vfx/vfx_14253df80.h"
#include "americas/src/sub_story/game/task/ai_1426ed990.h"

struct class_1462184c0 *class_1462184c0::vf1()
{
    struct class_1462184c0 *v1;
    uint32_t v2;
    uint8_t local_28[24];

    v1 = (struct class_1462184c0 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = this->f0xb8_32;
        *(uint64_u *)&local_28[16] = this->f0xb0_64;
        *(uint128_t *)local_28 = *(uint128_u *)(((char *)((void *)this)) + 160);
        ((struct class_1462184c0 *)(v1))->ctor(((struct s_140001830_35 *)(local_28)), v2, ((struct s_14026d4b0_1 *)(((char *)((void *)this)) + 192)));
    }
    return v1;
}
