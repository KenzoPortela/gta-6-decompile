#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144fb8980.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddcff0.h"

void *sub_144fb8980(struct s_144fb8980_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint16_t v2;
    void *v3, *v6, *v7;
    uint64_t v4, v5, v8;

    if (a2 != -1) {
        v1 = a2;
    } else {
        v1 = a1->f0x4_32;
    }
    v2 = a1->f0x10_16;
    v3 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return v3;
    }
    if ((uint8_t)sub_144fb8a10(*(uint32_u *)v3, *(uint32_u *)(v3 + 4), v1, a3) != 0) {
        return v3;
    }
    v4 = (uint64_t)v2 - 1;
    v5 = 0;
    v6 = v3;
    do {
        if (v4 == v5) {
            return v3;
        }
        v7 = v6 + 56;
        v8 = sub_144fb8a10(*(uint32_u *)v7, *(uint32_u *)(v6 + 60), v1, a3);
        v5 = v5 + 1;
        v6 = v7;
    } while ((uint8_t)v8 == 0);
    return v5 < v2 ? v7 : v3;
}

int8_t sub_144fb8a10(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    if (((a1 != 2) & (a1 != a3)) != 0) {
        return 0;
    }
    return (a2 == a4) | (a2 == 3);
}
