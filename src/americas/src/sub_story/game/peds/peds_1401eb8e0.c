#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401eb8e0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"

int8_t sub_1401eb8e0(struct s_1401eb8e0_0 *a1, uint8_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a1->f0x14_32 == 0 || (a2 == 0 && *(uint32_u *)(a1->f0x18_64 + 4) > 1)) {
        v1 = 0;
    } else {
        v2 = sub_1401eb910(a1, a2);
        v1 = v2 != 0;
    }
    return v1;
}

void *sub_1401eb910(struct s_1401eb910_0 *a1, uint8_t a2)
{
    struct s_1401eb910_32 *v1;
    uint32_t v2, v7;
    void *v3;
    uint64_t v4, v5;
    struct s_1401eb910_33 *v6;

    if (a1->f0x14_32 == 0) {
        return NULL;
    }
    v1 = (struct s_1401eb910_32 *)a1->f0x18_64;
    v2 = v1->f0x4_32;
    if ((a2 | (v2 < 2)) != 1) {
        return NULL;
    }
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 4);
    v5 = 0;
    do {
        v6 = (struct s_1401eb910_33 *)sub_1401eb9b0(a1->f0x4_32, a1->f0x8_64, *(uint32_u *)(v3 + v5));
        if (v6 == NULL || v6->f0x30_32 != 0xb8a68946) goto continue_1401eb970;
        v7 = v6->f0x24_32;
        if ((uint8_t)sub_14108bde0(v6->f0x20_32) != 0) {
            if ((uint8_t)sub_14108bde0(v7) != 0) {
                return (void *)v6;
            }
        }
    continue_1401eb970:
        v5 = v5 + 20;
    } while (v4 != v5);
    return NULL;
}

void *sub_1401eb9b0(uint32_t a1, struct s_1401eac40_0 *a2, uint32_t a3)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 3) + (v1 << 6);
        do {
            if ((uint32_t)sub_1401eac40(a2) == a3) {
                return (void *)a2;
            }
            a2 = (void *)a2 + 72;
            v2 = v2 - 72;
        } while (v2 != 0);
    }
    a2 = NULL;
    return (void *)a2;
}
