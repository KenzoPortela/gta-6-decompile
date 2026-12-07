#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142551070.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/streaming/streaming_1404bf860.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/system/system_1454e5ef0.h"

void sub_142551070(struct s_1454e5ef0_1 *a1, uint32_t a2)
{
    struct s_142551070_32 *v1;
    struct s_142551070_33 *v2, *v10;
    uint32_t v3;
    void *v4, *v5, *v13, *v14;
    uint64_t v6, v7, v15, v16;
    uint32_t v8, v9, v11, v12, v17;

    v1 = *(ptr_u *)&g_14a922f88;
    if (__builtin_expect(!!(((a2 == 0) | (v1 == NULL)) != 0), 0)) {
        v2 = NULL;
        sub_141017e80(a1, v2); return;
    }
    if (v1->f0x20_8 == 1 && v1->f0x21_8 != 1) {
        v3 = v1->f0x14_32 - 1;
        if (v3 < 0) {
            v2 = NULL;
            sub_141017e80(a1, v2); return;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        v7 = (uint32_t)v3;
        do {
            v8 = (uint32_t)(v6 + v7) >> 1;
            v9 = *(uint32_u *)(v4 + ((uint64_t)v8 << 2));
            v10 = v5 + v9;
            v11 = *(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32);
            if (v11 == a2) {
                if (v10 == NULL) {
                    v2 = NULL;
                    sub_141017e80(a1, v2); return;
                }
                v2 = v10->f0x19_8 != 0 ? v10 : NULL;
                sub_141017e80(a1, v2); return;
            }
            if (v11 > a2) {
                v7 = v8 - 1;
            } else {
                v6 = v8 + 1;
            }
        } while ((int32_t)v6 <= (int32_t)v7);
        v2 = NULL;
        sub_141017e80(a1, v2); return;
    }
    v12 = v1->f0x14_32;
    if (v12 == 0) {
        v2 = NULL;
        sub_141017e80(a1, v2); return;
    }
    v13 = (void *)v1->f0x18_64;
    v14 = *(ptr_u *)&g_14ab83ec0;
    v15 = (uint64_t)v12 << 2;
    v16 = 0;
    do {
        v17 = *(uint32_u *)(v13 + v16);
        v10 = v14 + v17;
        if (*(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32) != a2) goto continue_1425510d4;
        if (v10 == NULL) {
            v2 = NULL;
            sub_141017e80(a1, v2); return;
        }
        v2 = v10->f0x19_8 != 0 ? v10 : NULL;
        sub_141017e80(a1, v2); return;
    continue_1425510d4:
        v16 = v16 + 4;
    } while (v15 != v16);
    v2 = NULL;
    sub_141017e80(a1, v2); return;
}
