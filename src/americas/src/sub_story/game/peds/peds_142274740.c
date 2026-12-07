#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142274740.h"
#include "americas/src/sub_story/game/peds/peds_140003c00.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b71c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142274740(struct s_142274740_0 *a1)
{
    uint64_t v1, v5, v10, v14, v18;
    void *v2, *v3, *v9, *v11, *v12;
    uint32_t v4, v6, v13, v15;
    struct s_142274740_32 *v7, *v8;
    struct s_142274740_33 *v16, *v17;

    if (a1->f0x222_16 != 0) {
        v1 = a1->f0x218_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = (void *)a1 + 528;
    do {
        v3 = v2 - 16;
        v4 = *(uint32_u *)v3;
        if (v4 != 0) {
            v5 = 0;
            v6 = v4;
            do {
                v7 = *(ptr_u *)(*(uint64_u *)(v2 - 24) + (v5 << 3));
                if (v7 == NULL) goto continue_b9;
                do {
                    v8 = (struct s_142274740_32 *)v7->f0x10_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 24);
                    v7 = v8;
                } while (v7 != NULL);
                v6 = *(uint32_u *)v3;
            continue_b9:
                v5 = v5 + 1;
            } while (v5 < v6);
        }
        v9 = v2 - 24;
        v10 = *(uint64_u *)v9;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        *(uint64_u *)v9 = 0;
        *(uint32_u *)(v2 - 8) = 0;
        *(uint32_u *)v3 = 0;
        v11 = v2 - 48;
        v12 = v2 - 40;
        v13 = *(uint32_u *)v12;
        if (v13 != 0) {
            v14 = 0;
            v15 = v13;
            do {
                v16 = *(ptr_u *)(*(uint64_u *)v11 + (v14 << 3));
                if (v16 == NULL) goto continue_b17;
                do {
                    v17 = (struct s_142274740_33 *)v16->f0x10_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 24);
                    v16 = v17;
                } while (v16 != NULL);
                v15 = *(uint32_u *)v12;
            continue_b17:
                v14 = v14 + 1;
            } while (v14 < v15);
        }
        v18 = *(uint64_u *)v11;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        *(uint64_u *)v11 = 0;
        *(uint32_u *)(v2 - 32) = 0;
        *(uint32_u *)v12 = 0;
        v2 = v11;
    } while (v2 != a1);
    return;
}

void sub_142274840(void)
{
    void *v1;
    struct s_142274740_0 *v2;

    v1 = *(ptr_u *)&g_14a02df80;
    if (v1 != NULL) {
        sub_142274890(v1);
        v2 = *(ptr_u *)&g_14a02df80;
        if (v2 != NULL) {
            sub_142274740(v2);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 40);
        }
        *(uint64_u *)&g_14a02df80 = 0;
    }
    return;
}

void sub_142274890(void *a1)
{
    uint64_t v1, v6, v17;
    void *v2, *v3, *v5, *v11, *v13, *v15, *v16, *v22;
    int32_t v4, v8, v10, v14, v19, v21;
    struct s_142274890_32 *v7;
    struct s_144d9c190_0 *v9;
    int64_t v12, v23;
    struct s_142274890_33 *v18;
    struct s_140003c80_0 *v20;

    v1 = 0;
    do {
        v2 = a1 + v1 * 48;
        v3 = v2 + 8;
        v4 = *(uint32_u *)v3;
        if (v4 >= 1) {
            v5 = *(ptr_u *)v2;
            v6 = 0;
            for (;;) {
                v7 = *(ptr_u *)(v5 + (v6 << 3));
                if (v7 != NULL) {
                    v8 = v4;
                    break;
                }
                v6 = v6 + 1;
                if ((uint64_t)v4 == v6) goto L_b15;
            }
            do {
                v9 = (struct s_144d9c190_0 *)v7->f0x8_64;
                if (v9 != NULL) {
                    sub_144d9c180(v9);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 24);
                    v8 = *(uint32_u *)v3;
                }
                v7 = (struct s_142274890_32 *)v7->f0x10_64;
                if (v7 != NULL) continue;
                v10 = v6 + 1;
                if (v10 >= v8) continue;
                v11 = *(ptr_u *)v2;
                v12 = (int64_t)v10 + 1;
                for (;;) {
                    v7 = *(ptr_u *)(v11 + (v12 << 3) - 8);
                    if (v7 != NULL) break;
                    if (v12 < v8) {
                        v12 = v12 + 1;
                    } else {
                        break;
                    }
                }
                v6 = v12 - 1;
            } while (v7 != NULL);
        }
    L_b15:
        v13 = v2 + 32;
        v14 = *(uint32_u *)v13;
        if (v14 < 1) goto continue_b29;
        v15 = v2 + 24;
        v16 = *(ptr_u *)v15;
        v17 = 0;
        for (;;) {
            v18 = *(ptr_u *)(v16 + (v17 << 3));
            if (v18 != NULL) {
                v19 = v14;
                break;
            }
            v17 = v17 + 1;
            if ((uint64_t)v14 == v17) goto continue_b29;
        }
        do {
            v20 = (struct s_140003c80_0 *)v18->f0x8_64;
            if (v20 != NULL) {
                sub_140003c00(v20);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 24);
                v19 = *(uint32_u *)v13;
            }
            v18 = (struct s_142274890_33 *)v18->f0x10_64;
            if (v18 != NULL) continue;
            v21 = v17 + 1;
            if (v21 >= v19) continue;
            v22 = *(ptr_u *)v15;
            v23 = (int64_t)v21 + 1;
            for (;;) {
                v18 = *(ptr_u *)(v22 + (v23 << 3) - 8);
                if (v18 != NULL) break;
                if (v23 < v19) {
                    v23 = v23 + 1;
                } else {
                    break;
                }
            }
            v17 = v23 - 1;
        } while (v18 != NULL);
    continue_b29:
        v1 = v1 + 1;
    } while (v1 != 11);
    return;
}
