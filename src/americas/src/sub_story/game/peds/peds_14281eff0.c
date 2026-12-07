#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14281eff0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/system/system_1423ce480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14281eff0(struct s_14281eff0_0 *a1)
{
    void *v1, *v2, *v4, *v9, *v13;
    uint16_t v3, v7, v8, v12;
    uint64_t v5, v6, v10, v11, v14, v15;

    v1 = (void *)a1->f0xe0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0xe8_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = a1->f0x5a_16;
    if (v3 != 0) {
        v4 = (void *)a1->f0x50_64;
        v5 = (uint64_t)((uint32_t)v3 << 3) * 3;
        v6 = 0;
        do {
            sub_140164010(*(uint64_u *)(v4 + v6 + 8));
            v6 = v6 + 24;
        } while (v5 != v6);
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    }
    v7 = a1->f0x4a_16;
    if (v7 != 0) {
        sub_14281f0f0(a1->f0x40_64, v7);
    }
    v8 = a1->f0x32_16;
    if (v8 != 0) {
        v9 = (void *)a1->f0x28_64;
        v10 = (uint32_t)v8 << 4;
        v11 = 0;
        do {
            sub_140164010(*(uint64_u *)(v9 + v11));
            v11 = v11 + 16;
        } while (v10 != v11);
        if (v9 != NULL) {
            sub_144d9c130(v9);
        }
    }
    v12 = a1->f0x22_16;
    if (v12 == 0) {
        return;
    }
    v13 = (void *)a1->f0x18_64;
    v14 = (uint32_t)v12 << 4;
    v15 = 0;
    do {
        sub_140164010(*(uint64_u *)(v13 + v15));
        v15 = v15 + 16;
    } while (v14 != v15);
    if (v13 != NULL) {
        sub_144d9c130(v13); return;
    }
    return;
}

void sub_14281f0f0(struct s_14281f0f0_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v8;
    struct s_14281f0f0_0 *v2;
    uint16_t v3, v7;
    uint64_t v5, v6, v9, v10;

    v1 = (void *)a1 + (uint64_t)a2 * 40;
    v2 = a1;
    do {
        v3 = v2->f0x22_16;
        if (v3 != 0) {
            v4 = (void *)v2->f0x18_64;
            v5 = (uint64_t)((uint32_t)v3 << 3) * 3;
            v6 = 0;
            do {
                sub_140164010(*(uint64_u *)(v4 + v6 + 8));
                v6 = v6 + 24;
            } while (v5 != v6);
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
        }
        v7 = v2->f0x12_16;
        if (v7 == 0) goto continue_b11;
        v8 = (void *)v2->f0x8_64;
        v9 = (uint64_t)((uint32_t)v7 << 3) * 5;
        v10 = 0;
        do {
            sub_140164010(*(uint64_u *)(v8 + v10 + 8));
            v10 = v10 + 40;
        } while (v9 != v10);
        if (v8 != NULL) {
            sub_144d9c130(v8);
        }
    continue_b11:
        v2 = (void *)v2 + 40;
    } while (v2 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}

struct class_14659e650 *sub_14281f1b0(void)
{
    return *(ptr_u *)&g_14691cb20;
}

void sub_14281f1c0(uint64_t a1, struct s_14281f1c0_1 *a2)
{
    uint16_t v1, v2;
    void *v3;
    uint64_t v4, v5;

    v1 = a2->f0x22_16;
    if (v1 == 0) {
        v2 = a2->f0x12_16;
        if (v2 == 0) {
            return;
        }
        sub_14281f0f0(a2->f0x8_64, v2); return;
    }
    v3 = (void *)a2->f0x18_64;
    v4 = (uint64_t)v1 * 24;
    v5 = 0;
    do {
        sub_140164010(*(uint64_u *)(v3 + v5 + 8));
        v5 = v5 + 24;
    } while (v4 != v5);
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    v2 = a2->f0x12_16;
    if (v2 == 0) {
        return;
    }
    sub_14281f0f0(a2->f0x8_64, v2); return;
}
