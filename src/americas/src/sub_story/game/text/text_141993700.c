#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141993700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/system/system_14193f3d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141993700(struct s_141993700_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v6, v8, v9, v10, v11, v13, v15, v16, v18, v19, v20;
    struct s_141993700_32 *v2;
    void *v3, *v4, *v7, *v17;
    uint64_t v5, v12, v14;

    sub_140004b40(&g_147526560);
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        sub_144d9dab0(&g_147526560); return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = (void *)a1 + 8;
    if (a3 != NULL) {
        v4 = (void *)a1 + 12;
        v5 = 0;
        do {
            v6 = *(uint32_u *)(v4 - 4);
            if (v6 == 0x1ffff) goto continue_b14;
            v7 = (void *)v2->f0x28_64;
            v8 = v2->f0x30_32;
            v9 = v6 & 0x1ffff;
            v10 = *(uint32_u *)(v7 + ((uint64_t)v9 << 2));
            if ((~v10 & v8) != 0) goto continue_b14;
            if ((v10 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b14;
            v11 = v2->f0x8_32;
            v12 = v2->f0x0_64;
            if (v9 * v11 + v12 != (uint64_t)a2) goto continue_b14;
            v13 = *(uint32_u *)v4;
            if (v13 == 0x1ffff) {
                v14 = 0;
            } else {
                v15 = v13 & 0x1ffff;
                v16 = *(uint32_u *)(v7 + ((uint64_t)v15 << 2));
                if ((~v16 & v8) != 0) {
                    v14 = 0;
                } else if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                    v14 = 0;
                } else {
                    v14 = v12 + v11 * v15;
                }
            }
            if (v14 == (uint64_t)a3) {
                *(uint8_t *)(v3 + v5 * 24 + 21) = 1;
                sub_144d9dab0(&g_147526560); return;
            }
        continue_b14:
            v5 = v5 + 1;
            v4 = v4 + 24;
        } while (v1 != v5);
    } else {
        v17 = v3;
        v5 = 0;
        do {
            v18 = *(uint32_u *)v17;
            if (v18 == 0x1ffff) goto continue_14199378e;
            v19 = v18 & 0x1ffff;
            v20 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v19 << 2));
            if ((~v20 & v2->f0x30_32) == 0 && (v20 & 0x7fe0000) == (v18 & 0xfffe0000) && v19 * v2->f0x8_32 + v2->f0x0_64 == (uint64_t)a2) {
                *(uint8_t *)(v3 + v5 * 24 + 21) = 1;
                sub_144d9dab0(&g_147526560); return;
            }
        continue_14199378e:
            v5 = v5 + 1;
            v17 = v17 + 24;
        } while (v1 != v5);
    }
    sub_144d9dab0(&g_147526560); return;
}
