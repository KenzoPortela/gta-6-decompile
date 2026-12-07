#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14012c2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142c1e480.h"

uint64_t sub_14012c2f0(uint32_t a1, uint32_t a2)
{
    return sub_14012c300(a1, a2);
}

uint64_t sub_14012c300(uint32_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1 == 0 || a2 == 0), 0)) {
        return 0;
    }
    return sub_14012c390(a1, a2);
}

uint64_t sub_14012c310(uint32_t a1, uint32_t a2)
{
    struct s_14012c310_32 *v1;
    uint16_t v2;
    void *v3, *v5, *v8;
    uint64_t v4, v7;
    int64_t v6;

    v1 = (struct s_14012c310_32 *)sub_142c1e480(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = v1->f0xc0_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0xb8_64;
    v4 = v2;
    v5 = v3;
    v6 = v2;
    do {
        v7 = v4 >> 1;
        v8 = v5 + ((v7 + (v4 & 0xfffffffffffffffe)) << 4);
        if (*(uint32_u *)v8 >= a2) {
            v4 = v7;
        } else {
            v4 = ~v7 + v6;
            v5 = v8 + 48;
        }
        v6 = v4;
    } while (v6 > 0);
    if (__builtin_expect(!!((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)((uint64_t)v2 * 3) << 4) && *(uint32_u *)v5 == a2), 0)) {
        return (uint64_t)v5 + 8;
    }
    return 0;
}

uint64_t sub_14012c390(uint32_t a1, uint32_t a2)
{
    struct s_14012c390_32 *v1;
    uint16_t v2;
    void *v3, *v5, *v8;
    uint64_t v4, v7;
    int64_t v6;

    v1 = (struct s_14012c390_32 *)sub_142c1e480(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = v1->f0xd8_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0xd0_64;
    v4 = v2;
    v5 = v3;
    v6 = v2;
    do {
        v7 = v4 >> 1;
        v8 = v5 + ((v7 + (v4 & 0xfffffffffffffffe)) << 4);
        if (*(uint32_u *)v8 >= a2) {
            v4 = v7;
        } else {
            v4 = ~v7 + v6;
            v5 = v8 + 48;
        }
        v6 = v4;
    } while (v6 > 0);
    if (__builtin_expect(!!((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)((uint64_t)v2 * 3) << 4) && *(uint32_u *)v5 == a2), 0)) {
        return (uint64_t)v5 + 8;
    }
    return 0;
}
