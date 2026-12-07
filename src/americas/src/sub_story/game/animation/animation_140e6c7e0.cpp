#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140e6c7e0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/audio/audio_1405b6780.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_1450c1500.h"
#include "americas/src/sub_story/game/audio/audio_1450c1550.h"
#include "americas/src/sub_story/game/camera/camera_1450c1630.h"

int32_t sub_140e6c7e0(struct s_140e6c7e0_0 *a1, struct class_1465f9120 *a2, struct s_140e6c7e0_2 *a3, struct s_140e6c7e0_3 *a4, uint64_t a5)
{
    uint32_t v1, v13, v19;
    uint8_t v2;
    uint64_t v3, v5, v8, v9, v10;
    void *v4, *v6, *v20, *v21;
    struct class_1465f7e20 *v7;
    uint16_t v11, v12, v14, v18, v22;
    float v15;
    struct class_14618dfd0 *v16;
    int32_t v17;
    uint32_t local_3c;

    if (a3 == NULL) {
        v1 = 13;
    } else {
        a1->f0x8_32 = a4->f0x64_32;
        v2 = a3->f0x6_8;
        a1->f0x10_8 = v2;
        sub_144dde7c0(&local_3c, v2);
        v3 = sub_1450c1550(576, v2);
        if ((uint16_t)v3 != 0xffff) {
            v4 = *(ptr_u *)&g_14ab73aa0;
            v5 = (uint64_t)v2 * 0x8ad0;
            v6 = *(ptr_u *)(((char *)(v4)) + v5 + 0x8ab8);
            if (v6 == NULL) {
                v7 = NULL;
            } else {
                v7 = ((struct class_1465f7e20 *)(((char *)(v6)) + (uint16_t)v3 * *(uint32_u *)&g_14ab73a88));
                ((struct class_1465f7e20 *)(v7))->ctor();
                v4 = *(ptr_u *)&g_14ab73aa0;
            }
            sub_1450c1500(((struct s_1450c1500_0 *)(((char *)(v4)) + v5)), (uint16_t)v3, 1);
            sub_144dde7b0(local_3c);
            if (v7 == NULL) {
                return 14;
            }
            v8 = a5;
            v9 = *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a3->f0x6_8 * 0x8ad0 + 0x8ab8);
            v10 = *(uint32_u *)&g_14ab73a88;
            v11 = ((uint64_t)v7 - v9) / v10;
            if (a2 == NULL) {
                v12 = 0xffff;
            } else {
                v12 = ((uint64_t)a2 - v9) / v10;
            }
            v7->f0xe0_16 = v12;
            v13 = ((uint32_t (*)(FD_ANYARGS))v7->vt->vf11)(v7, 0, a3, a4, v8);
            if (v13 != 0) {
                v7->vt->vf10(v7, 1);
                return v13;
            }
            a1->f0x0_32 = v11;
            v14 = a4->f0x7e_16;
            if (v14 == 0xffff) {
                v15 = 1.0f;
            } else {
                v16 = ((struct class_14618dfd0 *)(*(ptr_u *)&g_149f148e0));
                v17 = v16->f0x18_32;
                v18 = v14;
                v15 = 1.0f;
                do {
                    v19 = (int16_t)v18;
                    if ((int32_t)v19 >= v17 || !((*(uint32_u *)(v16->f0x40_64 + ((uint64_t)(v19 >> 5) << 2)) >> ((uint32_t)v18 & 0x1f)) & 1)) break;
                    v20 = (void *)v16->f0x10_64;
                    if (v20 == NULL) break;
                    v21 = ((char *)(v20)) + (int16_t)v18 * v16->f0x28_64;
                    v15 = v15 * *(float_u *)(((char *)(v21)) + 4);
                    v22 = *(uint16_u *)(((char *)(v21)) + 264);
                    v18 = v22;
                } while (v18 != 0xffff);
                if (v15 == 0.0f) {
                    v15 = 1.0f;
                }
            }
            a1->f0xc_32 = as_u32(v15);
            v7->f0xf7_8 = v7->f0xf7_8 | 2;
            return 0;
        }
        sub_144dde7b0(local_3c);
        v1 = 14;
    }
    return v1;
}
