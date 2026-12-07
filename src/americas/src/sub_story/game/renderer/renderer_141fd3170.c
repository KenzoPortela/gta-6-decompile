#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd3170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"

int8_t sub_141fd3170(uint32_t a1, uint32_t a2)
{
    struct s_141fd3170_32 *v1;
    uint32_t v2, v3, v4, v6, v10, v11, v12;
    void *v5;
    struct s_141fd3170_33 *v7, *v17;
    uint8_t v8, v14, v15, v18;
    struct s_141fd3170_34 *v9;
    uint64_t v13, v16;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    v4 = v3 & 0x7fe0000;
    if (v4 != (a1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v1->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = a2 & 0x1ffff;
    if (v6 == 0x1ffff) {
        v7 = (struct s_141fd3170_33 *)(uint64_t)v4;
        v8 = 0;
    } else {
        v7 = (struct s_141fd3170_33 *)(uint64_t)((a2 >> 17) & 0x1f);
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
        if (v9 != NULL) {
            v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v6 << 2));
            if (((v10 >> 17) & 0x3ff) != a2 >> 22) {
                v7 = (struct s_141fd3170_33 *)(uint64_t)v10;
                v8 = 0;
                return (uint8_t)(uint64_t)v7 & v8;
            }
            v11 = v9->f0x30_32;
            v12 = v10 & v11;
            if (v12 != v11) {
                v7 = (struct s_141fd3170_33 *)(uint64_t)v12;
                v8 = 0;
                return (uint8_t)(uint64_t)v7 & v8;
            }
            v13 = v9->f0x0_64;
            if (v13 == 0) {
                v14 = v12;
                v15 = 0;
                return v14 & v15;
            }
            v16 = v6 * v9->f0x8_32;
            v7 = (struct s_141fd3170_33 *)sub_144f20050(*(uint32_u *)(v5 + v2 * v1->f0x8_32 + 156));
            if (v7 != NULL) {
                v7 = (struct s_141fd3170_33 *)sub_144ffa120(v7, v13 + v16);
                if (v7 != NULL) {
                    if (v7->f0x204_8 != 2) {
                        v17 = (struct s_141fd3170_33 *)sub_1404221d0(v7->f0x50_32, v7->f0xb0_32);
                        v18 = 1;
                        return (uint8_t)(uint64_t)v17 & v18;
                    }
                }
            }
        }
        v8 = 0;
    }
    return (uint8_t)(uint64_t)v7 & v8;
}
