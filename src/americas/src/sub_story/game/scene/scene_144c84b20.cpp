#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144c84b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae6420.h"
#include "americas/src/sub_story/game/audio/audio_143c43ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_144c84a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

void class_14670e1a0::vf41(uint64_t a2, uint32_t a3)
{
    float v1, v9, v12, v14, v17, v18, v19;
    bool v2;
    struct s_144c84b20_32 *v3;
    struct s_143ae64c0_0 *v4;
    uint128_t v5, v6, v7, v8, v10, v11, v15, v16, v20;
    uint32_t v13;

    if (a3 != 1) {
        return;
    }
    v1 = this->f0x98_f32;
    v2 = f32_unordered(v1, 3.4028235e38f);
    if (!f32_lessgreater(v1, 3.4028235e38f) && !v2) {
        return;
    }
    v3 = (struct s_144c84b20_32 *)sub_143c43ee0(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_143ae64c0_0 *)sub_144fbbe70(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = sub_145100b40(((struct class_146707380 *)(this)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v6);
    if (!(1e-5f > as_f32((uint32_t)v5) - as_f32((uint32_t)v6))) {
        v7 = sub_145100b40(((struct class_146707380 *)(this)));
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v8);
        v9 = this->f0x40_f32;
        v10 = sub_145100b40(((struct class_146707380 *)(this)));
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v11);
        v12 = as_f32((uint32_t)v10) - as_f32((uint32_t)v11);
        if (v12 != 0.0f) {
            v13 = -(int32_t)(v9 < 0.0f);
            v14 = f32_min_x86(as_f32((uint32_t)v7) - as_f32((uint32_t)v8), v9);
            v15 = sub_145100b40(((struct class_146707380 *)(this)));
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v16);
            v17 = as_f32(~v13 & as_u32(v14)) / (as_f32((uint32_t)v15) - as_f32((uint32_t)v16));
            v18 = as_f32((uint32_t)~(int32_t)-(int32_t)(v17 < 0.0f) & as_u32(f32_min_x86(1.0f, v17)));
        } else {
            v18 = 0.0f;
        }
        v19 = this->f0x98_f32;
        v20 = (uint128_t)as_u32(f32_fma(v18, *(float_u *)(this->f0x8_64 + 56) - v19, v19));
    } else {
        v20 = *(uint32_u *)(this->f0x8_64 + 56);
    }
    sub_144c84cd0(v4, v20); return;
}

uint64_t class_14670e1a0::vf44()
{
    uint64_t v1;

    v1 = sub_14544ed30(8, 16);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v1;
    return sub_140c92be0(((struct class_146707380 *)(this)), 1);
}

void sub_144c84cd0(struct s_143ae64c0_0 *a1, uint128_t a2)
{
    sub_143ae64c0(a1, a2, 1, 2, 0);
    return;
}
