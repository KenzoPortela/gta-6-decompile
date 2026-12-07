#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145501e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/network/network_1411c6700.h"
#include "americas/src/sub_story/game/frontend/frontend_1454382e0.h"

int32_t sub_145501e50(struct s_145501e50_0 *a1, void *a2, int32_t a3)
{
    uint16_t v1;
    uint32_t v2, v4, v6, v8, v9, v12, v13, v16, v18, v19;
    struct s_145501e50_32 *v3;
    struct s_145501e50_33 *v5;
    struct s_145501e50_34 *v7;
    uint64_t v10, v11, v15, v20;
    void *v14;
    struct s_145501e50_35 *v17;

    v1 = a1->f0x20_16;
    if (v1 == 0) {
        return 0;
    }
    if (a3 < 1) {
        return 0;
    }
    v2 = 0;
    v3 = NULL;
    v4 = 0;
    do {
        v5 = (struct s_145501e50_33 *)sub_1454382e0(a1->f0x18_64, a1->f0x20_16, v2);
        if (v5 == NULL) goto continue_b12;
        v6 = v5->f0x58_32;
        if (v6 == 0x1ffff) goto continue_b12;
        v7 = *(ptr_u *)&g_14abb6918;
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) goto continue_b12;
        if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b12;
        v10 = v7->f0x0_64;
        if (v10 == 0) goto continue_b12;
        v11 = v10 + v8 * v7->f0x8_32;
        if (v3 == NULL) {
            if (v5->f0x84_32 == 7) {
                v3 = (struct s_145501e50_32 *)sub_1411c6700(v11);
            } else {
                v3 = NULL;
            }
        }
        *(uint64_u *)(a2 + ((int64_t)(int32_t)v4 << 3)) = v11;
        v4 = v4 + 1;
    continue_b12:
        v12 = v2 + 1;
        v2 = v12;
    } while (v2 < v1 && (int32_t)v4 < a3);
    if (v3 == NULL) {
        return v4;
    }
    v13 = v3->f0x44_32;
    if (v13 == 0 || (int32_t)v4 >= a3) {
        return v4;
    }
    v14 = (void *)v3 + 88;
    v15 = 1;
    do {
        v16 = *(uint32_u *)v14;
        if (v16 != 0x1ffff) {
            v17 = *(ptr_u *)&g_14abbe8c8;
            v18 = v16 & 0x1ffff;
            v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
            if ((~v19 & v17->f0x30_32) == 0 && (v19 & 0x7fe0000) == (v16 & 0xfffe0000)) {
                v20 = v17->f0x0_64;
                if (v20 != 0) {
                    *(uint64_u *)(a2 + ((int64_t)(int32_t)v4 << 3)) = v20 + v18 * v17->f0x8_32;
                    v4 = v4 + 1;
                }
            }
        }
        if (v15 >= v13) break;
        v14 = v14 + 24;
        v15 = v15 + 1;
    } while ((int32_t)v4 < a3);
    return v4;
}
