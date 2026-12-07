#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14419e740.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/task/ai_144171a20.h"

void class_1465b0eb0::vf11()
{
    struct s_14419e740_32 *v1, *v2, *v4;
    void *v3, *v9;
    uint8_t v5;
    uint64_t v6, v7;
    uint32_t v8;
    uint128_t local_28;

    if (this->f0x30_64 == 0) {
        return;
    }
    v1 = (struct s_14419e740_32 *)this->f0x20_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x77dcf630)   == 0) {
        return;
    }
    v2 = (struct s_14419e740_32 *)this->f0x20_64;
    VCALL(v2, 11)(v2, this->f0x30_64);
    v3 = (void *)this->f0x30_64;
    v4 = (struct s_14419e740_32 *)this->f0x20_64;
    if (*(uint8_t *)(((char *)(v3)) + 48) == 2) {
        v5 = *(uint8_t *)(((char *)(v3)) + 250);
        if (v5 <= 6 && ((uint32_t)98 >> ((uint32_t)v5 & 0x1f)) & 1) {
            v6 = *(uint64_u *)&g_146df5b88;
            v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
            *(uint64_u *)&g_146df5b88 = v7;
            v8 = (uint32_t)(this->f0x58_32 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v7 & 0x7fff) * 6.1035156e-5f) + 1) % 3;
            this->f0x5c_32 = v8;
            sub_144188da0(((struct s_144188da0_0 *)(v4)), v8);
        }
    }
    VCALL(v4, 35)(v4, this->f0x44_32);
    v4->f0x578_8 = v4->f0x578_8 | 4;
    v4->f0x579_8 = (v4->f0x579_8 & 0xfd) | (*(uint8_t *)(this->f0x60_64 + 72) << 1);
    v9 = (void *)this->f0x38_64;
    if (v9 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 8))(v9, &local_28)   != 0) {
            *(uint128_t *)(((char *)((void *)v4)) + 1184) = local_28;
            v4->f0x579_8 = v4->f0x579_8 | 4;
        }
    }
    return;
}
