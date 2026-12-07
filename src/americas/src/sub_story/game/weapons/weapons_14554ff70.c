#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14554ff70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c3050.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83dd0.h"

void sub_14554ff70(struct s_14554ff70_0 *a1, struct s_14554ff70_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v9, v10, v11, v13, v14, v15, v16, v17;
    uint64_t v6, v7;
    void *v8;
    uint8_t v12;

    for (;;) {
    continue_b1:
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint32_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = a1->f0x8_64;
            v7 = ((v5 >> 16) ^ v5) & v3;
            v8 = (void *)(v6 + v7 * 104);
            v9 = *(uint32_u *)v8;
            if (v9 != v2) {
                v10 = v9;
                for (;;) {
                    if (v10 == 0) {
                        if (a1->f0x4_32 == v1 * 75 / 100) {
                            sub_141d83dd0(a1, v1 << 1);
                            goto continue_b1;
                        }
                        *(uint32_u *)v8 = v2;
                        a1->f0x4_32 = a1->f0x4_32 + 1;
                        v6 = a1->f0x8_64;
                        v11 = a1->f0x0_32;
                        v12 = 1;
                        v13 = (uint32_t)(((uint64_t)v8 - v6) >> 3) * 0xc4ec4ec5;
                        if (v11 == v13) {
                            v14 = v13;
                            v7 = v13;
                            goto break_b6;
                        }
                        v7 = v13;
                        for (;;) {
                            if (*(uint32_u *)(v6 + (uint64_t)(uint32_t)v7 * 104) != 0) {
                                v14 = v11;
                                goto break_b6;
                            }
                            v15 = (uint32_t)v7 + 1;
                            if (v11 == v15) {
                                v14 = v11;
                                v7 = v14;
                                goto break_b6;
                            }
                            v7 = v15;
                        }
                    }
                    v7 = ((uint32_t)(((uint64_t)v8 - v6 + 104) >> 3) * 0xc4ec4ec5) & v3;
                    v8 = (void *)(v6 + v7 * 104);
                    v16 = *(uint32_u *)v8;
                    if (v16 == v2) break;
                    v10 = v16;
                }
            }
            if (v1 == (uint32_t)v7) {
                v14 = v1;
                v12 = 0;
                v7 = v14;
                break;
            }
            do {
                if (*(uint32_u *)(v6 + (uint64_t)(uint32_t)v7 * 104) != 0) {
                    v14 = v1;
                    v12 = 0;
                    goto break_b6;
                }
                v17 = (uint32_t)v7 + 1;
                v7 = v17;
            } while (v1 != v17);
            v14 = v1;
            v12 = 0;
            v7 = v14;
            break;
        }
        sub_141d83dd0(a1, v1 << 1);
    }
break_b6:
    a2->f0x0_64 = v6;
    a2->f0x8_32 = v14;
    a2->f0xc_32 = v7;
    a2->f0x10_8 = v12;
    return;
}
