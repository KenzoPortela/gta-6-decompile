#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141818bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/peds/peds_145d9bc30.h"

uint64_t sub_141818bf0(void *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v7, v8, v12, v14, v20, v22;
    uint64_t v2, v4, v10, v16, v18;
    struct s_141818bf0_32 *v3;
    void *v5, *v6, *v9, *v15, *v17, *v19, *v23;
    bool v11;
    struct s_141818bf0_33 *v13;
    struct s_141818bf0_34 *v21;

    v1 = *(uint32_u *)&g_14ab42e64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14a9ec958;
        v4 = 0;
        v5 = *(ptr_u *)&g_14ab42e68;
        v2 = v1;
        do {
            for (;;) {
                v6 = v5 + v4 * 12;
                v7 = *(uint32_u *)v6;
                if (v7 != 0x1ffff) {
                    v8 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
                    if ((~v8 & v3->f0x30_32) == 0 && (v8 & 0x7fe0000) == (v7 & 0xfffe0000) && v3->f0x0_64 != 0) break;
                }
                v2 = (uint32_t)v2 - 1;
                if (v4 != v2) {
                    v9 = v5 + v2 * 12;
                    *(uint32_u *)(v6 + 8) = *(uint32_u *)(v9 + 8);
                    *(uint64_u *)v6 = *(uint64_u *)v9;
                    v2 = *(uint32_u *)&g_14ab42e64 - 1;
                    v10 = v2;
                    v5 = *(ptr_u *)&g_14ab42e68;
                } else {
                    v10 = v4;
                }
                *(uint32_u *)&g_14ab42e64 = v2;
                if (v4 >= v10) goto L_b15;
            }
            v4 = v4 + 1;
        } while (v4 < (uint32_t)v2);
    }
L_b15:
    v11 = a1 == NULL;
    if (v11) {
        v12 = 0x1ffff;
    } else {
        v13 = *(ptr_u *)&g_14a9ec958;
        v14 = (uint32_t)(((uint64_t)a1 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v12 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
    }
    v15 = *(ptr_u *)&g_14ab42e68;
    v16 = (uint32_t)v2;
    if ((uint32_t)v2 != 0) {
        v17 = v15;
        v18 = (v16 << 2) + (v16 << 3);
        do {
            if (*(uint32_u *)v17 != v12) goto continue_141818d0b;
            v19 = v17 + 4;
            if (*(uint32_u *)v19 == a2) {
                return (uint64_t)v17;
            }
            *(uint32_u *)v19 = a2;
            return (uint64_t)v17;
        continue_141818d0b:
            v17 = v17 + 12;
            v18 = v18 - 12;
        } while (v18 != 0);
    }
    if (v11) {
        v20 = 0x1ffff;
    } else {
        v21 = *(ptr_u *)&g_14a9ec958;
        v22 = (uint32_t)(((uint64_t)a1 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
        v20 = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
    }
    if ((uint32_t)v2 == *(uint32_u *)&g_14ab42e60) {
        sub_145d9bc30(((uint32_t)v2 > 1 ? (uint32_t)v2 >> 1 : 1) + (uint32_t)v2);
        v2 = *(uint32_u *)&g_14ab42e64;
        v16 = v2;
        v15 = *(ptr_u *)&g_14ab42e68;
        a3 = (uint32_t)a3;
    }
    *(uint32_u *)&g_14ab42e64 = (uint32_t)v2 + 1;
    v23 = v15 + v16 * 12;
    *(uint32_u *)v23 = v20;
    *(uint32_u *)(v23 + 4) = a2;
    *(uint8_t *)(v23 + 8) = a3;
    return v16 * 3;
}
