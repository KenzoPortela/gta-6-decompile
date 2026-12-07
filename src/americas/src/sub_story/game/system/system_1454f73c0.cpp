#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f73c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/text/text_1410fe5c0.h"
#include "americas/src/sub_story/game/animation/animation_145220ed0.h"

void class_14653e240::vf9(struct s_14002cd70_0 *a2)
{
    uint64_t v1, v2;
    uint32_t v3;
    struct s_1454f73c0_32 *v4;
    float v5, v6;

    ((struct class_146535450 *)((struct class_146535450 *)this))->vf9(a2);
    v1 = this->f0x8_64;
    v2 = v1 & 0xfffffffffffffff0;
    if (a2->f0x155_8 == 13) {
        v3 = this->f0x238_32;
        if ((v3 >> 9) & 1) {
            if (((v3 & 0x100) | (this->f0x220_32 & 0x8000)) != 0) {
                v4 = (struct s_1454f73c0_32 *)this->f0x860_64;
                if (v4->f0x156_8 != 1) {
                    sub_1410fe5c0(v1, v4);
                }
            }
        }
    }
    if (*(uint64_u *)(v2 + 56) == (uint64_t)a2) {
        v5 = this->f0x800_f32;
        v6 = this->f0x804_f32;
        this->f0x808_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v5 <= v6), (uint128_t)as_u32(v5 - v6), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
    }
    return;
}
