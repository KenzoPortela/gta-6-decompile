#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1441ad040.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"

void sub_1441ad040(uint32_t a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    struct s_1441ad040_32 *v1;
    uint32_t v2, v6, v8, v11, v12, v20;
    uint64_t v3, v4, v5, v7, v10, v14, v15;
    struct s_1441ad040_33 *v9;
    void *v13, *v16, *v17;
    struct s_1441ad040_34 *v18;
    struct s_1441ad040_36 *v19;

    v1 = (struct s_1441ad040_32 *)a5;
    v2 = a6;
    if (a1 != 0) {
        v3 = a1;
        v4 = (v3 << 3) + (v3 << 6);
        v5 = 0;
        do {
            if (__builtin_expect(!!(*(uint32_u *)(a2 + v5 + 8) == v2), 0)) {
                v6 = v2;
                *(uint32_u *)a3 = v6;
                return;
            }
            v5 = v5 + 72;
        } while (v4 != v5);
    }
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v6 = 0;
        *(uint32_u *)a3 = v6;
        return;
    }
    if (a4 == 0) {
        v6 = 0;
        *(uint32_u *)a3 = v6;
        return;
    }
    v7 = (uint64_t)a4 << 6;
    while (v1->f0x0_32 != v2) {
        if (v7 == 64) {
            v6 = 0;
            *(uint32_u *)a3 = v6;
            return;
        }
        v1 = (void *)v1 + 64;
        v7 = v7 - 64;
    }
    v8 = v1->f0xc_32;
    if (v8 == 0) {
        v6 = v8;
        *(uint32_u *)a3 = v6;
        return;
    }
    if (v8 == 1) {
        v6 = *(uint32_u *)(v1->f0x10_64 + 4);
        *(uint32_u *)a3 = v6;
        return;
    }
    v9 = (struct s_1441ad040_33 *)v1->f0x10_64;
    v10 = ((uint64_t)v8 << 6) + (uint64_t)v9;
    v11 = 0;
    do {
        v12 = v9->f0xc_32;
        if (v12 != 0) {
            v13 = (void *)v9->f0x10_64;
            v14 = (uint64_t)v12 << 3;
            v15 = 0;
            for (;;) {
                v16 = v13 + v15;
                v17 = *(ptr_u *)v16;
                if (v17 != NULL) {
                    v18 = (struct s_1441ad040_34 *)VCALL(v17, 1)(v17);
                    if (v18->f0x68_32 == *(uint32_u *)(*(uint64_u *)&g_146de03d8 + 104)) {
                        v19 = *(ptr_u *)v16;
                        if (v19->f0x10_32 == 0xda61d916 && v19->f0x18_8 != 0) break;
                    }
                }
                v20 = v9->f0x4_32;
                if (v20 != v2) {
                    if (v11 != 0) {
                        v6 = 0;
                        *(uint32_u *)a3 = v6;
                        return;
                    }
                    v6 = v20;
                } else {
                    v6 = v11;
                }
                v15 = v15 + 8;
                if (v14 == v15) goto continue_b28;
                v11 = v6;
            }
        }
        v6 = v11;
    continue_b28:
        v9 = (void *)v9 + 64;
        v11 = v6;
    } while ((uint64_t)v9 != v10);
    *(uint32_u *)a3 = v6;
    return;
}
