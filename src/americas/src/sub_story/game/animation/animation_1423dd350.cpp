#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423dd350.h"
#include "americas/src/sub_story/game/task/ai_14058eb40.h"

float class_1462b4ca0::vf25()
{
    struct s_1423dd350_32 *v1;
    uint32_t v2;
    void *v3;
    uint128_t v4;

    v1 = (struct s_1423dd350_32 *)this->f0x60_64;
    v2 = 0;
    while (v1 != NULL) {
        v3 = (void *)v1->f0x0_64;
        v4 = VCALL(v3, 25)(v3);
        v1 = (struct s_1423dd350_32 *)v1->f0x8_64;
        v2 = as_u32(as_f32((uint32_t)v4) + as_f32(v2));
    }
    return as_f32(v2);
}
