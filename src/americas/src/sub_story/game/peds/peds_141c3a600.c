#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c3a600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140698100.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca8f70.h"
#include "americas/src/sub_story/game/peds/peds_1451a30d0.h"

void sub_141c3a600(void)
{
    int32_t v1;
    uint64_t v2, v3, v4, v10;
    uint32_t v5, v7, v8, v13;
    struct s_141c3a600_32 *v6;
    void *v9, *v11;
    struct s_141c3a600_33 *v12;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_147c1cf9c;
    if (v1 < 1) {
        return;
    }
    v2 = (int64_t)v1 << 5;
    v3 = 0;
    do {
        v4 = *(uint64_u *)&g_147c1cfa0 + v3;
        v5 = *(uint32_u *)v4;
        if (v5 == 0x1ffff) goto continue_b15;
        v6 = *(ptr_u *)&g_14abbe2e8;
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) goto continue_b15;
        if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b15;
        v9 = (void *)v6->f0x0_64;
        v10 = v7 * v6->f0x8_32 + (uint64_t)v9;
        local_30 = v10;
        if (v9 == NULL) goto continue_b15;
        v11 = (void *)(v4 + 4);
        if (*(uint32_u *)v11 != 1) goto continue_b15;
        if (*(uint16_u *)(v10 + 194) != 10) {
            v12 = (struct s_141c3a600_33 *)sub_1451a30d0(*(uint32_u *)(v10 + 156));
            if (v12 != NULL) {
                *(uint32_u *)(v4 + 8) = v12->f0x18_32;
                *(uint64_u *)(v4 + 16) = v12->f0x10_64;
                v13 = (uint32_t)sub_14014ede0(&local_30, 64, 1);
                if (v13 != 1) {
                    if (v13 != 0) {
                        *(uint8_t *)&g_147c1efec = 1;
                        goto continue_b15;
                    }
                    *(uint8_t *)(v4 + 24) = 1;
                    *(uint8_t *)&g_147c1efed = 1;
                    goto continue_b15;
                }
            }
            *(uint32_u *)v4 = 0x1ffff;
        } else {
            *(uint32_u *)v11 = 0;
        }
    continue_b15:
        v3 = v3 + 32;
    } while (v2 != v3);
    return;
}
