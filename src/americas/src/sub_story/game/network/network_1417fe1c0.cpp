#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417fe1c0.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"

void class_14658fcc0::vf1(uint64_t a2, void *a3, struct s_1409ecc10_32 *a4, uint32_t a5)
{
    uint32_t v1, v4, v7;
    uint64_t v2, v9, v10;
    struct s_1417fe1c0_32 *v3, *v5;
    struct s_1417fe1c0_33 *v6;
    void *v8;

    v1 = a5;
    if (a3 == NULL) {
        if (__builtin_expect(!!(v1 == 0), 1)) {
            return;
        }
    } else {
        v2 = strcmp(a3, ((void *)("RAGE")));
        if (v1 == 0 || (uint32_t)v2 != 0) {
            return;
        }
    }
    if ((a4->f0x18_32 & 0x8f) - 3 > 1) {
        return;
    }
    v3 = (struct s_1417fe1c0_32 *)this->f0x68_64;
    if (v3 == NULL) {
        return;
    }
    v4 = a4->f0x20_32;
    v5 = NULL;
    do {
        if (v3->f0x18_32 >= v4) {
            v5 = v3;
            v3 = (struct s_1417fe1c0_32 *)v3->f0x8_64;
        } else {
            v3 = (struct s_1417fe1c0_32 *)(v3->f0x0_64 & 0xfffffffffffffffe);
        }
    } while (v3 != NULL);
    if (v5 == NULL || v4 < v5->f0x18_32) {
        return;
    }
    v6 = (struct s_1417fe1c0_33 *)v5->f0x20_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v1 - 1;
    v8 = ((char *)((void *)a4)) + 48;
    for (;;) {
        v9 = v6->f0x0_64;
        v10 = v6->f0x8_64;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            ((fn_t)v10)(v9, a2, v8, v7);
        } else {
            ((fn_t)v10)(a2, v8, v7);
        }
        v6 = (struct s_1417fe1c0_33 *)v6->f0x10_64;
        if (__builtin_expect(!!(v6 == NULL), 1)) {
            return;
        }
    }
}
