#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143322a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140048260.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/task/ai_140133020.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/frontend/frontend_14331d520.h"
#include "americas/src/sub_story/game/audio/audio_1450f80c0.h"

struct s_143322a80_0 *sub_143322a80(struct s_143322a80_0 *a1, struct s_143322a80_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v7;
    struct s_143322a80_32 *v3;
    struct s_143322a80_33 *v4;
    uint8_t v5, v6, v9;
    struct s_143322a80_34 *v8;

    a1->f0x0_32 = a4;
    a1->f0x4_32 = a3;
    a1->f0x8_32 = 0;
    a1->f0xc_8 = 0;
    v1 = a2->f0x22c_32;
    if (v1 != 0) {
        v2 = *(uint32_u *)&g_14a9e88f8;
        if (v2 != 0) {
            v3 = *(ptr_u *)(*(uint64_u *)&g_14a9e88f0 + ((uint64_t)(v1 % v2) << 3));
            for (;;) {
                if (v3 == NULL) break;
                if (v3->f0x0_32 != v1) goto continue_143322acb;
                v4 = (struct s_143322a80_33 *)v3->f0x8_64;
                if (v4 == NULL) break;
                v5 = v4->f0xc_8;
                v6 = (((uint64_t)v4 & 0xffffffffffffff00) | v5) - 2;
                if (v6 > 2) {
                    if ((uint8_t)(v5 - 1) > 1) break;
                    v7 = 0x92c37d8f;
                } else {
                    v7 = *(uint32_u *)(g_1463f81b8 + ((uint64_t)v6 << 2));
                }
                a1->f0x8_32 = v7;
                break;
            continue_143322acb:
                v3 = (struct s_143322a80_32 *)v3->f0x10_64;
            }
        }
    }
    v8 = (struct s_143322a80_34 *)sub_1450f80c0(a4);
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v9 = v8->f0x4_32 == 0;
    }
    a1->f0xc_8 = v9;
    return a1;
}
