#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141a922c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/peds/peds_14143e1c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"

uint64_t sub_141a922c0(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3;
    int32_t v4;
    uint8_t v5;

    v1 = sub_141a92330(a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = sub_144d9fa40(a1);
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_149099b10 << 1) * 3 + 1;
    v4 = 0xff000000;
    do {
        v5 = *(uint8_t *)(v2 + ((v4 >> 24) + v3) + 24);
        v4 = v4 + 16777216;
    } while (v5 == 30);
    return sub_141a923a0(*(uint64_u *)(v2 + ((uint64_t)v5 << 3) + 160), a2);
}

int8_t sub_141a92330(uint32_t a1)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4, v5, v6, v7, v8, v9, v10;

    v1 = sub_144d9fa40(a1);
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_149099b10 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(v3 + 24);
    if (v4 != 30) {
        v5 = v4;
        return *(uint64_u *)(v1 + ((uint64_t)v5 << 3) + 160) != 0;
    }
    v6 = *(uint8_t *)(v3 + 25);
    if (v6 != 30) {
        v5 = v6;
        return *(uint64_u *)(v1 + ((uint64_t)v5 << 3) + 160) != 0;
    }
    v7 = *(uint8_t *)(v3 + 26);
    if (v7 != 30) {
        v5 = v7;
        return *(uint64_u *)(v1 + ((uint64_t)v5 << 3) + 160) != 0;
    }
    v8 = *(uint8_t *)(v3 + 27);
    if (v8 != 30) {
        v5 = v8;
    } else {
        v9 = *(uint8_t *)(v3 + 28);
        if (v9 != 30) {
            v5 = v9;
        } else {
            v10 = *(uint8_t *)(v3 + 29);
            if (v10 == 30) {
                return 0;
            }
            v5 = v10;
        }
    }
    return *(uint64_u *)(v1 + ((uint64_t)v5 << 3) + 160) != 0;
}

uint64_t sub_141a923a0(struct s_141a923a0_0 *a1, uint64_t a2)
{
    uint32_t v1, v7, v10, v11, v12, v14, v17, v18, v19, v21;
    void *v2, *v4, *v6, *v20;
    uint64_t v3, v5, v8, v13, v15;
    struct s_141a923a0_32 *v9;
    struct s_141a923a0_33 *v16;

    v1 = a1->f0x60_32;
    v2 = (void *)a1 + 100;
    v3 = (uint64_t)v1 << 2;
    v4 = (void *)a1 + v3 + 100;
    if (v1 != 0) {
        v5 = 0;
        do {
            v6 = v2 + v5;
            v7 = *(uint32_u *)v6;
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 == 0x1ffff) goto continue_141a9252f;
            v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
            if (v9 == NULL) goto continue_141a9252f;
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (((v10 >> 17) & 0x3ff) != v7 >> 22) goto continue_141a9252f;
            v11 = v9->f0x30_32;
            if ((v10 & v11) != v11) goto continue_141a9252f;
            if ((uint32_t)v8 * v9->f0x8_32 + v9->f0x0_64 != a2) goto continue_141a9252f;
            if ((uint64_t)v6 + 4 == (uint64_t)v4) {
                v12 = v1;
                goto L_b17;
            }
            v13 = v3 - 4;
            do {
                v14 = *(uint32_u *)((void *)a1 + v5 + 104);
                v15 = (uint64_t)v14 & 0x1ffff;
                if (v15 != 0x1ffff) {
                    v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
                    if (v16 != NULL) {
                        v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
                        if (((v17 >> 17) & 0x3ff) == v14 >> 22 && (v18 = v16->f0x30_32, (v17 & v18) == v18) && (uint32_t)v15 * v16->f0x8_32 + v16->f0x0_64 == a2) goto continue_b15;
                    }
                }
                *(uint32_u *)v6 = v14;
                v6 = v6 + 4;
            continue_b15:
                v5 = v5 + 4;
            } while (v13 != v5);
            v12 = a1->f0x60_32;
            goto L_b17;
        continue_141a9252f:
            v5 = v5 + 4;
        } while (v3 != v5);
        v19 = v1;
        v6 = v4;
        v20 = v2 + ((uint64_t)v19 << 2);
        return ((uint64_t)v20 & 0xffffffffffffff00) | (uint8_t)(v6 != v20);
    }
    v6 = v2;
    v12 = 0;
L_b17:
    if (v6 == v4) {
        v19 = v12;
        v6 = v4;
        v20 = v2 + ((uint64_t)v19 << 2);
        return ((uint64_t)v20 & 0xffffffffffffff00) | (uint8_t)(v6 != v20);
    }
    memmove(v6, v4, (v12 - (uint64_t)v1) << 2);
    v21 = a1->f0x60_32 - (uint32_t)(((uint64_t)v4 - (uint64_t)v6) >> 2);
    a1->f0x60_32 = v21;
    v19 = v21;
    v20 = v2 + ((uint64_t)v19 << 2);
    return ((uint64_t)v20 & 0xffffffffffffff00) | (uint8_t)(v6 != v20);
}
