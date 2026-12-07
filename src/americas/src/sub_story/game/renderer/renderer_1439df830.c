#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df830.h"
#include "americas/src/sub_story/game/network/network_140005030.h"

void sub_1439df830(void *a1, uint32_t a2, void *a3)
{
    uint16_t v1;
    struct s_1439df830_32 *v2, *v9;
    void *v3, *v4, *v11;
    uint64_t v5, v8, v10;
    uint32_t v6, v7, v12, v13;

    *(uint32_u *)a1 = 0;
    if (a2 == 0) {
        return;
    }
    v1 = *(uint16_u *)&g_14aaf4200;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14aaf41f8;
    v4 = (void *)v2 + ((uint64_t)v1 << 3);
    v3 = *(ptr_u *)&g_14aaf41e8;
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(uint32_u *)(a3 + (v5 << 2));
        v8 = v1;
        v9 = v2;
        do {
            v10 = v8 >> 1;
            v11 = (void *)v9 + (v10 << 3);
            v12 = *(uint32_u *)v11;
            v8 = v12 >= v7 ? v10 : ~v10 + v8;
            v9 = (struct s_1439df830_32 *)(v12 < v7 ? (uint64_t)v11 + 8 : (uint64_t)v9);
        } while ((int64_t)v8 > 0);
        if (v9 == v4 || v9->f0x0_32 != v7) goto continue_b10;
        v13 = v9->f0x4_32;
        if (*(uint8_t *)(v3 + ((uint64_t)(uint32_t)sub_1439df910(v13) << 5) + 12) != 0) {
            *(uint32_u *)a1 = v13;
            return;
        }
        if (__builtin_expect(!!(v6 == 0), 1)) {
            *(uint32_u *)a1 = v13;
            v6 = v13;
        }
    continue_b10:
        v5 = v5 + 1;
    } while (v5 != a2);
    return;
}

uint64_t sub_1439df910(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14aaf41e4;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)(*(uint64_u *)&g_14aaf41e8 + 8);
    v3 = 0;
    do {
        if (*(uint32_u *)v2 == a1) {
            return v3;
        }
        v3 = v3 + 1;
        v2 = v2 + 32;
    } while (v1 != v3);
    return 0;
}
