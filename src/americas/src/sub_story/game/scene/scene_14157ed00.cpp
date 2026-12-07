#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14157ed00.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"

int8_t class_146415e10::vf151(void *a2)
{
    struct s_14157ed00_32 *v1;
    uint128_t v2, v3, v5;
    float v4;

    v1 = (struct s_14157ed00_32 *)sub_1401d6090(((struct class_146413570 *)(this)));
    v2 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)(((char *)((void *)this)) + 576));
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v1->f0x364_f32;
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    return v4 * v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
}
