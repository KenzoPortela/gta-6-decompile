#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142c1e480.h"

uint64_t sub_1400fd510(uint32_t a1, uint32_t a2)
{
    return sub_1400fd590(a1, a2);
}

uint64_t sub_1400fd520(uint32_t a1, uint32_t a2)
{
    struct s_1400fd520_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;

    v1 = (struct s_1400fd520_32 *)sub_142c1e480(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = v1->f0x48_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x40_64;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + v6 * 72);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = v8 < a2 ? (uint64_t)v7 + 72 : v5;
    } while ((int64_t)v4 > 0);
    if (__builtin_expect(!!(v5 != (uint64_t)v3 + (uint64_t)v2 * 72 && *(uint32_u *)v5 == a2), 0)) {
        return v5 + 8;
    }
    return 0;
}

uint64_t sub_1400fd590(uint32_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1 == 0 || a2 == 0), 0)) {
        return 0;
    }
    return sub_1400fd5e0(a1, a2);
}

int8_t sub_1400fd5a0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4;

    if (a1 != 0) {
        if (*(uint32_u *)a2 == a3) {
            return 1;
        }
        v1 = a1;
        v2 = v1 - 1;
        v3 = 0;
        for (;;) {
            if (v2 == v3) {
                v4 = v1;
                break;
            }
            v4 = v3 + 1;
            if (*(uint32_u *)(a2 + (v3 << 2) + 4) == a3) break;
            v3 = v4;
        }
        return v4 < v1;
    }
    return 0;
}

uint64_t sub_1400fd5e0(uint32_t a1, uint32_t a2)
{
    struct s_1400fd5e0_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;

    v1 = (struct s_1400fd5e0_32 *)sub_142c1e480(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = v1->f0x78_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x70_64;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + (v6 << 6));
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = v8 < a2 ? (uint64_t)v7 + 64 : v5;
    } while ((int64_t)v4 > 0);
    if (__builtin_expect(!!(v5 != (uint64_t)v3 + ((uint32_t)v2 << 6) && *(uint32_u *)v5 == a2), 0)) {
        return v5 + 8;
    }
    return 0;
}
