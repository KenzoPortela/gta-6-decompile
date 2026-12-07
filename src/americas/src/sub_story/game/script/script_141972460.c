#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141972460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_14165d6a0.h"
#include "americas/src/sub_story/game/script/script_141a02ad0.h"

int32_t sub_141972460(struct class_1463339b0 *a1, uint8_t a2)
{
    struct s_14165dd10_0 *v1;
    struct class_146333980 *v2;
    uint32_t v3;
    uint16_t local_24;
    uint8_t local_22;

    if ((uint8_t)sub_1419724e0(a1) == 0) {
        return 0;
    }
    v1 = (struct s_14165dd10_0 *)a1->f0x10_64;
    v2 = (struct class_146333980 *)a1->f0x230_64;
    sub_14165dcc0(v1, v2, &local_22);
    v3 = ((uint64_t)&local_22 & 0xffffffffffffff00) | 1;
    if ((local_22 & 1) != 0) {
        return v3;
    }
    if (a2 != 0) {
        sub_14165dcc0(v1, v2, &local_24);
        if (((uint8_t)local_24 & 8) != 0) {
            return v3;
        }
    }
    if (v2 != NULL && (v2->f0x78_8 & 0x10) != 0) {
        return v3;
    }
    return 0;
}

int8_t sub_1419724e0(struct class_1463339b0 *a1)
{
    uint64_t rax;
    uint64_t v1, v4, v5, v7;
    void *v2;
    uint32_t v3, v6, v10, v11;
    struct s_141a02ad0_1 *v8;
    struct s_1419724e0_32 *v9;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if ((a1->f0x324_8 & 2) != 0) {
        return v1;
    }
    v2 = (void *)a1->f0x230_64;
    if (v2 == NULL) {
        return v1;
    }
    v3 = *(uint32_u *)(v2 + 180);
    if (v3 == 0) {
        return v1;
    }
    v4 = a1->f0x10_64;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(v2 + (v5 << 2) + 184);
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) {
            v8 = NULL;
        } else {
            v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
            if (v9 == NULL) {
                v8 = NULL;
            } else {
                v10 = v9->f0x30_32;
                v11 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
                if ((((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0) {
                    v8 = (struct s_141a02ad0_1 *)((uint32_t)v7 * v9->f0x8_32 + v9->f0x0_64);
                } else {
                    v8 = NULL;
                }
            }
        }
        v1 = sub_141a02ad0(v4, v8);
        if ((uint8_t)v1 == 0) {
            return v1;
        }
        v5 = v5 + 1;
    } while (v3 != v5);
    return v1;
}
