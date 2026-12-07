#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140685260.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a1f50.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"

uint64_t sub_140685260(void)
{
    struct s_140685260_32 *v1;
    void *v2, *v3, *v8, *v9;
    uint32_t v4, v7, v10, v12, v13, v14, v17, v18;
    struct s_140685260_33 *v5;
    uint64_t v6, v11, v15, v16;

    v1 = *(ptr_u *)&g_14a922f40;
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = (void *)v1->f0x18_64;
        v3 = *(ptr_u *)&g_14ab83ec0;
        v4 = *(uint32_u *)v2;
        v5 = v3 + v4;
        if (*(uint32_u *)((v4 != 0 ? (uint64_t)v5 : (uint64_t)v4) + 32) != 0xb17395df) {
            v6 = 4;
            do {
                v7 = *(uint32_u *)(v2 + v6);
                v5 = v3 + v7;
                v6 = v6 + 4;
            } while (*(uint32_u *)((v7 != 0 ? (uint64_t)v5 : (uint64_t)v7) + 32) != 0xb17395df);
        }
    } else {
        v8 = (void *)v1->f0x18_64;
        v9 = *(ptr_u *)&g_14ab83ec0;
        v10 = v1->f0x14_32 - 1;
        v11 = v10 >> 1;
        v12 = *(uint32_u *)(v8 + (v11 << 2));
        v5 = v9 + v12;
        v13 = *(uint32_u *)((v12 != 0 ? (uint64_t)v5 : (uint64_t)v12) + 32);
        if (v13 == 0xb17395df) {
            return sub_14073b020(*(uint64_u *)((v5->f0x19_8 != 0 ? (uint64_t)v5 : 0) + 16));
        }
        v14 = v13;
        v15 = 0;
        v16 = v10;
        do {
            if (v14 > 0xb17395df) {
                v16 = (uint32_t)v11 - 1;
            } else {
                v15 = (uint32_t)v11 + 1;
            }
            v11 = (uint32_t)(v15 + v16) >> 1;
            v17 = *(uint32_u *)(v8 + (v11 << 2));
            v5 = v9 + v17;
            v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v5 : (uint64_t)v17) + 32);
            v14 = v18;
        } while (v14 != 0xb17395df);
    }
    return sub_14073b020(*(uint64_u *)((v5->f0x19_8 != 0 ? (uint64_t)v5 : 0) + 16));
}
