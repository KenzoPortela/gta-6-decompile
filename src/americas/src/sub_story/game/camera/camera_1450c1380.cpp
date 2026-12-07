#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1450c1380.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/audio/audio_140202a70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_1450c1500.h"
#include "americas/src/sub_story/game/audio/audio_1450c1550.h"
#include "americas/src/sub_story/game/camera/camera_1450c1630.h"

uint64_t class_1465f9120::sub_1450c1380(struct s_140140740_2 *a2, struct s_140203450_3 *a3, void *a4, uint64_t a5)
{
    uint8_t v1;
    void *v2, *v4, *v6;
    uint64_t v3, v5, v9, v10;
    struct class_1465f7e20 *v7;
    uint16_t v8;
    uint32_t local_44;

    v1 = a2->f0x6_8;
    v2 = (void *)a5;
    sub_144dde7c0(&local_44, v1);
    v3 = sub_1450c1550(576, v1);
    if ((uint16_t)v3 != 0xffff) {
        v4 = *(ptr_u *)&g_14ab73aa0;
        v5 = (uint64_t)v1 * 0x8ad0;
        v6 = *(ptr_u *)(((char *)(v4)) + v5 + 0x8ab8);
        if (v6 == NULL) {
            v7 = NULL;
        } else {
            v7 = ((struct class_1465f7e20 *)(((char *)(v6)) + (uint16_t)v3 * *(uint32_u *)&g_14ab73a88));
            ((struct class_1465f7e20 *)(v7))->ctor();
            v4 = *(ptr_u *)&g_14ab73aa0;
        }
        sub_1450c1500(((struct s_1450c1500_0 *)(((char *)(v4)) + v5)), (uint16_t)v3, 0);
        sub_144dde7b0(local_44);
        if (v7 == NULL) {
            *(uint32_u *)v2 = 14;
            return 0;
        }
        ((struct class_1465f7e20 *)(v7))->ctor();
        if (this == NULL) {
            v8 = 0xffff;
        } else {
            v8 = ((uint64_t)this - *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a2->f0x6_8 * 0x8ad0 + 0x8ab8)) / *(uint32_u *)&g_14ab73a88;
        }
        v7->f0xe0_16 = v8;
        v9 = (uint64_t)v7->vt->vf11;
        if (v9 != (uint64_t)class_1465f7e20__vf11) {
            v10 = ((fn_t)v9)(v7, 0, a2, a3, a4);
        } else {
            v10 = class_1465f7e20__vf11(v7, 0, a2, a3);
        }
        *(uint32_u *)v2 = v10;
        if ((uint32_t)v10 != 0) {
            v7->vt->vf10(v7, 1);
            return 0;
        }
        v7->f0xf7_8 = v7->f0xf7_8 | 2;
        return (uint64_t)v7;
    }
    sub_144dde7b0(local_44);
    *(uint32_u *)v2 = 14;
    return 0;
}
