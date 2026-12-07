#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a31170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a31270.h"

void sub_141a31170(void *a1, uint16_t a2, uint8_t a3)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v6, v7, v8, v11, v13, v14, v15;
    struct s_141a31170_32 *v5;
    void *v9, *v10, *v16, *v17, *v18;
    struct s_141a31170_33 *v12;

    if (a2 == 0) {
        return;
    }
    v1 = (uint32_t)a2 << 2;
    if (a3 != 0) {
        v2 = 0;
    } else {
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)(a1 + v3);
            if (v4 == 0x1ffff) goto continue_b8;
            v5 = *(ptr_u *)&g_14ab83d70;
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((v4 ^ v7) > 0x1ffff) goto continue_b8;
            v8 = v5->f0x30_32;
            if ((v7 & v8) != v8) goto continue_b8;
            v9 = (void *)v5->f0x0_64;
            if (v9 == NULL) goto continue_b8;
            v10 = v9 + v6 * v5->f0x8_32;
            if (sub_140081790(*(uint32_u *)(v10 + 216)) == 0) {
                sub_141a31270(v10);
            }
        continue_b8:
            v3 = v3 + 4;
            if (v1 == v3) {
                return;
            }
        }
    }
    for (;;) {
        v11 = *(uint32_u *)(a1 + v2);
        if (v11 != 0x1ffff) {
            v12 = *(ptr_u *)&g_14ab83d70;
            v13 = v11 & 0x1ffff;
            v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
            if ((v11 ^ v14) <= 0x1ffff) {
                v15 = v12->f0x30_32;
                if ((v14 & v15) == v15) {
                    v16 = (void *)v12->f0x0_64;
                    if (v16 != NULL) {
                        v17 = v16 + v13 * v12->f0x8_32;
                        if (sub_140081790(*(uint32_u *)(v17 + 216)) == 0) {
                            sub_141a31270(v17);
                            v18 = v17 + 523;
                            *(uint8_t *)v18 = *(uint8_t *)v18 | 8;
                        }
                    }
                }
            }
        }
        v2 = v2 + 4;
        if (v1 == v2) break;
    }
    return;
}
