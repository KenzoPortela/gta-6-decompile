#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdf350.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/script/script_1421c24f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141bdf350(struct s_141bdf350_0 *a1)
{
    uint32_t v1, v5, v6, v8, v15, v17;
    void *v2, *v4, *v18;
    uint64_t v3, v7, v10, v11, v12, v13, v14, v16, v19;
    struct s_141bdf350_32 *v9;

    sub_141bdf520(a1);
    v1 = *(uint32_u *)&g_1471277cc;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1471277d0;
        v3 = 0;
        do {
            v4 = v2 + (v3 << 3);
            if (*(uint64_u *)v4 != (uint64_t)a1) goto continue_141bdf37f;
            v5 = v1 - 1;
            if (v5 != (uint32_t)v3) {
                *(uint64_u *)v4 = *(uint64_u *)(v2 + ((uint64_t)v5 << 3));
                v3 = v5;
            }
            *(uint32_u *)&g_1471277cc = v3;
            break;
        continue_141bdf37f:
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    v6 = a1->f0x44c_32;
    if (v6 != 0) {
        v7 = 0;
        v8 = v6;
        for (;;) {
            v9 = *(ptr_u *)(a1->f0x450_64 + (v7 << 3));
            if (v9 != NULL) {
                v9->f0x4c_32 = 0;
                v10 = v9->f0x50_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                v9->f0x48_32 = 0;
                v9->f0x50_64 = 0;
                v9->f0x34_32 = 0;
                v11 = v9->f0x38_64;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                v9->f0x30_32 = 0;
                v9->f0x38_64 = 0;
                sub_1421c24f0((void *)v9 + 32);
                v12 = v9->f0x10_64;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                v13 = v9->f0x18_64;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 96);
                v8 = a1->f0x44c_32;
            }
            v7 = v7 + 1;
            if (v7 >= v8) break;
        }
    }
    a1->f0x44c_32 = 0;
    v14 = a1->f0x450_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x450_64 = 0;
    a1->f0x448_32 = 0;
    v15 = a1->f0x2ac_32;
    if (v15 != 0) {
        v16 = 0;
        v17 = v15;
        for (;;) {
            v18 = *(ptr_u *)(a1->f0x2b0_64 + (v16 << 3));
            if (v18 != NULL) {
                VCALL(v18, 0)(v18, 1);
                v17 = a1->f0x2ac_32;
            }
            v16 = v16 + 1;
            if (v16 >= v17) break;
        }
    }
    a1->f0x2ac_32 = 0;
    v19 = a1->f0x2b0_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0x2a8_32 = 0;
    memset((void *)a1 + 688, 0, 392); return;
}

void sub_141bdf520(struct s_141bdf520_0 *a1)
{
    int32_t v1, v3;
    int64_t v2;
    struct s_141bdf520_32 *v4;
    uint64_t v5;

    v1 = a1->f0x45c_32;
    if (v1 <= 0) {
        a1->f0x45c_32 = 0;
        return;
    }
    v2 = 0;
    v3 = v1;
    for (;;) {
        v4 = *(ptr_u *)(a1->f0x460_64 + (v2 << 3));
        if (v4 != NULL) {
            v4->f0xc_32 = 0;
            v5 = v4->f0x10_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 40);
            v3 = a1->f0x45c_32;
        }
        v2 = v2 + 1;
        if (v2 >= v3) break;
    }
    a1->f0x45c_32 = 0;
    return;
}
