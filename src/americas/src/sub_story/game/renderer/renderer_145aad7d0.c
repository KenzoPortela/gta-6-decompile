#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145aad7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/task/ai_1401898e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/vfx/vfx_140be0e00.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/task/ai_1433c6b30.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"

uint64_t sub_145aad7d0(void *a1, struct s_145aad7d0_1 *a2)
{
    uint32_t v1, v4, v5, v6, v7, v11;
    struct s_145aad7d0_32 *v2;
    uint64_t v3, v9;
    struct s_145aad950_0 *v8;
    void *v10;
    uint8_t v12;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_14511c4e0(v1) == 0) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v2->f0x0_64;
        v4 = v2->f0x8_32;
        v5 = (uint32_t)(((uint64_t)a1 - v3) / v4) & 0x1ffff;
        v6 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2));
        v7 = (v6 & 0xfffe0000) | v5;
        v8 = (struct s_145aad950_0 *)sub_14511c4e0(v1);
        if ((uint8_t)(uint64_t)v8 == 0) {
            v8 = (struct s_145aad950_0 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a2, 0x30006, 0, 1, 5);
            if (v8 == NULL) {
                return (uint64_t)v8;
            }
            v9 = *(uint64_u *)((void *)v8 + 112);
            v10 = (void *)(((uint64_t)v8 + 31) & 0xfffffffffffffff0);
            if (v9 != 0) {
                ((fn_t)v9)(v10);
            }
            if (v10 != NULL) {
                *(ptr_u *)v10 = a2;
                *(uint32_u *)(v10 + 8) = v7;
                *(ptr_u *)(v10 + 16) = a2;
            }
            *(ptr_u *)((void *)v8 + 96) = (void *)sub_1433c8c60;
            *(ptr_u *)((void *)v8 + 104) = (void *)sub_1422f3bd0;
            *(ptr_u *)((void *)v8 + 112) = (void *)sub_140004380;
            return (uint64_t)sub_1433c8c60;
        }
        if (v7 == 0x1ffff) {
            return (uint64_t)v8;
        }
        v11 = ~v6 & v2->f0x30_32;
        v12 = v11 != 0;
        v8 = (struct s_145aad950_0 *)(((uint64_t)v11 & 0xffffffffffffff00) | v12);
        if (((v6 > 0x7ffffff) | v12) != 0) {
            return (uint64_t)v8;
        }
        if (v3 == 0) {
            return (uint64_t)v8;
        }
        v8 = (struct s_145aad950_0 *)sub_1400f7490(v1);
        if (v8 == NULL) {
            return (uint64_t)v8;
        }
        a1 = (void *)(v3 + v4 * v5);
    } else {
        v8 = (struct s_145aad950_0 *)sub_1400f7490(v1);
        if (v8 == NULL) {
            return (uint64_t)v8;
        }
    }
    return sub_145aad950(v8, a1);
}

uint64_t sub_145aad950(struct s_145aad950_0 *a1, uint64_t a2)
{
    uint32_t v1, v5, v7, v8;
    void *v2;
    uint64_t v3, v4;
    struct s_145aad950_32 *v6;
    uint64_t local_20;

    v1 = a1->f0xf64_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xf68_64;
        v3 = (uint64_t)v1 << 2;
        v4 = 0;
        for (;;) {
            v5 = *(uint32_u *)(v2 + v4);
            if (v5 != 0x1ffff) {
                v6 = *(ptr_u *)&g_14abb6918;
                v7 = v5 & 0x1ffff;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                if ((~v8 & v6->f0x30_32) == 0 && (v8 & 0x7fe0000) == (v5 & 0xfffe0000) && v7 * v6->f0x8_32 + v6->f0x0_64 == a2) {
                    return v3;
                }
            }
            v4 = v4 + 4;
            if (v3 == v4) break;
        }
    }
    local_20 = a2;
    v3 = sub_1401898e0((void *)a1 + 3936, &local_20);
    return v3;
}
