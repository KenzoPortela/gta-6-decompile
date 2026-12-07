#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402fe6e0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"

void class_1466cd2f0::vf15(struct s_14000cce0_43 *a2, struct s_1402fe6e0_2 *a3)
{
    uint64_t v1, v15;
    int16_t v2;
    int32_t v3, v16;
    int64_t v4;
    uint32_t v5, v10, v13, v14;
    void *v6, *v7, *v11, *v12;
    float v8;
    struct s_1402fe6e0_33 *v9;
    uint32_t local_a0;
    uint8_t local_9c[12];
    uint8_t local_8c[4];

    if (this->f0x34_32 > 1) {
        return;
    }
    sub_144fe3300(((struct s_1400016d0_33 *)(this->f0x8_64)), local_9c, local_8c);
    v1 = sub_144e24670(*(uint32_u *)(this->f0x8_64 + 156));
    v2 = a2->f0x6_16;
    v3 = a3->f0x15f0_32;
    if (v3 <= v2) {
        v4 = (uint32_t)v3;
        a2->f0x6_16 = v4;
        return;
    }
    v5 = a2->f0xc_32;
    v6 = (void *)(v1 + 1488);
    *(ptr_u *)&local_9c[4] = ((char *)((void *)a2)) + 24;
    v4 = v2;
    v7 = ((char *)((void *)a3)) + (int64_t)v2 * 160 + 108;
    do {
        if (v5 > 35) {
            a2->f0x6_16 = v4;
            return;
        }
        if (a3->f0x1640_32 != 0) {
            v8 = 0.75f;
        } else {
            v9 = (struct s_1402fe6e0_33 *)sub_14509acd0(v6, (uint32_t)v4);
            if (v9 == NULL) {
                v8 = 0.75f;
            } else {
                v8 = 1.0f - *(float_u *)local_9c / v9->f0x8_f32;
            }
        }
        if (v5 == a2->f0x8_32) {
            v10 = (v5 < 2 ? 1 : v5 >> 1) + v5;
            if (v10 < 11) {
                v11 = *(ptr_u *)&local_9c[4];
            } else {
                v11 = (void *)sub_144d9c140(4, v10 << 4);
                v5 = a2->f0xc_32;
            }
            v12 = (void *)a2->f0x10_64;
            local_a0 = v10;
            if (v5 != 0) {
                memcpy(v11, v12, (uint64_t)v5 << 4);
                v12 = (void *)a2->f0x10_64;
            }
            v13 = local_a0;
            if (((v12 == NULL) | (*(uint64_u *)&local_9c[4] == (uint64_t)v12)) == 0) {
                sub_144d9c130(((uint64_t)(v12)));
            }
            a2->f0x10_64 = (uint64_t)v11;
            a2->f0x8_32 = v13;
            v5 = a2->f0xc_32;
        } else {
            v11 = (void *)a2->f0x10_64;
        }
        v14 = v5 + 1;
        v15 = ((uint64_t)v5 << 4) + (uint64_t)v11;
        a2->f0xc_32 = v14;
        if (v11 != NULL) {
            *(uint32_u *)(v15 + 8) = 0;
            *(uint16_u *)(v15 + 12) = 0xffff;
        }
        if (this->f0x34_32 == 0) {
            v8 = as_f32(as_u32(v8) ^ 0x80000000);
        }
        *(float_u *)(v15 + 4) = v8;
        v4 = v4 + 1;
        *(float_u *)v15 = 0.75f * *(float_u *)v7;
        v16 = a3->f0x15f0_32;
        v5 = v14;
        v7 = ((char *)(v7)) + 160;
    } while (v4 < v16);
    v4 = (uint32_t)v16;
    a2->f0x6_16 = v4;
    return;
}
