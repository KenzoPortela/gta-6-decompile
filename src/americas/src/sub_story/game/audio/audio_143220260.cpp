#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143220260.h"
#include "americas/src/sub_story/game/audio/audio_14321e200.h"
#include "americas/src/sub_story/game/camera/camera_145ed6470.h"

void class_1463d9490::vf35(struct s_143220260_1 *a2, uint128_t a3)
{
    float v1, v2, v3, v4;
    uint128_t v5;
    void *v6;

    if (a2->f0x278_32 == 0 || a2->f0x2c8_32 != 0) {
        v1 = (float)(int32_t)a2->f0x25c_32;
        v2 = v1 * 0.0078125f;
        if (v2 != 0.0f) {
            v3 = v1 * 0.00013635385f * *(float_u *)(this->f0x3e0_64 + 60);
            this->f0x390_f32 = v3;
            v4 = f32_fma(-v3, as_f32((uint32_t)a3), this->f0x3e8_f32);
            v5 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v4 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4 + 3.1415927f), insert128(a3, as_u32(v4), 0, 32), insert128(a3, as_u32(v4 + 6.2831855f), 0, 32)), insert128(a3, as_u32(v4 + -6.2831855f), 0, 32));
            this->f0x3e8_32 = v5;
        } else {
            v5 = this->f0x3e8_32;
        }
    } else {
        this->f0x3e8_32 = 0;
        v5 = 0;
    }
    v6 = ((char *)((void *)this)) + 32;
    sub_145ed6470(v6, v5, sub_14321e820(*(uint32_u *)(this->f0x3e0_64 + 68)), 0.0f); return;
}
