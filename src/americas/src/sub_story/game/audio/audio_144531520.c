#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144531520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_144531520(struct class_146627820 *a1, uint64_t a2, uint32_t a3)
{
    void *v1;
    struct s_144531520_32 *v2;

    v1 = (void *)a1 + 0x30b8;
    sub_140004b40(v1);
    if (a3 == 0) {
        sub_144531570(a1, a2);
    } else {
        v2 = (struct s_144531520_32 *)sub_144531600(a1, a2);
        if (v2 != NULL) {
            v2->f0x4_32 = a3;
        }
    }
    sub_144d9dab0(v1); return;
}

void sub_144531570(struct class_146627820 *a1, uint64_t a2)
{
    uint32_t v1, v7, v8, v9, v11;
    void *v2, *v6;
    struct s_144531570_32 *v3;
    uint64_t v4, v5, v10;

    v1 = a1->f0x3174_32;
    v3 = *(ptr_u *)&g_14abb6918;
    v2 = (void *)a1->f0x3178_64;
    v4 = v1;
    for (;;) {
        v5 = v4 - 1;
        if (v4 == 0) break;
        v6 = v2 + (v5 << 3);
        v7 = *(uint32_u *)v6;
        if (v7 != 0x1ffff) {
            v8 = v7 & 0x1ffff;
            v9 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v3->f0x30_32) == 0 && (v9 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                v10 = v8 * v3->f0x8_32 + v3->f0x0_64;
                goto continue_b7;
            }
        }
        v10 = 0;
    continue_b7:
        if (v10 == a2) {
            if (v1 == (uint32_t)v4) {
                v11 = v1;
            } else {
                *(uint64_u *)v6 = *(uint64_u *)(v2 + ((uint64_t)(v1 - 1) << 3));
                v11 = a1->f0x3174_32;
            }
            a1->f0x3174_32 = v11 - 1;
            return;
        }
        v4 = v5;
    }
    return;
}

void *sub_144531600(struct class_146627820 *a1, uint64_t a2)
{
    uint32_t v1, v6, v7, v8, v11, v12, v15;
    void *v2, *v5, *v10;
    struct s_144531600_32 *v3;
    uint64_t v4, v9, v13;
    struct s_144531600_33 *v14;

    v1 = a1->f0x3174_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x3178_64;
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = 0;
        do {
            v5 = v2 + (v4 << 3);
            v6 = *(uint32_u *)v5;
            if (v6 == 0x1ffff) goto continue_b6;
            v7 = v6 & 0x1ffff;
            v8 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v3->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b6;
            if (v7 * v3->f0x8_32 + v3->f0x0_64 == a2) {
                return v5;
            }
        continue_b6:
            v4 = v4 + 1;
        } while (v1 != v4);
    }
    if (v1 != a1->f0x3170_32) {
        v9 = v1;
        v10 = (void *)a1->f0x3178_64;
    } else {
        v11 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v10 = (void *)sub_144d9c140(4, (uint64_t)v11 << 3);
        v12 = a1->f0x3174_32;
        if (v12 != 0) {
            memcpy(v10, a1->f0x3178_64, (uint64_t)v12 << 3);
        }
        v13 = a1->f0x3178_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        a1->f0x3178_64 = (uint64_t)v10;
        a1->f0x3170_32 = v11;
        v9 = a1->f0x3174_32;
    }
    a1->f0x3174_32 = v9 + 1;
    v5 = v10 + ((uint64_t)(uint32_t)v9 << 3);
    if (v10 != NULL) {
        *(uint64_u *)v5 = 0x1ffff;
    }
    v14 = *(ptr_u *)&g_14abb6918;
    v15 = (uint32_t)((a2 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
    *(uint32_u *)v5 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
    return v5;
}
