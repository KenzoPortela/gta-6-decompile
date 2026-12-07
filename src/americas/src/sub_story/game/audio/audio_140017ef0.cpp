#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140017ef0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_140018120.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/audio/audio_144f1e280.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8a40.h"

void class_1465f7d30::vf13(uint32_t a2, struct s_144fb9080_1 *a3)
{
    uint16_t v1;
    void *v2, *v3, *v4;
    v256_t v5, v6;
    uint8_t local_88[84];

    if (((this->f0x200_64 == 0) & (this->f0x220_16 == 0) & (this->f0x222_16 == 0) & eq1_256(*(v256_u *)(((char *)((void *)this)) + 480), v256(0, 0, 0, 0))) != 1 || (int32_t)this->f0x21c_32 > 0 || this->f0x218_32 != -1 || this->f0x226_8 != 100) {
        this->f0x22b_8 = this->f0x22b_8 | 1;
        this->f0x227_8 = 1;
    }
    sub_140018040(this);
    sub_144fb8b40(this, a2);
    v1 = this->f0xb4_16;
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)&g_14ab73aa0;
        if (v2 != NULL) {
            v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v3 != NULL) {
                v4 = ((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a88;
                sub_144fb9080(this, a3, __noarg, __noarg);
                sub_144ead240(v4, this->f0x30_64);
                *(uint32_u *)(((char *)(v4)) + 76) = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, a2);
                v5 = *(v256_u *)a3;
                v6 = *(v256_u *)(((char *)((void *)a3)) + 52);
                *(v256_u *)&local_88[32] = *(v256_u *)(((char *)((void *)a3)) + 32);
                *(v256_u *)local_88 = v5;
                *(v256_u *)&local_88[52] = v6;
                sub_144f1e2c0(((struct class_1465f7e20 *)(v4)), a2, ((struct s_144ddab50_2 *)(local_88)));
            }
        }
    }
    return;
}

void sub_140018040(struct class_1465f7d30 *a1)
{
    uint64_t v1;
    uint16_t v2;
    uint32_t v3, v6, v7;
    int32_t v4, v5, v8;
    uint8_t local_4c[4];
    uint8_t local_48[4];
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    sub_144fb8c70(a1, &local_3c, &local_40, local_4c, ((uint64_t)(&local_44)), ((uint64_t)(local_48)));
    v1 = sub_144ddb760(((struct class_1465f7e20 *)(a1)), __noarg, __noarg, __noarg);
    v2 = a1->f0x8c_16;
    v3 = (uint32_t)sub_144ddb6f0(((struct class_1465f7e20 *)(a1)), __noarg, __noarg, __noarg) + (uint32_t)v1 + v2;
    v4 = v3 - (uint32_t)sub_140018120(a1->f0x20_64, a1->f0x28_32);
    v5 = v4 > 30 ? v4 : 0;
    a1->f0x1c4_32 = v5;
    v6 = v5 + local_3c;
    a1->f0x1c8_32 = v6;
    v7 = v6 + local_40;
    a1->f0x1cc_32 = v7;
    v8 = local_44;
    a1->f0x1d0_32 = v8 > -1 ? v7 + v8 : 0xffffffff;
    a1->f0x1b8_64 = 0x3f8000003f800000;
    a1->f0x1c0_32 = 0x3f800000;
    return;
}
