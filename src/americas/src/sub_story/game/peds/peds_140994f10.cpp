#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140994f10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140be8400.h"
#include "americas/src/sub_story/game/text/text_140f20230.h"
#include "americas/src/sub_story/game/audio/audio_141169510.h"
#include "americas/src/sub_story/game/audio/audio_141d0d910.h"
#include "americas/src/sub_story/game/audio/audio_141d0d970.h"
#include "americas/src/sub_story/game/script/script_141fc4510.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"

void class_146378900__vf4_off1(struct s_140994f10_0 *a1)
{
    struct s_140994f10_32 *v1;
    uint16_t v2;
    uint64_t v3, v6, v7, v10, v11;
    uint32_t v4, v5, v8, v9;

    a1->f0x8_8 = a1->f0x8_8 | 1;
    if (a1->f0x100_64 != 0) {
        v1 = (struct s_140994f10_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 232)));
        if (v1 != NULL) {
            v2 = a1->f0xf8_16;
            if (v2 != 0) {
                v3 = 0;
                do {
                    sub_1453b5fd0(v1->f0x1790_32, ((void *)(v1->f0x1798_64)), *(uint32_u *)(a1->f0xf0_64 + (v3 << 2)), a1->f0x100_64);
                    v3 = v3 + 1;
                } while (v2 != v3);
            }
        }
    }
    a1->f0xf8_16 = 0;
    a1->f0x108_64 = 0;
    v4 = a1->f0x128_32;
    v5 = v4 & 0x3fffff;
    if (v5 <= 127) {
        v6 = (uint64_t)v5 * 24;
        if (*(uint32_u *)(g_147c33368 + v6) == v4) {
            v7 = v6 + (uint64_t)g_147c33360;
            sub_140004b40(((struct s_140004b40_0 *)(&g_147c340b0)));
            *(uint128_u *)v7 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c340b0)));
        }
    }
    a1->f0x128_32 = 0;
    v8 = a1->f0x12c_32;
    if (v8 != 0) {
        v9 = v8 & 0x3fffff;
        if (v9 <= 7) {
            v10 = (uint64_t)v9 * 24;
            if (*(uint32_u *)(g_147c33f70 + v10) == v8) {
                v11 = v10 + (uint64_t)g_147c33f68;
                sub_140004b40(((struct s_140004b40_0 *)(&g_147c340d0)));
                *(uint128_u *)v11 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c340d0)));
            }
        }
        a1->f0x12c_32 = 0;
    }
    ((struct class_14652d500 *)((struct class_14652d500 *)((uint64_t)a1 + 160)))->sub_140f20230();
    sub_140be86a0(((struct s_140be86b0_0 *)(((char *)((void *)a1)) + 200)));
    sub_141fc4510(((struct s_1400262f0_0 *)(((char *)((void *)a1)) + 136)));
    sub_141d0d910(((struct s_140674c70_0 *)(a1)));
    sub_141169510(((struct s_14002cd70_41 *)(a1)));
    sub_141d0d970(((struct s_140674c70_0 *)(a1)), 0); return;
}
