#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145415840.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

int8_t sub_145415840(uint32_t a1)
{
    struct s_145415840_32 *v1;
    struct s_145415840_33 *v2;
    uint64_t v3, v8, v13, v15, v17, v18;
    void *v4, *v5, *v10, *v11;
    uint32_t v6, v9, v12, v14, v19;
    struct s_145415840_34 *v7;
    struct s_145415840_35 *v16;

    v1 = (struct s_145415840_32 *)sub_144e929d0(a1);
    v2 = *(ptr_u *)&g_14a922f30;
    v3 = v1->f0x60_64;
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = *(uint32_u *)v4;
        v7 = v5 + v6;
        if (*(uint64_u *)((v6 != 0 ? (uint64_t)v7 : (uint64_t)v6) + 32) != v3) {
            v8 = 4;
            do {
                v9 = *(uint32_u *)(v4 + v8);
                v7 = v5 + v9;
                v8 = v8 + 4;
            } while (*(uint64_u *)((v9 != 0 ? (uint64_t)v7 : (uint64_t)v9) + 32) != v3);
        }
    } else {
        v10 = (void *)v2->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = v2->f0x14_32 - 1;
        v13 = v12 >> 1;
        v14 = *(uint32_u *)(v10 + (v13 << 2));
        v7 = v11 + v14;
        v15 = *(uint64_u *)((v14 != 0 ? (uint64_t)v7 : (uint64_t)v14) + 32);
        if (v15 == v3) {
            v16 = *(ptr_u *)((v7->f0x19_8 != 0 ? (uint64_t)v7 : 0) + 16);
            return sub_1402f4220(v16->f0x54_32, v16->f0x58_64, 0x7074f39d);
        }
        v17 = 0;
        v18 = v12;
        do {
            if (v15 > v3) {
                v18 = (uint32_t)v13 - 1;
            } else {
                v17 = (uint32_t)v13 + 1;
            }
            v13 = (uint32_t)(v17 + v18) >> 1;
            v19 = *(uint32_u *)(v10 + (v13 << 2));
            v7 = v11 + v19;
            v15 = *(uint64_u *)((v19 != 0 ? (uint64_t)v7 : (uint64_t)v19) + 32);
        } while (v15 != v3);
    }
    v16 = *(ptr_u *)((v7->f0x19_8 != 0 ? (uint64_t)v7 : 0) + 16);
    return sub_1402f4220(v16->f0x54_32, v16->f0x58_64, 0x7074f39d);
}
