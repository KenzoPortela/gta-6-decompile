#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1412862c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_140188120.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145229410.h"

void class_146703e10::sub_1412862c0(uint128_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1412862c0_32 *v1;
    uint32_t v2;
    struct s_1412862c0_33 *v3;
    float v4, v5, v6, v12, v14, v15;
    uint64_t v7, v8;
    void *v9;
    uint128_t v10, v11, v13;

    this->f0x1d5_8 = this->f0x1d5_8 & 0xfe;
    v1 = (struct s_1412862c0_32 *)this->f0x8_64;
    if ((uint8_t)sub_140188120(v1, ((struct class_1463cda20 *)(this->f0x48_64))) != 0) {
        this->f0x1e0_32 = 0;
    } else {
        if (this->f0x278_32 != 0) {
            v2 = this->f0x274_32;
            v3 = ((struct s_1412862c0_33 *)(*(ptr_u *)(((char *)((void *)this)) + (int64_t)(int32_t)(v2 == 1 ? 0 : v2 + 1) * 24 + 584)));
        } else {
            v3 = NULL;
        }
        v4 = v1->f0x15c_f32;
        v5 = v1->f0x160_f32;
        if (!(v5 > v4)) {
            v6 = v4;
        } else {
            v7 = *(uint64_u *)&g_146df5b88;
            v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
            *(uint64_u *)&g_146df5b88 = v8;
            v6 = f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fff), (v5 - v4) * 3.051851e-5f, v4);
        }
        this->f0x1e0_f32 = v6;
        if ((v1->f0x158_8 & 2) == 0) {
            if (v3 == NULL) {
                return;
            }
            if ((*(uint8_t *)(v3->f0x8_64 + 44) & 2) == 0) {
                return;
            }
        }
        v9 = (void *)sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), __noarg, __noarg, ((void *)(a4)));
        if (v9 == NULL) {
            v10 = sub_145100b40(((struct class_146707380 *)(this)));
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v11);
            v12 = as_f32((uint32_t)v10) - as_f32((uint32_t)v11);
            v13 = insert128(v10, as_u32(v12 + as_f32(((uint32_t (*)(FD_ANYARGS))this->vt->vf53)(this))), 0, 32);
        } else {
            v13 = VCALL(v9, 4)(v9);
        }
        if (!(as_f32((uint32_t)v13) > 0.0f)) {
            this->f0x1d5_8 = this->f0x1d5_8 | 1;
            return;
        }
        v14 = this->f0x1e0_f32;
        v15 = as_f32((uint32_t)v13) - as_f32((uint32_t)a2);
        for (;;) {
            if (!(v14 > v15)) break;
            v15 = v15 + as_f32((uint32_t)v13);
        }
        this->f0x1e0_f32 = v15;
        this->f0x1d5_8 = this->f0x1d5_8 | 1;
    }
    return;
}
