#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1411c6700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_1411c6700(uint64_t a1)
{
    struct s_1411c6700_32 *v1;
    int32_t v2;
    void *v3, *v6;
    uint32_t v4, v5, v7;

    sub_140004b40(&g_147efbf08);
    v1 = *(ptr_u *)&g_1492defb0;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        v3 = NULL;
        sub_144d9dab0(&g_147efbf08);
        return v3;
    }
    v4 = 0;
    do {
        v5 = v4 & 0x1ffff;
        if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0) goto continue_b5;
        v6 = (void *)v1->f0x0_64;
        if (v6 != NULL) {
            v3 = v6 + v5 * v1->f0x8_32;
            if ((uint8_t)sub_1411c6790(v3, a1) != 0) {
                sub_144d9dab0(&g_147efbf08);
                return v3;
            }
        }
    continue_b5:
        v7 = v4 + 1;
        v4 = v7;
    } while ((uint32_t)v2 != v4);
    v3 = NULL;
    sub_144d9dab0(&g_147efbf08);
    return v3;
}

int32_t sub_1411c6790(struct s_1411c6790_0 *a1, uint64_t a2)
{
    uint64_t rbx;
    uint32_t v1, v4, v6, v7, v8, v12, v13, v14, v15;
    uint64_t v2, v3, v10, v11, v16, v17;
    struct s_1411c6790_32 *v5;
    struct s_1411c6790_33 *v9;
    bool v18;

    sub_140004b40(&g_147efbf08);
    v1 = a1->f0x44_32;
    if (v1 != 0) {
        v2 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        v3 = 0;
        do {
            v4 = *(uint32_u *)((void *)a1 + v3 + 88);
            if (v4 == 0x1ffff) goto continue_b6;
            v5 = *(ptr_u *)&g_14abbe8c8;
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) goto continue_b6;
            if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b6;
            if (v6 * v5->f0x8_32 + v5->f0x0_64 == a2) {
                rbx = (rbx & 0xffffffffffffff00) | 1;
                sub_144d9dab0(&g_147efbf08);
                return rbx;
            }
        continue_b6:
            v3 = v3 + 24;
        } while (v2 != v3);
    }
    v8 = a1->f0xac_32;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_14abb6918;
        v10 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
        v11 = 0;
        do {
            v12 = *(uint32_u *)((void *)a1 + v11 + 192);
            if (v12 == 0x1ffff) goto continue_b13;
            v13 = v12 & 0x1ffff;
            v14 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v13 << 2));
            if ((~v14 & v9->f0x30_32) != 0) goto continue_b13;
            if ((v14 & 0x7fe0000) == (v12 & 0xfffe0000)) {
                rbx = (rbx & 0xffffffffffffff00) | 1;
                if (v13 * v9->f0x8_32 + v9->f0x0_64 == a2) {
                    sub_144d9dab0(&g_147efbf08);
                    return rbx;
                }
            }
        continue_b13:
            v11 = v11 + 24;
        } while (v10 != v11);
    }
    v15 = a1->f0x144_32;
    if (v15 == 0) {
        rbx = 0;
        sub_144d9dab0(&g_147efbf08);
        return rbx;
    }
    v16 = ((uint64_t)v15 << 5) - 32;
    v17 = 0;
    for (;;) {
        v18 = sub_14152eca0(*(uint32_u *)((void *)a1 + v17 + 344)) == a2;
        rbx = (rbx & 0xffffffffffffff00) | (uint8_t)v18;
        if (v18) {
            sub_144d9dab0(&g_147efbf08);
            return rbx;
        }
        if (v16 != v17) {
            v17 = v17 + 32;
        } else {
            break;
        }
    }
    sub_144d9dab0(&g_147efbf08);
    return rbx;
}
