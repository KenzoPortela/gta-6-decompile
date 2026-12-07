#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407ca1b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int32_t sub_1407ca1b0(struct s_1407ca1b0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4;
    void *v5, *v6;
    uint64_t v7, v8;

    v1 = (uint32_t)sub_1407ca230(a1, a2);
    if (v1 == 16) {
        return 32;
    }
    v2 = (uint32_t)sub_1407ca270(a1, a3);
    if (v2 == 16) {
        return 32;
    }
    v3 = a1->f0x4_32;
    v4 = (v2 | v1) > 15 ? 0 : (uint32_t)((v2 << 17) + ((uint64_t)v1 << 1) + 1);
    if (v3 == 0) {
        return 32;
    }
    v5 = (void *)a1 + 8;
    v6 = v5;
    v7 = (uint64_t)v3 << 2;
    while (*(uint32_u *)v6 != v4) {
        if (v7 == 4) {
            return 32;
        }
        v6 = v6 + 4;
        v7 = v7 - 4;
    }
    v8 = (uint64_t)v6 - (uint64_t)v5;
    if ((int32_t)(uint32_t)(v8 >> 2) > -1) {
        return v8 >> 2;
    }
    return 32;
}

uint64_t sub_1407ca230(struct s_1407ca230_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4, v5;

    v1 = a1->f0x8c_32;
    if (v1 == 0) {
        return 16;
    }
    v2 = (void *)a1 + 144;
    v3 = v2;
    v4 = (uint64_t)v1 << 2;
    while (*(uint32_u *)v3 != a2) {
        if (v4 == 4) {
            return 16;
        }
        v3 = v3 + 4;
        v4 = v4 - 4;
    }
    v5 = (uint64_t)v3 - (uint64_t)v2;
    if ((int32_t)(uint32_t)(v5 >> 2) > -1) {
        return v5 >> 2;
    }
    return 16;
}

uint64_t sub_1407ca270(struct s_1407ca270_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4, v5;

    v1 = a1->f0xd4_32;
    if (v1 == 0) {
        return 16;
    }
    v2 = (void *)a1 + 216;
    v3 = v2;
    v4 = (uint64_t)v1 << 2;
    while (*(uint32_u *)v3 != a2) {
        if (v4 == 4) {
            return 16;
        }
        v3 = v3 + 4;
        v4 = v4 - 4;
    }
    v5 = (uint64_t)v3 - (uint64_t)v2;
    if ((int32_t)(uint32_t)(v5 >> 2) > -1) {
        return v5 >> 2;
    }
    return 16;
}
