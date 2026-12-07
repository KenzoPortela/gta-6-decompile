#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c8ca90.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c0090.h"
#include "americas/src/sub_story/game/renderer/renderer_142c1e480.h"

uint64_t sub_142c8ca90(uint32_t a1, uint32_t a2)
{
    struct s_142c8ca90_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;

    v1 = (struct s_142c8ca90_32 *)sub_142c1e480(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = v1->f0x138_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x130_64;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + v6 * 40);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = v8 < a2 ? (uint64_t)v7 + 40 : v5;
    } while ((int64_t)v4 > 0);
    if (__builtin_expect(!!(v5 != (uint64_t)v3 + (uint64_t)v2 * 40 && *(uint32_u *)v5 == a2), 0)) {
        return v5 + 8;
    }
    return 0;
}

uint64_t sub_142c8cb10(uint32_t a1, uint32_t a2)
{
    struct s_142c8cb10_32 *v1;
    uint16_t v2;
    void *v3, *v5, *v8;
    uint64_t v4, v7;
    int64_t v6;

    v1 = (struct s_142c8cb10_32 *)sub_142c1e480(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = v1->f0x1b0_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x1a8_64;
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

uint64_t sub_142c8cb90(uint32_t a1, uint32_t a2)
{
    struct s_142c8cb90_32 *v1;
    uint16_t v2;
    void *v3, *v5, *v7;
    uint64_t v4;
    int64_t v6;

    v1 = (struct s_142c8cb90_32 *)sub_142c1e480(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = v1->f0x1c8_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x1c0_64;
    v4 = v2;
    v5 = v3;
    v6 = v2;
    do {
        v4 = v4 >> 1;
        v7 = v5 + v4 * 56;
        if (*(uint32_u *)v7 < a2) {
            v4 = ~v4 + v6;
            v5 = v7 + 56;
        }
        v6 = v4;
    } while (v6 > 0);
    if (__builtin_expect(!!((uint64_t)v5 != (uint64_t)v3 + (uint64_t)v2 * 56 && *(uint32_u *)v5 == a2), 0)) {
        return (uint64_t)v5 + 8;
    }
    return 0;
}

int8_t sub_142c8cc00(void *a1, struct s_142c8cc00_1 *a2, void *a3)
{
    uint128_t v1, v3;
    bool v2;

    v1 = *(uint128_t *)a1;
    v2 = !(a2->f0x4_f32 >= as_f32((uint32_t)v1));
    if (as_f32((uint32_t)v1) >= a2->f0x0_f32 && !v2) {
        v3 = *(uint128_t *)a3;
        if (as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3)) >= as_f32((uint32_t)v3)) {
            if (((uint8_t)(v_fcmp_ugt32x4(v1, v3) >> 32) & 1) == 0) {
                return 1;
            }
        }
    }
    return 0;
}

uint64_t sub_142c8cc40(uint32_t a1, uint32_t a2)
{
    if (((a2 == 0) | (a1 == 0)) == 0) {
        return sub_142c8ca90(a1, a2);
    }
    return 0;
}

uint64_t sub_142c8cc60(uint32_t a1, uint32_t a2)
{
    if (((a2 == 0) | (a1 == 0)) == 0) {
        return sub_142c8cb10(a1, a2);
    }
    return 0;
}

uint64_t sub_142c8cc80(uint32_t a1, uint32_t a2)
{
    if (((a2 == 0) | (a1 == 0)) == 0) {
        return sub_142c8cb90(a1, a2);
    }
    return 0;
}

uint64_t sub_142c8cca0(uint32_t a1, uint32_t a2)
{
    return sub_142c8cc80(a1, a2);
}

uint64_t sub_142c8ccb0(uint32_t a1, uint32_t a2)
{
    return sub_142c8cc60(a1, a2);
}

uint64_t sub_142c8ccc0(uint32_t a1, uint32_t a2)
{
    return sub_142c8cc40(a1, a2);
}
