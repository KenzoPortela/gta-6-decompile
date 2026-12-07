#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e58ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/audio/audio_143b4bcc0.h"
#include "americas/src/sub_story/game/script/script_143b500e0.h"
#include "americas/src/sub_story/game/audio/audio_143b70860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e58c90.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"

void sub_144e58ae0(void)
{
    int32_t v1, v3, v4, v5, v6, v7, v8;
    struct s_144e58ae0_33 *v2;
    void *v9, *v11, *v15, *v17;
    uint32_t v10, v13, v14, v16;
    uint64_t v12, v18;
    uint8_t v19;

    *(uint32_u *)&g_14927fb1c = 0;
    *(uint32_u *)&g_146c133e0 = 0xffffffff;
    if ((uint32_t)sub_144f86280() < 4) {
        v1 = 0x7fffffff;
    } else {
        v1 = *(uint32_u *)(*(uint64_u *)&g_14927f7a8 + 88);
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v2->f0xc_32;
    if (v3 < 1) {
        return;
    }
    if (v1 < 1) {
        return;
    }
    v4 = *(uint32_u *)&g_14927f9c0;
    v5 = 0;
    v6 = v1;
    v7 = 1;
    do {
        v8 = v4 % v3;
        v9 = (void *)v2->f0x0_64;
        v10 = (uint32_t)v8 & 0x1ffff;
        if (((v9 == NULL) | ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v10 << 2)) & v2->f0x30_32) != 0)) == 0) {
            v11 = v9 + v10 * v2->f0x8_32;
            v12 = sub_144e58c90(*(uint32_u *)(v11 + 156));
            if ((uint8_t)v12 != 0) {
                v13 = *(uint32_u *)&g_14927fb1c;
                *(uint32_u *)&g_14927f9c0 = (v8 + 1) % v3;
                if (v13 == *(uint32_u *)&g_14927fb18) {
                    v14 = (v13 > 1 ? v13 >> 1 : 1) + v13;
                    v15 = (void *)sub_144d9c140(8, (uint64_t)v14 << 3);
                    v16 = *(uint32_u *)&g_14927fb1c;
                    v17 = *(ptr_u *)&g_14927fb20;
                    if (v16 != 0) {
                        memcpy(v15, v17, (uint64_t)v16 << 3);
                    }
                    if (v17 != NULL) {
                        sub_144d9c130(v17);
                        v18 = *(uint32_u *)&g_14927fb1c;
                    } else {
                        v18 = v16;
                    }
                    *(ptr_u *)&g_14927fb20 = v15;
                    *(uint32_u *)&g_14927fb18 = v14;
                } else {
                    v18 = v13;
                    v15 = *(ptr_u *)&g_14927fb20;
                }
                *(uint32_u *)&g_14927fb1c = v18 + 1;
                v12 = (uint32_t)v18;
                *(ptr_u *)(v15 + (v12 << 3)) = v11;
                v5 = v5 + 1;
                v6 = v1;
            }
        } else {
            v12 = v10;
        }
        if (v7 >= v3) {
            v19 = 0;
        } else {
            v19 = v5 < v6;
        }
        v4 = v8 + 1;
        v7 = v7 + 1;
    } while (v19 != 0);
    return;
}
