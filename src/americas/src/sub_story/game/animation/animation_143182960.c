#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143182960.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/task/ai_141449a70.h"
#include "americas/src/sub_story/game/renderer/renderer_143747b00.h"
#include "americas/src/sub_story/game/audio/audio_144e58610.h"
#include "americas/src/sub_story/game/audio/audio_144e586e0.h"
#include "americas/src/sub_story/game/peds/peds_1459d7230.h"

uint64_t sub_143182960(struct s_143182960_0 *a1)
{
    struct s_143182960_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xc20a8681434f3f40;
    }
    v1 = (struct s_143182960_32 *)a1->f0x0_64;
    return sub_143182ca0(*(uint64_u *)(*(uint64_u *)v1->f0x0_64 + 40), v1->f0x8_32, v1->f0x10_32);
}

uint64_t sub_1431829a0(struct s_1431829a0_0 *a1)
{
    struct s_1431829a0_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x532057b50b55360f;
    }
    v1 = (struct s_1431829a0_32 *)a1->f0x0_64;
    return sub_143182c40(*(uint64_u *)(*(uint64_u *)v1->f0x0_64 + 40), v1->f0x8_32, v1->f0x10_32);
}

uint64_t sub_1431829e0(struct s_1431829e0_0 *a1)
{
    struct s_1431829e0_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x1e250d26787bfae6;
    }
    v1 = (struct s_1431829e0_32 *)a1->f0x0_64;
    return sub_143182be0(*(uint64_u *)(*(uint64_u *)v1->f0x0_64 + 40), v1->f0x8_32, v1->f0x10_32);
}

uint64_t sub_143182a20(struct s_143182a20_0 *a1)
{
    struct s_143182a20_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xfb59ca149fb9ad1;
    }
    v1 = (struct s_143182a20_32 *)a1->f0x0_64;
    return sub_143182b80(*(uint64_u *)(*(uint64_u *)v1->f0x0_64 + 40), v1->f0x8_32, v1->f0x10_32);
}

uint64_t sub_143182a60(struct s_143182a60_0 *a1)
{
    void *v1;
    uint128_t local_18;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xc42e612f78ef8e8d;
    }
    v1 = (void *)a1->f0x0_64;
    local_18 = *(uint128_u *)(v1 + 8);
    return sub_143182b00(*(uint64_u *)(*(uint64_u *)*(uint64_u *)v1 + 40), &local_18);
}

uint64_t sub_143182ab0(struct s_143182ab0_0 *a1)
{
    void *v1;
    uint128_t local_18;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x25ab2756110d7fd8;
    }
    v1 = (void *)a1->f0x0_64;
    local_18 = *(uint128_u *)(v1 + 8);
    return sub_144e58610(*(uint64_u *)(*(uint64_u *)*(uint64_u *)v1 + 40), &local_18);
}

uint64_t sub_143182b00(void *a1, struct s_143182b00_1 *a2)
{
    void *v1, *v2, *v3;
    uint64_t v4, v7;
    uint128_t v5;
    uint8_t v6;
    uint128_t local_38;

    v1 = (void *)sub_144e586e0(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (void *)a2->f0x0_64;
    if (v2 != NULL) {
        if (a2->f0x8_32 != 0) {
            v3 = v2 + 17;
            v4 = 0;
            do {
                v5 = *(uint64_u *)(v3 - 17);
                v6 = *(uint8_t *)v3;
                local_38 = v_shuffle32x4(v5, v5, 0, 1, 4, 4);
                sub_14374b6c0(v1, *(uint8_t *)(v3 - 1), &local_38, v6);
                v7 = a2->f0x8_32;
                v4 = v4 + 1;
                v3 = v3 + 32;
            } while (v4 < v7);
            v1 = (void *)v7;
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_143182b80(void *a1, uint128_t a2, uint128_t a3)
{
    void *v1;

    v1 = (void *)sub_1459d7230(a1);
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_14374b2a0)(v1, a2, a3);
}

uint64_t sub_143182be0(void *a1, uint128_t a2, uint128_t a3)
{
    void *v1;

    v1 = (void *)sub_1459d7230(a1);
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_14144aed0)(v1, a2, a3);
}

uint64_t sub_143182c40(void *a1, uint128_t a2, uint128_t a3)
{
    void *v1;

    v1 = (void *)sub_1459d7230(a1);
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_14374b290)(v1, a2, a3);
}

uint64_t sub_143182ca0(void *a1, uint128_t a2, uint128_t a3)
{
    void *v1;

    v1 = (void *)sub_1459d7230(a1);
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_14374b2b0)(v1, a2, a3);
}
