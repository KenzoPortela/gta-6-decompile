#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14213eb30.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"

uint64_t class_1466d6640::vf137(struct s_140003340_36 *a2)
{
    uint32_t v1, v3;
    float v2;

    v1 = a2->f0xc_32;
    if (v1 == 5) {
        v2 = a2->f0x0_f32;
        if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2))) {
            return ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf137(((struct s_1409027d0_1 *)(a2)));
        }
    } else if (v1 != 0) {
        return ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf137(((struct s_1409027d0_1 *)(a2)));
    }
    v3 = this->f0xd0_32 & 0x1fc0000;
    if (v3 == 0x100000) {
        return ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf137(((struct s_1409027d0_1 *)(a2)));
    }
    return v3;
}
