#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419268d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140c485f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void *sub_1419268d0(void *a1, uint16_t a2)
{
    void *v1, *v9;
    uint64_t v2, v4, v5, v11, v12, v16;
    struct s_1419268d0_32 *v3;
    uint32_t v6, v7, v8, v13, v14, v15;
    struct s_1419268d0_33 *v10;

    if (a2 == 0) {
        v1 = NULL;
    } else {
        v2 = a2;
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = (uint64_t)((uint32_t)a2 << 3) * 3;
        v5 = 0;
        do {
            v6 = *(uint32_u *)(a1 + v5 + 16);
            if (v6 == 0x1ffff) goto continue_14192693d;
            v7 = v6 & 0x1ffff;
            v8 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v3->f0x30_32) != 0) goto continue_14192693d;
            if ((v8 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_14192693d;
            v9 = (void *)v3->f0x0_64;
            if (v9 == NULL) goto continue_14192693d;
            v1 = v9 + v7 * v3->f0x8_32;
            v10 = (struct s_1419268d0_33 *)sub_144fa1860(*(uint32_u *)(v1 + 156));
            if (v10 != NULL && (v10->f0xe4d_8 & 8) != 0) {
                return v1;
            }
        continue_14192693d:
            v5 = v5 + 24;
        } while (v4 != v5);
        v11 = (v2 << 3) + (v2 << 4);
        v12 = 0;
        do {
            v13 = *(uint32_u *)(a1 + v12 + 16);
            if (v13 == 0x1ffff) goto continue_1419269bc;
            v14 = v13 & 0x1ffff;
            v15 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v14 << 2));
            if ((~v15 & v3->f0x30_32) != 0 || (v15 & 0x7fe0000) != (v13 & 0xfffe0000)) goto continue_1419269bc;
            v16 = v3->f0x0_64;
            if (__builtin_expect(!!(v16 != 0), 0)) {
                return (void *)(v16 + v14 * v3->f0x8_32);
            }
        continue_1419269bc:
            v12 = v12 + 24;
        } while (v11 != v12);
        v1 = NULL;
    }
    return v1;
}
