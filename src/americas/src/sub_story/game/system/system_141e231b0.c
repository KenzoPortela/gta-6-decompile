#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e231b0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_14230c2d0.h"

void sub_141e231b0(struct s_141e231b0_0 *a1, struct s_141e231b0_1 *a2)
{
    uint32_t v1, v6, v7, v8, v9, v11, v14, v15, v17;
    void *v2, *v4, *v12, *v13, *v16, *v19;
    uint64_t v3, v10;
    struct s_141e231b0_32 *v5;
    bool v18;

    if (a1->f0x28_8 != 0) {
        return;
    }
    v1 = a1->f0x10_32;
    v2 = (void *)a1->f0x18_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2 + 12;
        v3 = 0;
        while (*(uint32_u *)(v4 - 12) == 0 && *(uint32_u *)(v4 - 8) == 0 && *(uint32_u *)(v4 - 4) == 0 && *(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return;
            }
            v4 = v4 + 24;
        }
    }
    if ((uint32_t)v3 == v1) {
        return;
    }
    for (;;) {
        v5 = v2 + (uint64_t)(uint32_t)v3 * 24;
        if (*(uint32_u *)v5 != 0 || *(uint32_u *)((void *)v5 + 4) != 0 || v5->f0x8_32 != 0 || v5->f0xc_32 != 0) break;
        v6 = (uint32_t)v3 + 1;
        if (v1 == v6) {
            return;
        }
        v3 = v6;
    }
    if ((uint32_t)v3 == v1) {
        return;
    }
    v7 = a2->f0x0_32;
    v8 = v1;
    v9 = v1;
    do {
        if (v5->f0xc_32 == v7) {
            if (v5->f0x8_32 == a2->f0x4_32) {
                v10 = v5->f0x10_64 + 72;
                if (*(uint32_u *)v10 == 2) {
                    if ((uint32_t)v3 == v8) goto L_141e232cb;
                    v11 = v3 + 1;
                    for (;;) {
                        v3 = (uint32_t)v3 + 1;
                        if (v11 >= v8) {
                            if (v11 == v8) goto L_141e233b8;
                        } else {
                            v12 = v2 + (uint64_t)v11 * 24;
                            if (*(uint32_u *)v12 != 0 || *(uint32_u *)(v12 + 4) != 0 || *(uint32_u *)(v12 + 8) != 0) goto L_b58;
                            if (*(uint32_u *)(v12 + 12) != 0) goto continue_b29;
                        }
                        v11 = v11 + 1;
                    }
                }
                *(uint32_u *)v10 = 0;
                if ((uint32_t)v3 != v8) {
                    for (;;) {
                        v13 = v2 + (uint64_t)(uint32_t)v3 * 24;
                        if (*(uint32_u *)v13 != 0 || *(uint32_u *)(v13 + 4) != 0 || *(uint32_u *)(v13 + 8) != 0 || *(uint32_u *)(v13 + 12) != 0) break;
                        v14 = (uint32_t)v3 + 1;
                        if (v8 == v14) {
                            v3 = v8;
                            break;
                        }
                        v3 = v14;
                    }
                }
                sub_14230d330((void *)a1 + 16, v2 + (uint64_t)(uint32_t)v3 * 24);
                v15 = a1->f0x10_32;
                if ((uint32_t)v3 == v15) break;
                v2 = (void *)a1->f0x18_64;
                v7 = a2->f0x0_32;
                for (;;) {
                    v16 = v2 + (uint64_t)(uint32_t)v3 * 24;
                    if (*(uint32_u *)v16 != 0 || *(uint32_u *)(v16 + 4) != 0 || *(uint32_u *)(v16 + 8) != 0 || *(uint32_u *)(v16 + 12) != 0) break;
                    v17 = (uint32_t)v3 + 1;
                    if (v15 == v17) {
                        return;
                    }
                    v3 = v17;
                }
                v9 = v15;
                v8 = v15;
                goto continue_b29;
            }
        }
        if ((uint32_t)v3 != v8) {
            v11 = v3 + 1;
            for (;;) {
                v3 = (uint32_t)v3 + 1;
                v18 = v11 == v8;
                if (v11 >= v8) {
                    if (v18) goto L_141e233b8;
                } else {
                    v19 = v2 + (uint64_t)v11 * 24;
                    if (*(uint32_u *)v19 != 0 || *(uint32_u *)(v19 + 4) != 0 || *(uint32_u *)(v19 + 8) != 0) goto L_b58;
                    if (*(uint32_u *)(v19 + 12) != 0) goto continue_b29;
                }
                v11 = v11 + 1;
            }
        }
    L_141e232cb:
        v8 = v3;
        goto continue_b29;
    L_b58:
        v3 = v11;
        goto continue_b29;
    L_141e233b8:
        v3 = v8;
    continue_b29:
        v5 = v2 + (uint64_t)(uint32_t)v3 * 24;
    } while ((uint32_t)v3 != v9);
    return;
}
