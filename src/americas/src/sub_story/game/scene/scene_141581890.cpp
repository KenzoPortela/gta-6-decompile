#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141581890.h"
#include "americas/src/sub_story/game/peds/peds_1403929d0.h"
#include "americas/src/sub_story/game/task/ai_140ac4660.h"
#include "americas/src/sub_story/game/scene/scene_1415816e0.h"
#include "americas/src/sub_story/game/scene/scene_141581780.h"
#include "americas/src/sub_story/game/scene/scene_141581790.h"
#include "americas/src/sub_story/game/scene/scene_1415817a0.h"

int8_t class_1466266f0::vf2(struct s_1415816e0_1 *a2)
{
    void *v1, *v2, *v4;
    struct s_141581780_0 *v3;
    uint64_t v5;
    uint128_t v6;

    v1 = (void *)this->f0x4b8_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 2))(v1)   != 0) goto L_1415818b9;
    }
    v2 = (void *)this->f0x4c0_64;
    if (v2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 2))(v2)   == 0) {
        return 0;
    }
L_1415818b9:
    v3 = (struct s_141581780_0 *)a2->f0x4a0_64;
    v4 = ((char *)((void *)this)) + 40;
    v5 = sub_141581780(v3);
    v6 = sub_141581790(((struct s_140006c10_32 *)(v3)));
    sub_1415817a0(((struct s_140bf2610_0 *)(v4)), a2->f0x4b8_f64 - this->f0x468_f64, insert128(v6, as_u64((double)as_f32((uint32_t)v6)), 0, 64), (uint32_t)v5);
    return 1;
}
