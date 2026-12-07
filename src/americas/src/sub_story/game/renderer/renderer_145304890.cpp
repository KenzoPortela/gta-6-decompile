#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145304890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/audio/audio_14480dad0.h"
#include "americas/src/sub_story/game/script/script_14516ed10.h"
#include "americas/src/sub_story/game/vfx/vfx_1452a4720.h"

void class_14667f140::vf3(struct s_140001140_32 *a2, struct s_140001140_32 *a3)
{
    uint128_t xmm2;
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4, v6;
    struct s_145304890_32 *v5;
    float v7, v8, v9;
    uint128_t v10, v11, v12;

    v1 = this->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a3->f0x8_64;
    v3 = (void *)a2->f0x8_64;
    v4 = 0;
    v5 = (struct s_145304890_32 *)this->f0x10_64;
    do {
        v6 = v4 << 2;
        v7 = f32_round_floor(as_f32((uint32_t)sub_1452a59f0(v5, *(uint32_u *)(((char *)(v2)) + v6), xmm2)));
        v8 = v5->f0x14_f32;
        v9 = 1.0f + v7;
        if (!(v9 >= v8)) {
            v10 = insert128(0x3f800000, as_u32(v9), 0, 32);
        } else {
            v10 = insert128(0x3f800000, as_u32(v9 - v8 + v5->f0x10_f32), 0, 32);
        }
        ((__regs_t (*)(FD_ANYARGS))sub_14516ed10)(v5, v7,   &v11);
        ((__regs_t (*)(FD_ANYARGS))sub_14516ed10)(v5, v10,   &v12);
        if (as_f32((uint32_t)v11) >= as_f32((uint32_t)v12)) {
            v12 = insert128(v12, as_u32(as_f32((uint32_t)v12) + v5->f0x18_f32), 0, 32);
        }
        *(float_u *)(((char *)(v3)) + v6) = as_f32((uint32_t)v12) - as_f32((uint32_t)v11);
        v4 = v4 + 1;
        v5 = ((struct s_14480db70_32 *)(((char *)((void *)v5)) + 32));
        xmm2 = __clobbered_xmm2;
    } while (v1 != v4);
    return;
}
