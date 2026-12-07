#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143095410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/script/script_140fed470.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

int32_t sub_143095410(void)
{
    uint32_t v1, v3, v8, v13, v15;
    uint64_t v2, v6, v10, v14, v19;
    struct s_143095410_32 *v4, *v5;
    void *v7, *v9;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;
    struct s_143095410_33 *v16, *v17;
    struct s_1450cb0e0_0 *v18;

    v1 = *(uint32_u *)&g_14a951bb0;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14a951ba8 + (v2 << 3));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_143095410_32 *)v4->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_14a951bb0;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_14a951ba8;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_14a951ba8 = 0;
    *(uint32_u *)&g_14a951bb8 = 0;
    *(uint32_u *)&g_14a951bb0 = 0;
    v7 = *(ptr_u *)&g_14a951b80;
    v8 = *(uint32_u *)&g_14a951b7c;
    if (v8 != 0) {
        v9 = v7 + 40;
        v10 = (uint64_t)v8 << 7;
        do {
            v11 = *(ptr_u *)v9;
            if (v11 != NULL) {
                sub_1450cb0e0(v11, v9);
            }
            *(uint64_u *)v9 = 0;
            v9 = v9 + 128;
            v10 = v10 - 128;
        } while (v10 != 0);
        v7 = *(ptr_u *)&g_14a951b80;
    }
    *(uint32_u *)&g_14a951b7c = 0;
    if (v7 != NULL) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&g_14a951b78 = 0;
    *(uint64_u *)&g_14a951b80 = 0;
    v12 = *(ptr_u *)&g_14a951b70;
    if (v12 != NULL) {
        sub_1450cb0e0(v12, &g_14a951b70);
    }
    *(uint64_u *)&g_14a951b70 = 0;
    v13 = *(uint32_u *)&g_14a951b38;
    if (v13 != 0) {
        v14 = 0;
        v15 = v13;
        do {
            v16 = *(ptr_u *)(*(uint64_u *)&g_14a951b30 + (v14 << 3));
            if (v16 == NULL) goto continue_b19;
            do {
                v17 = (struct s_143095410_33 *)v16->f0x140_64;
                sub_144e510e0((void *)v16 + 272);
                sub_144e510e0((void *)v16 + 232);
                sub_144e510e0((void *)v16 + 192);
                sub_144e510e0((void *)v16 + 152);
                sub_144e510e0((void *)v16 + 112);
                sub_144e510e0((void *)v16 + 72);
                sub_144e510e0((void *)v16 + 32);
                v18 = (struct s_1450cb0e0_0 *)v16->f0x10_64;
                if (v18 != NULL) {
                    sub_1450cb0e0(v18, (void *)v16 + 16);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 72);
                v16 = v17;
            } while (v16 != NULL);
            v15 = *(uint32_u *)&g_14a951b38;
        continue_b19:
            v14 = v14 + 1;
        } while (v14 < v15);
    }
    v19 = *(uint64_u *)&g_14a951b30;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    *(uint64_u *)&g_14a951b30 = 0;
    *(uint32_u *)&g_14a951b40 = 0;
    *(uint32_u *)&g_14a951b38 = 0;
    return 0;
}
