#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145f04100.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ae860.h"
#include "americas/src/sub_story/game/camera/camera_14595fc40.h"

void sub_145f04100(struct class_1465af680 *a1, uint8_t a2)
{
    struct s_145f04100_32 *v1;
    int32_t v2, v3, v15, v17;
    void *v4, *v5, *v6, *v9, *v10, *v11;
    uint32_t v7, v8, v12, v16;
    uint64_t v13, v14, v19, v20;
    float v18;

    v1 = (struct s_145f04100_32 *)a1->f0x2d0_64;
    if (v1->f0xd8_8 != 1) {
        a1->f0x488_32 = (int32_t)(a1->f0x488_32 + 1) % v1->f0x40_16;
    } else {
        if (a2 != 0) {
            if (v1->f0x40_16 <= 1) {
                a1->f0x488_32 = 0xffffffff;
                return;
            }
            v2 = a1->f0x48c_32;
            if (v2 < 0) {
                v3 = a1->f0x30c_32;
            } else {
                v4 = (void *)a1->f0x310_64;
                v5 = v4 + ((int64_t)v2 << 2);
                v6 = v5 + 4;
                memmove(v5, v6, v4 + ((uint64_t)a1->f0x30c_32 << 2) - (uint64_t)v6);
                v7 = a1->f0x30c_32;
                v8 = v7 - 1;
                a1->f0x30c_32 = v8;
                if (v7 != 2) {
                    v3 = v8;
                } else {
                    sub_14595fe20(a1);
                    v9 = (void *)a1->f0x310_64;
                    v10 = v9 + ((uint64_t)a1->f0x488_32 << 2);
                    v11 = v10 + 4;
                    memmove(v10, v11, v9 + ((uint64_t)a1->f0x30c_32 << 2) - (uint64_t)v11);
                    v12 = a1->f0x30c_32 - 1;
                    a1->f0x30c_32 = v12;
                    v3 = v12;
                }
            }
            v13 = *(uint64_u *)&g_146df5b88;
            v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
            *(uint64_u *)&g_146df5b88 = v14;
            v15 = f32_to_i32_trunc((float)v3 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v14 & 0x7fff));
            a1->f0x48c_32 = v15;
            v16 = v15;
        } else {
            v17 = a1->f0x48c_32;
            if (v17 > -1) {
                v16 = v17;
            } else {
                v18 = (float)(int32_t)a1->f0x30c_32;
                v19 = *(uint64_u *)&g_146df5b88;
                v20 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
                *(uint64_u *)&g_146df5b88 = v20;
                v16 = f32_to_i32_trunc(v18 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v20 & 0x7fff));
            }
            a1->f0x48c_32 = v16;
        }
        if ((int32_t)v16 >= 0) {
            v16 = *(uint32_u *)(a1->f0x310_64 + ((uint64_t)v16 << 2));
        }
        a1->f0x488_32 = v16;
    }
    return;
}
