#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142578990.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1425788e0.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"

int8_t class_1461fd3e0::vf4(void *a2, void *a3)
{
    int32_t v1, v7, v8, v9, v10;
    struct s_142578990_32 *v2;
    uint32_t v3, v5, v13;
    uint8_t v4;
    void *v6;
    uint64_t v11, v12;

    v1 = this->f0x310_32;
    if (v1 != -1) {
        if ((int32_t)this->f0x318_32 >= 1) {
            v2 = (struct s_142578990_32 *)sub_144f0eb80(*(uint32_u *)(((char *)((void *)this)) + (int64_t)v1 * 12 + 12), 0);
            if (v2 == NULL) {
                this->f0x310_32 = 0xffffffff;
                v3 = 0;
                v4 = 0;
                this->f0x318_32 = v3;
                return v4;
            }
            v5 = this->f0x318_32;
            goto L_b14;
        }
    }
    v6 = ((char *)((void *)this)) + 12;
    this->f0x310_32 = v1 + 1;
    do {
        v7 = this->f0x310_32;
        if (v7 >= (int32_t)this->f0x8_32) {
            this->f0x310_32 = 0xffffffff;
            v3 = 0;
            v4 = 0;
            this->f0x318_32 = v3;
            return v4;
        }
        v2 = (struct s_142578990_32 *)sub_144f0eb80(*(uint32_u *)(((char *)(v6)) + (int64_t)v7 * 12), 0);
        if (v2 == NULL) {
            v5 = this->f0x318_32;
        } else {
            v8 = this->f0x30c_32;
            v9 = *(uint32_u *)(((char *)(v6)) + (int64_t)(int32_t)this->f0x310_32 * 12 + 8);
            if (v8 == 100) {
                v5 = v9;
            } else {
                v5 = f32_to_i32_trunc((float)v8 * 0.01f * (float)v9);
            }
            this->f0x318_32 = v5;
        }
        if (v5 == 0) {
            this->f0x310_32 = this->f0x310_32 + 1;
            v2 = NULL;
        }
    } while (v2 == NULL);
L_b14:
    if (v5 == 0) {
        return 0;
    }
    v10 = *(uint32_u *)(((char *)((void *)this)) + (int64_t)(int32_t)this->f0x310_32 * 12 + 20);
    if (this->f0x30c_32 != 100) {
        v11 = *(uint64_u *)&g_146df5b88;
        v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
        *(uint64_u *)&g_146df5b88 = v12;
        v13 = f32_to_i32_trunc((float)v10 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v12 & 0x7fff));
    } else {
        v13 = v10 - v5;
    }
    *(uint64_u *)a3 = (uint64_t)(v13 % 372) * 44 + *(uint64_u *)(*(uint64_u *)(v2->f0x98_64 + 16) + ((v13 / 372) << 4));
    *(ptr_u *)a2 = v2;
    v3 = v5 - 1;
    v4 = 1;
    this->f0x318_32 = v3;
    return v4;
}
