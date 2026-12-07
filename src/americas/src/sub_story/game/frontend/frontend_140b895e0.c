#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b895e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89800.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89910.h"

void sub_140b895e0(struct class_146342a00 *a1)
{
    sub_140b89670(a1, 0.0, 0.0);
    if (1e-6f > as_f32((uint32_t)sub_140b89800(a1->f0x318_32, a1->f0x31c_32))) {
        sub_14098c9b0((void *)a1 + 792);
    }
    if (1e-6f > as_f32((uint32_t)sub_140b89800(a1->f0x320_32, a1->f0x324_32))) {
        sub_14098c9b0((void *)a1 + 800); return;
    }
    return;
}

void sub_140b89670(struct class_146342a00 *a1, float a2, float a3)
{
    uint32_t v1, v2, v4, v8, v9, v11;
    struct s_140b89670_32 *v3;
    float v5, v12;
    uint128_t v6, v7, v13, v14;
    struct s_140b89670_33 *v10;

    v1 = a1->f0x31c_32;
    if (v1 != 0) {
        v2 = a1->f0x318_32;
        if (v2 != 0x1ffff) {
            v3 = *(ptr_u *)&g_14abb6918;
            v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
            if ((~v4 & v3->f0x30_32) == 0) {
                if ((v4 & 0x7fe0000) == (v2 & 0xfffe0000) && v3->f0x0_64 != 0) {
                    v5 = *(float_u *)&g_14abbef4c;
                    v6 = sub_140b89800(v2, v1);
                    v7 = exp2f(v5 * -8.0f);
                    sub_140b89910((void *)a1 + 792, a1->f0x31c_32, insert128(v6, as_u32(f32_fma(as_f32((uint32_t)v7), as_f32((uint32_t)v6) - a2, a2)), 0, 32));
                }
            }
        }
    }
    v8 = a1->f0x324_32;
    if (v8 == 0) {
        return;
    }
    v9 = a1->f0x320_32;
    if (v9 == 0x1ffff) {
        return;
    }
    v10 = *(ptr_u *)&g_14abb6918;
    v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v9 & 0x1ffff) << 2));
    if ((~v11 & v10->f0x30_32) == 0) {
        if ((v11 & 0x7fe0000) == (v9 & 0xfffe0000) && v10->f0x0_64 != 0) {
            v12 = *(float_u *)&g_14abbef4c;
            v13 = sub_140b89800(v9, v8);
            v14 = exp2f(v12 * -8.0f);
            sub_140b89910((void *)a1 + 800, a1->f0x324_32, insert128(v13, as_u32(f32_fma(as_f32((uint32_t)v14), as_f32((uint32_t)v13) - a3, a3)), 0, 32)); return;
        }
    }
    return;
}
