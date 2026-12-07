#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437eb940.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/task/ai_14178ee90.h"
#include "americas/src/sub_story/game/peds/peds_1437ebb20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1437eb940(struct s_1437eb940_0 *a1, uint64_t a2)
{
    void *v1, *v3, *v8, *v13, *v16;
    int32_t v2, v14, v15;
    uint64_t v4, v9, v12, v18, v19;
    struct s_1437eb940_32 *v5;
    uint8_t v6;
    uint32_t v7, v10, v11;
    int64_t v17;
    uint8_t local_51;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1 + 24;
    sub_140004b40(v1);
    v2 = a1->f0x40_32;
    if (v2 < 1) {
        sub_144d9dab0(v1); return;
    }
    v3 = (void *)a1->f0x38_64;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v3 + (v4 << 3));
        if (v5 != NULL) break;
        v4 = v4 + 1;
        if ((uint64_t)v2 == v4) {
            sub_144d9dab0(v1); return;
        }
    }
    local_48 = (uint64_t)v1;
    local_50 = 0;
    local_51 = a2;
    v6 = a2;
    v7 = 0;
    v8 = NULL;
    v9 = 0;
    do {
        if (v5->f0x10_32 != 0) {
            v10 = v5->f0x0_32;
            if ((uint8_t)sub_1437ebb20(v10) != 0) {
                v11 = *(uint32_u *)(v5->f0xb0_8 == 0 ? (uint64_t)&g_148fe3fc8 : (uint64_t)v5 + 180);
                if (((v11 != 2) & ((v11 != 1) | v6)) == 0) {
                    v12 = v7;
                    if (v7 != (uint32_t)v9) {
                        v13 = v8;
                    } else {
                        v9 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                        local_50 = v9;
                        v13 = (void *)sub_144d9c140(4, v9 << 2);
                        if (v7 != 0) {
                            memcpy(v13, v8, v12 << 2);
                        }
                        if (v8 != NULL) {
                            sub_144d9c130(v8);
                        }
                    }
                    *(uint32_u *)(v13 + (v12 << 2)) = v10;
                    v6 = a2;
                    v7 = v7 + 1;
                    v8 = v13;
                }
            }
        }
        v5 = (struct s_1437eb940_32 *)v5->f0xe0_64;
        if (v5 != NULL) continue;
        v14 = a1->f0x40_32;
        v15 = v4 + 1;
        if (v15 >= v14) continue;
        v16 = (void *)a1->f0x38_64;
        v17 = (int64_t)v15 + 1;
        for (;;) {
            v5 = *(ptr_u *)(v16 + (v17 << 3) - 8);
            if (v5 != NULL) break;
            if (v17 < v14) {
                v17 = v17 + 1;
            } else {
                break;
            }
        }
        v4 = v17 - 1;
    } while (v5 != NULL);
    sub_144d9dab0(v1);
    if (v7 != 0) {
        v18 = (uint64_t)v7 << 2;
        v19 = 0;
        do {
            sub_14178ee90(a1, *(uint32_u *)(v8 + v19), 1);
            v19 = v19 + 4;
        } while (v18 != v19);
    }
    if (v8 == NULL) {
        return;
    }
    sub_144d9c130(v8); return;
}
