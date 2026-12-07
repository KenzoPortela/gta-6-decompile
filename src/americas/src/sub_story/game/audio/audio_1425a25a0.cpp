#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425a25a0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_1450c1500.h"
#include "americas/src/sub_story/game/audio/audio_1450c1550.h"
#include "americas/src/sub_story/game/audio/audio_1450c1890.h"

void *sub_1425a25a0(uint32_t a1)
{
    uint64_t v1, v4;
    void *v2, *v3, *v5;
    uint32_t local_2c;

    sub_144dde7c0(&local_2c, a1);
    v1 = sub_1450c1550(312, a1);
    if ((uint16_t)v1 == 0xffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14ab73aa0;
        v4 = (uint64_t)a1 * 0x8ad0;
        v5 = *(ptr_u *)(((char *)(v3)) + v4 + 0x8ab8);
        if (v5 == NULL) {
            v2 = NULL;
        } else {
            v2 = ((char *)(v5)) + (uint16_t)v1 * *(uint32_u *)&g_14ab73a88;
            memset(v2, 0, 312);
            ((struct class_1465f9120 *)((struct class_1465f9120 *)v2))->ctor_2();
            *(ptr_u *)v2 = (void *)&g_1465f9df0;
            *(uint32_u *)(((char *)(v2)) + 304) = 0;
            v3 = *(ptr_u *)&g_14ab73aa0;
        }
        sub_1450c1500(((struct s_1450c1500_0 *)(((char *)(v3)) + v4)), (uint16_t)v1, 0);
    }
    sub_144dde7b0(local_2c);
    return v2;
}
