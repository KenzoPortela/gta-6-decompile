#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1430fddc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_141740360.h"

void sub_1430fddc0(void)
{
    struct s_1430fddc0_32 *v1;
    uint32_t v2, v5, v6, v7, v9, v11, v12, v13, v14, v15;
    uint64_t v3;
    void *v4, *v8;
    struct s_1430fddc0_33 *v10;

    v1 = *(ptr_u *)&g_14a1e8388;
    *(uint32_u *)&g_147f0de68 = *(uint32_u *)&g_14abbef40;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return;
    }
    v7 = v2;
    do {
        v8 = (void *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3);
        v9 = *(uint32_u *)(v8 + 1432);
        if (v9 == 0x1ffff) {
            sub_141740360(v8);
            v7 = v1->f0xc_32;
        } else {
            v10 = *(ptr_u *)&g_14abbe8c8;
            v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v9 & 0x1ffff) << 2));
            if ((~v11 & v10->f0x30_32) != 0) {
                sub_141740360(v8);
                v7 = v1->f0xc_32;
            } else if ((v11 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                sub_141740360(v8);
                v7 = v1->f0xc_32;
            } else if (v10->f0x0_64 == 0) {
                sub_141740360(v8);
                v7 = v1->f0xc_32;
            }
        }
        v12 = v3 + 1;
        v13 = v7 > v12 ? v7 : v12;
        v14 = v13 - 1;
        for (;;) {
            if (v14 == (uint32_t)v3) {
                v3 = v13;
                break;
            }
            v15 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v15 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v15;
                break;
            }
            v3 = v15;
        }
    } while ((uint32_t)v3 != v2);
    return;
}

int8_t sub_1430fdeb0(void)
{
    return *(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_147f0de68 > 1000;
}
