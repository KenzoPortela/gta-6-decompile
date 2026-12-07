#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14142c240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/streaming/streaming_14065fe80.h"
#include "americas/src/sub_story/game/audio/audio_1408bbb00.h"
#include "americas/src/sub_story/game/streaming/streaming_14142c440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144eac4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

uint64_t class_146698710::vf4()
{
    uint64_t v1, v5, v9;
    struct s_14019a3d0_0 *v2;
    struct s_14142c240_34 *v3;
    uint32_t v4, v6;
    struct s_14142c240_35 *v7, *v8;
    uint8_t local_48[8];
    uint32_t local_40;
    uint32_t local_38;

    v1 = sub_144eac4f0(5);
    sub_140644b10(((struct s_140005030_32 *)(local_48)), (uint32_t)v1);
    sub_140644ef0();
    v2 = (struct s_14019a3d0_0 *)this->f0x88_64;
    if (v2 != NULL) {
        if ((*(uint8_t *)(*(uint64_u *)(this->f0x28_64 + 56) + 213) & 8) == 0) {
            v3 = (struct s_14142c240_34 *)this->f0x20_64;
            local_40 = 1;
            local_38 = 0;
            sub_1408bbb00(v2, v3->f0x18_32, 0xf36e6bb2, ((struct s_1400262f0_0 *)(&local_38)), ((uint64_t)(&local_40)));
            v2 = (struct s_14019a3d0_0 *)this->f0x88_64;
            if (v2 == NULL) goto L_b5;
        }
        sub_14019a3d0(v2);
        if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149fee628)), ((uint64_t)(v2))) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(v2)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149fee628)), v2);
        }
    L_b5:
        this->f0x88_64 = 0;
    }
    sub_14142c440(((char *)((void *)this)) + 144, 0);
    sub_14142c440(((char *)((void *)this)) + 160, 0);
    sub_14142c440(((char *)((void *)this)) + 176, 0);
    sub_14142c440(((char *)((void *)this)) + 192, 0);
    sub_14142c440(((char *)((void *)this)) + 208, 0);
    sub_14142c440(((char *)((void *)this)) + 224, 0);
    sub_14142c440(((char *)((void *)this)) + 240, 0);
    sub_14142c440(((char *)((void *)this)) + 256, 0);
    v4 = this->f0x118_32;
    if (v4 != 0) {
        v5 = 0;
        v6 = v4;
        for (;;) {
            v7 = ((struct s_14142c240_35 *)(*(ptr_u *)(this->f0x110_64 + (v5 << 3))));
            if (v7 != NULL) {
                do {
                    v8 = (struct s_14142c240_35 *)v7->f0x18_64;
                    v7->f0x8_64 = (uint64_t)&g_146529318;
                    sub_14065fe80(((char *)((void *)v7)) + 16);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 32);
                    v7 = v8;
                } while (v7 != NULL);
                v6 = this->f0x118_32;
            }
            v5 = v5 + 1;
            if (v5 >= v6) break;
        }
    }
    v9 = this->f0x110_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x110_64 = 0;
    this->f0x120_32 = 0;
    this->f0x118_32 = 0;
    sub_140645130();
    return sub_140644920(((struct s_140005030_32 *)(local_48)));
}
