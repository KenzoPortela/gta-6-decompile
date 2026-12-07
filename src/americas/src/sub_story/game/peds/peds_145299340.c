#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145299340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/renderer/renderer_145299450.h"

int32_t sub_145299340(struct s_145299340_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v5, v6, v9, v10, v11, v13, v14, v16, v18;
    uint64_t v2, v3;
    struct s_145299340_32 *v4;
    void *v7, *v8, *v12, *v17;
    int32_t v15;

    v1 = a1->f0x140c_32;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v8 = v7 + (uint32_t)v3 * v4->f0x8_32;
    v9 = a1->f0x1400_32;
    if (v9 != 0) {
        v10 = 0;
        v11 = v9;
        do {
            v12 = (void *)a1 + (int64_t)(int32_t)v10 * 40;
            if (*(uint64_u *)v12 != 0) {
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)sub_145299450(v8, *(uint32_u *)(v12 + 8)));
                v11 = a1->f0x1400_32;
            }
            v13 = v10 + 1;
            v10 = v13;
        } while (v10 < v11);
    }
    v14 = a1->f0x1404_32;
    if (v14 == 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v15 = 0;
    v16 = v14;
    for (;;) {
        v17 = (void *)a1 + (int64_t)v15 * 40;
        if (*(uint64_u *)(v17 + 2560) != 0) {
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)sub_145299450(v8, *(uint32_u *)(v17 + 2568)));
            v16 = a1->f0x1404_32;
        }
        v18 = v15 + 1;
        if (v18 >= v16) break;
        v15 = v18;
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
