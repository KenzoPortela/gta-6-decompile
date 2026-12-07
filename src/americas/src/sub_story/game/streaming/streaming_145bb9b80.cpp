#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb9b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1402156a0.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/peds/peds_140ed2070.h"
#include "americas/src/sub_story/game/audio/audio_1411adf70.h"
#include "americas/src/sub_story/game/audio/audio_1411ae560.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1463d5a10::sub_145bb9b80(uint32_t a2, struct s_145bb9b80_2 *a3, struct s_1411adf70_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    struct s_145bb9b80_34 *v1;
    uint64_t v2;
    uint32_t v3;
    void *v4;
    struct s_145bb9b80_2 *v5, *v8;
    struct s_145bb9b80_32 *v6;
    struct s_145bb9b80_33 *v7;

    v1 = (struct s_145bb9b80_34 *)a5;
    v2 = a7;
    v3 = a6;
    v4 = ((char *)((void *)this)) + 16;
    this->f0x80_64 = (uint64_t)a3;
    this->f0x60_64 = (uint64_t)a4;
    sub_1411ae1a0(((struct s_140215660_0 *)(v4)), v3);
    v5 = (struct s_145bb9b80_2 *)this->f0x80_64;
    this->f0x24_32 = v5->f0x8_32;
    this->f0x14_32 = v5->f0xc_32;
    if ((uint8_t)a2 == 0) {
        v6 = (struct s_145bb9b80_32 *)v5->f0x18_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 0xc940338d)   != 0) {
            sub_14025cea0(((struct class_14633aab0 *)(v1->f0x50_64)), 0xe0da5e00, 1);
        } else {
            sub_1411ae210(((struct s_140ca9500_33 *)(*(uint64_u *)(this->f0x80_64 + 24))), v1, a4, ((void *)(v2)), ((uint64_t)(((char *)((void *)this)) + 136)));
        }
    }
    v7 = ((struct s_140ca9500_33 *)(*(ptr_u *)(this->f0x80_64 + 32)));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7, 0xc940338d)   != 0) {
        sub_14025cea0(((struct class_14633aab0 *)(v1->f0x50_64)), 0x1d457613, 1);
    } else {
        sub_145bb9cc0(((struct s_140ca9500_33 *)(*(uint64_u *)(this->f0x80_64 + 32))), v1, a4, v2, ((uint64_t)(((char *)((void *)this)) + 148)));
    }
    v8 = (struct s_145bb9b80_2 *)this->f0x80_64;
    if (v8->f0x8_32 == 1) {
        sub_1411ae560(((struct s_140215660_0 *)(v4)), ((struct s_1411ae560_1 *)(v8->f0x10_64)));
        v8 = (struct s_145bb9b80_2 *)this->f0x80_64;
    }
    sub_140ed2070(v8->f0x28_8, v1); return;
}

void sub_145bb9cc0(struct s_1411ae720_0 *a1, struct s_1411ae720_2 *a2, struct s_1411ae720_3 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    if (*(int32_u *)&g_1480114b0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1480114b0);
        if (*(uint32_u *)&g_1480114b0 == -1) {
            *(v256_t *)&g_148011480 = *(v256_t *)&g_14616c660;
            *(uint64_u *)&g_1480114a0 = 0xec200d08;
            *(uint64_u *)(((char *)((void *)&g_1480114a0)) + 8) = 0x126e7a107834da74;
            sub_1455db934(&g_1480114b0);
        }
    }
    sub_1411ae720(a1, ((struct s_1411ae720_1 *)(&g_148011480)), a2, a3, a4, v1);
    return;
}
