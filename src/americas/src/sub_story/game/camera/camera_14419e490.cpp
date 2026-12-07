#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14419e490.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ecc470.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

void class_1465b0e00::vf4(uint8_t a2)
{
    void *v1;
    int32_t v2;
    uint32_t v3, v8, v9;
    uint64_t v4, v6, v7;
    struct s_14419e490_33 *v5;

    this->f0x6a_8 = a2;
    if (a2 == 0) {
        this->f0x68_8 = 0;
        return;
    }
    v1 = *(ptr_u *)(((char *)(sub_145073c10())) + 568);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x1f13c983)   != 0) {
        v2 = this->f0x64_32;
        if (v2 > 0) {
            v3 = v2;
        } else {
            v4 = *(uint64_u *)&g_146df5b88;
            v5 = (struct s_14419e490_33 *)this->f0x58_64;
            v6 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
            v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
            this->f0x60_32 = f32_to_i32_trunc((float)(int32_t)v5->f0x4c_32 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v6 & 0x7fff));
            v8 = v5->f0x50_32;
            v9 = v5->f0x54_32;
            *(uint64_u *)&g_146df5b88 = v7;
            v3 = f32_to_i32_trunc((float)(int32_t)(v9 - v8) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v7 & 0x7fff)) + v8;
        }
        this->f0x64_32 = v3 - *(uint32_u *)&g_14a958368;
    }
    this->f0x68_8 = 0;
    return;
}
