#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141581920.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/control/control_1409d25f0.h"
#include "americas/src/sub_story/game/task/ai_140ac4660.h"
#include "americas/src/sub_story/game/scene/scene_141581780.h"
#include "americas/src/sub_story/game/scene/scene_141581790.h"
#include "americas/src/sub_story/game/scene/scene_1415817a0.h"

int32_t class_1466263c0::vf2(struct s_141581920_1 *a2)
{
    uint64_t rbx;
    struct s_141581920_32 *v1;
    uint8_t v2;
    uint32_t v3;
    struct s_141581780_0 *v4;
    void *v5;
    uint64_t v6;
    uint128_t v7;

    v1 = (struct s_141581920_32 *)a2->f0x4b0_64;
    v2 = (this->f0x4b8_64 == (uint64_t)v1) & ((int32_t)v1->f0x5e0_32 > 0);
    v3 = (rbx & 0xffffffffffffff00) | v2;
    if (v2 == 1) {
        v4 = (struct s_141581780_0 *)a2->f0x4a0_64;
        v5 = ((char *)((void *)this)) + 40;
        v6 = sub_141581780(v4);
        v7 = sub_141581790(((struct s_140006c10_32 *)(v4)));
        sub_1415817a0(((struct s_140bf2610_0 *)(v5)), a2->f0x4b8_f64 - this->f0x468_f64, insert128(v7, as_u64((double)as_f32((uint32_t)v7)), 0, 64), (uint32_t)v6);
    }
    return v3;
}
