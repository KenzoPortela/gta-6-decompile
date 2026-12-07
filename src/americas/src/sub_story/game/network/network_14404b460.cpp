#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14404b460.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbfdc0.h"
#include "americas/src/sub_story/game/network/network_14404b380.h"

uint64_t class_14659d980::vf3(struct s_141dbfdc0_1 *a2)
{
    uint32_t v1, v2, v3, v5, v7, v8, v9, v10, v12, v13, v14, v16, v17, v18;
    void *v4, *v6, *v11, *v15;

    this->f0x8_32 = a2->f0x20_32;
    v1 = a2->f0x40_32;
    v2 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v1 % *(uint32_u *)&g_14abcc550) << 2));
    if (v2 == -1) {
        v3 = 0x3fffff;
    } else {
        v4 = *(ptr_u *)&g_14abcc538;
        v5 = v2;
        for (;;) {
            v6 = ((char *)(v4)) + (uint64_t)v5 * 12;
            if (*(uint32_u *)v6 == v1) break;
            v7 = *(uint32_u *)(((char *)(v6)) + 8);
            if (v7 == -1) {
                v3 = 0x3fffff;
                goto L_b7;
            }
            v5 = v7;
        }
        v8 = *(uint32_u *)(((char *)(v6)) + 4);
        if (v8 == -1) {
            v3 = 0x3fffff;
        } else {
            v3 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v8 & 0x3fffff);
        }
    }
L_b7:
    this->f0xc_32 = v3;
    v9 = a2->f0x44_32;
    v10 = *(uint32_u *)&g_14abcc550;
    v11 = (void *)(uint64_t)(v9 / v10);
    v12 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v9 % v10) << 2));
    if (v12 == -1) {
        v13 = 0x3fffff;
        this->f0x10_32 = v13;
        return (uint64_t)v11;
    }
    v11 = *(ptr_u *)&g_14abcc538;
    v14 = v12;
    for (;;) {
        v15 = ((char *)(v11)) + (uint64_t)v14 * 12;
        if (*(uint32_u *)v15 == v9) break;
        v16 = *(uint32_u *)(((char *)(v15)) + 8);
        if (__builtin_expect(!!(v16 == -1), 0)) {
            v13 = 0x3fffff;
            this->f0x10_32 = v13;
            return (uint64_t)v11;
        }
        v14 = v16;
    }
    v17 = *(uint32_u *)(((char *)(v15)) + 4);
    if (__builtin_expect(!!(v17 == -1), 1)) {
        v13 = 0x3fffff;
        v11 = (void *)(uint64_t)v17;
    } else {
        v18 = v17 & 0x3fffff;
        v13 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v18;
        v11 = (void *)(uint64_t)v18;
    }
    this->f0x10_32 = v13;
    return (uint64_t)v11;
}
