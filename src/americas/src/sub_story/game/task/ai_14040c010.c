#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14040c010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040c350.h"
#include "americas/src/sub_story/game/task/ai_14040c410.h"
#include "americas/src/sub_story/game/task/ai_14040c5f0.h"
#include "americas/src/sub_story/game/task/ai_140c4cfe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_144f618c0.h"
#include "americas/src/sub_story/game/task/ai_14523d920.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"

void sub_14040c010(struct s_14040c010_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v4, v5, v13, v15, v16, v17, v21;
    struct s_14040c010_37 *v2;
    void *v6, *v8, *v18, *v19;
    uint64_t v7, v10;
    uint8_t v9;
    struct s_14040c010_32 *v11;
    struct s_14040c010_33 *v12;
    struct s_14040c010_34 *v14;
    struct s_14040c010_36 *v20;
    uint8_t local_38[16];
    uint128_t local_28;

    a1->f0x47_8 = a1->f0x47_8 & 0xdf;
    v1 = a1->f0x30_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14ab7f648;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    if ((a1->f0x46_8 & 2) == 0) {
                        v7 = v3 * v2->f0x8_32;
                        *(uint32_u *)local_38 = 0;
                        *(uint64_u *)&local_38[8] = 0;
                        v8 = v6 + v7;
                        sub_1453b7790(local_38);
                        if ((a1->f0x46_8 & 4) != 0) {
                            sub_1453b78a0(v8, a1->f0x28_64, 64);
                            v9 = a1->f0x46_8 | 2;
                        } else {
                            v10 = sub_144f618c0(v8, 1);
                            if ((uint8_t)v10 == 0) {
                                v9 = a1->f0x46_8 & 0xfd;
                            } else {
                                sub_1453b78a0(v8, a1->f0x28_64, 64);
                                v9 = a1->f0x46_8 | 2;
                            }
                        }
                        a1->f0x46_8 = v9;
                        if (*(uint32_u *)local_38 == 0) {
                            return;
                        }
                        do {
                            sub_1453b77c0(local_38);
                        } while (*(uint32_u *)local_38 != 0);
                        return;
                    }
                }
            }
        }
    }
    v11 = (struct s_14040c010_32 *)a1->f0x28_64;
    if (v11 == NULL) {
        return;
    }
    v12 = (struct s_14040c010_33 *)sub_14040c5f0(v11->f0x9c_32);
    if (v12 == NULL) {
        return;
    }
    v13 = v12->f0x800_32;
    if (v13 == 0x1ffff) {
        return;
    }
    v14 = *(ptr_u *)&g_149099b08;
    v15 = v13 & 0x1ffff;
    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
    if ((v13 ^ v16) > 0x1ffff || (v17 = v14->f0x30_32, (v16 & v17) != v17)) {
        return;
    }
    v18 = (void *)v14->f0x0_64;
    if (v18 == NULL) {
        return;
    }
    v19 = v18 + v15 * v14->f0x8_32;
    local_28 = *(uint128_t *)a1;
    if ((uint8_t)sub_14040c210(v19, v11, &local_28, a2) == 0) {
        return;
    }
    if ((a1->f0x46_8 & 1) != 0) {
        a1->f0x47_8 = a1->f0x47_8 | 8;
        return;
    }
    if (a1->f0x20_64 == 0) {
        return;
    }
    sub_140004b40(&g_14abcdd78);
    v20 = (struct s_14040c010_36 *)sub_14523d920(*(uint16_u *)(a1->f0x20_64 + 304));
    if (v20 == NULL) {
        a1->f0x47_8 = a1->f0x47_8 | 0x10;
        sub_144d9dab0(&g_14abcdd78); return;
    }
    v21 = v20->f0x1fc_32;
    if (v21 != 0 && v20->f0x178_64 != 0) {
        sub_144d9dab0(&g_14abcdd78); return;
    }
    if ((uint8_t)sub_140c4d3f0(v20->f0x160_32, v21) != 0) {
        sub_144d9dab0(&g_14abcdd78); return;
    }
    if ((uint8_t)sub_14040c410(v20, a1->f0x28_64, 1) == 0) {
        sub_144d9dab0(&g_14abcdd78); return;
    }
    a1->f0x47_8 = a1->f0x47_8 | 0x10;
    sub_144d9dab0(&g_14abcdd78); return;
}

int8_t sub_14040c210(struct s_14040c210_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint128_t v1;
    uint32_t v2, v6, v7, v8, v9;
    void *v3, *v12;
    uint8_t v4;
    struct s_14040c210_32 *v5;
    uint64_t v10, v11;
    uint128_t local_58;

    sub_140004b40(&g_148764d08);
    v1 = *(uint128_t *)a3;
    v2 = a1->f0x67c4_32;
    v3 = (void *)a1->f0x67c8_64;
    local_58 = v1;
    v4 = (uint8_t)sub_14040c350(&local_58, v2, v3, a4);
    if (v4 != 0) {
        sub_144d9dab0(&g_148764d08);
        return v4 ^ 1;
    }
    v5 = *(ptr_u *)&g_14abb6918;
    v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    if (v2 == a1->f0x67c0_32) {
        v8 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v3 = (void *)sub_144d9c140(16, (uint64_t)v8 << 5);
        v9 = a1->f0x67c4_32;
        if (v9 != 0) {
            memcpy(v3, a1->f0x67c8_64, (uint64_t)v9 << 5);
        }
        v10 = a1->f0x67c8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x67c8_64 = (uint64_t)v3;
        a1->f0x67c0_32 = v8;
        v11 = a1->f0x67c4_32;
    } else {
        v11 = v2;
    }
    a1->f0x67c4_32 = v11 + 1;
    v12 = v3 + ((uint64_t)(uint32_t)v11 << 5);
    *(uint32_u *)v12 = v7;
    *(uint128_t *)(v12 + 16) = v1;
    sub_144d9dab0(&g_148764d08);
    return v4 ^ 1;
}
