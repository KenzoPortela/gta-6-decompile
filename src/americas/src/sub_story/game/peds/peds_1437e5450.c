#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e5450.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1437e5450(struct s_1437e5450_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_1437e5450_32 *v1;
    uint32_t v2;

    v1 = (struct s_1437e5450_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        a1->f0x20_8 = 1;
        a1->f0x21_8 = a2;
        a1->f0x22_8 = a3;
        v2 = v1->f0xbc_32;
        if (v2 == v1->f0xc4_32) {
            return sub_1437e5480(v1);
        }
        a1 = (struct s_1437e5450_0 *)(uint64_t)v2;
    }
    return (uint64_t)a1;
}

uint64_t sub_1437e5480(struct s_1437e5480_0 *a1)
{
    uint64_t v1, v5, v6, v7, v9, v11, v12, v13, v14, v16, v17;
    void *v2, *v4, *v8, *v15;
    uint16_t v3, v10;

    v1 = (int64_t)(int32_t)a1->f0x0_32 * 584;
    v2 = (void *)&g_148fe6d28 + v1;
    sub_140004b40(v2);
    v3 = *(uint16_u *)(g_148fe6d70 + v1);
    if (v3 != 0) {
        v4 = *(ptr_u *)(g_148fe6d68 + v1);
        v5 = (uint32_t)v3 << 4;
        v6 = 0;
        do {
            if (*(uint64_u *)(v4 + v6) == (uint64_t)a1) {
                return sub_144d9dab0(v2);
            }
            v6 = v6 + 16;
        } while (v5 != v6);
    }
    if (a1->f0xc_32 == 0) {
        return sub_144d9dab0(v2);
    }
    v7 = v1 + (uint64_t)g_148fe6bf0;
    v8 = *(ptr_u *)v7;
    v9 = v1 + (uint64_t)g_148fe6bf8;
    v10 = *(uint16_u *)v9;
    if (v10 != 0) {
        v11 = (uint64_t)v10 << 3;
        v12 = 0;
        do {
            if (*(uint64_u *)(v8 + v12) == (uint64_t)a1) {
                return sub_144d9dab0(v2);
            }
            v12 = v12 + 8;
        } while (v11 != v12);
    }
    v13 = v1 + (uint64_t)g_148fe6bfa;
    if (v10 != *(uint16_u *)v13) {
        v14 = v10;
        v15 = v8;
        v16 = v10;
    } else {
        v17 = (uint64_t)v10 << 3;
        v15 = (void *)sub_144d9c140(8, v17 + 128);
        memcpy(v15, v8, v17);
        if (v8 != NULL) {
            sub_144d9c130(v8);
        }
        *(uint16_u *)v13 = v10 + 16;
        *(ptr_u *)v7 = v15;
        v14 = *(uint16_u *)v9;
        v16 = v14;
    }
    *(uint16_u *)v9 = (uint32_t)v14 + 1;
    *(ptr_u *)(v15 + (v16 << 3)) = a1;
    a1->f0xe0_8 = 1;
    return sub_144d9dab0(v2);
}
