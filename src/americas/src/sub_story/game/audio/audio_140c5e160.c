#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140c5e160.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521bf0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1450e54a0.h"

int32_t sub_140c5e160(struct s_140c5e160_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v7, v10, v11;
    int32_t v2;
    struct s_140c5e160_33 *v5;
    struct s_140c5e160_34 *v6;
    struct s_140c5e160_35 *v8;
    struct s_140c5e160_32 *v9;
    struct s_140c5e160_36 *v12;

    v1 = a3;
    sub_140004b40(&g_147bc8290);
    v2 = a1->f0xb78_32;
    if (v2 < 1) {
        v3 = 0;
    } else if ((uint8_t)a3 != 0) {
        v4 = 0;
        v3 = (v1 & 0xffffffffffffff00) | 1;
        for (;;) {
            v5 = *(ptr_u *)((void *)a1 + (v4 << 3) + 2648);
            if ((uint8_t)sub_1450e54a0(v5->f0x19c_32, v5->f0x218_8, 1) != 0) {
                if (a2 == 0 || v5->f0x1c4_32 == a2) {
                    v6 = (struct s_140c5e160_34 *)v5->f0x100_64;
                    if (v6 != NULL) {
                        if ((v6->f0x3c_32 & 0xfffffffe) != 2) break;
                    }
                }
            }
            v4 = v4 + 1;
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v4 < (uint32_t)v2);
            if (v4 == (uint32_t)v2) break;
        }
    } else if (a2 != 0) {
        v7 = 0;
        v3 = (v1 & 0xffffffffffffff00) | 1;
        for (;;) {
            v8 = *(ptr_u *)((void *)a1 + (v7 << 3) + 2648);
            if ((uint8_t)sub_1450e54a0(v8->f0x19c_32, v8->f0x218_8, 1) != 0 && v8->f0x1c4_32 == a2) break;
            v7 = v7 + 1;
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v7 < (uint32_t)v2);
            if ((uint32_t)v2 == v7) {
                sub_144d9dab0(&g_147bc8290);
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
        }
    } else {
        v9 = (struct s_140c5e160_32 *)a1->f0xa58_64;
        v3 = (v1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_1450e54a0(v9->f0x19c_32, v9->f0x218_8, 1) != 0) {
            sub_144d9dab0(&g_147bc8290);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v10 = (uint32_t)(v2 - 1);
        v11 = 0;
        for (;;) {
            if (v10 == v11) {
                v11 = (uint32_t)v2;
                break;
            }
            v12 = *(ptr_u *)((void *)a1 + (v11 << 3) + 2656);
            v11 = v11 + 1;
            if ((uint8_t)sub_1450e54a0(v12->f0x19c_32, v12->f0x218_8, 1) != 0) break;
        }
        v3 = (v10 & 0xffffffffffffff00) | (uint8_t)(v11 < (uint32_t)v2);
    }
    sub_144d9dab0(&g_147bc8290);
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
