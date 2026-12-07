#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e66b30.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/audio/audio_1407a4c20.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"

int32_t sub_144e66b30(uint64_t a1)
{
    if ((uint8_t)sub_144e66b80(a1, 1) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e66bb0((uint32_t)a1) != 0), 0)) {
        return 2;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e66cb0((uint32_t)a1) != 0), 0)) {
        return 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e66c30((uint32_t)a1) != 0), 0)) {
        return 3;
    }
    return 0;
}

void *sub_144e66b80(uint16_t a1, uint8_t a2)
{
    struct s_144e66b80_32 *v1;

    v1 = *(ptr_u *)&g_14ab83d78;
    return (void *)sub_144f1ba10(v1->f0xc_32, v1->f0x9c_32, a1, a2, 0);
}

int32_t sub_144e66bb0(uint16_t a1)
{
    struct s_144e66bb0_32 *v1;
    uint32_t v2, v3, v4;
    uint8_t v5;

    v1 = *(ptr_u *)&g_14ab83d78;
    v2 = a1;
    v3 = v1->f0xc_32;
    v4 = v1->f0x9c_32 + v3;
    if (v3 <= v2) {
        v5 = v4 > v2;
    } else {
        v5 = 0;
    }
    if (__builtin_expect(!!(v5 != 0), 0)) {
        return 0;
    }
    return sub_144e66c00(sub_144f1ba00(v3, v1->f0x10_64, a1));
}

int8_t sub_144e66c00(void *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = VCALL(a1, 1)(a1, 0xfb9ad9d7);
        if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_144e66c30(uint16_t a1)
{
    struct s_144e66c30_32 *v1;
    uint32_t v2, v3, v4;
    uint8_t v5;

    v1 = *(ptr_u *)&g_14ab83d78;
    v2 = a1;
    v3 = v1->f0xc_32;
    v4 = v1->f0x9c_32 + v3;
    if (v3 <= v2) {
        v5 = v4 > v2;
    } else {
        v5 = 0;
    }
    if (__builtin_expect(!!(v5 != 0), 0)) {
        return 0;
    }
    return sub_144e66c80(sub_144f1ba00(v3, v1->f0x10_64, a1));
}

int8_t sub_144e66c80(void *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = VCALL(a1, 1)(a1, 0xaf4cfc98);
        if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_144e66cb0(uint16_t a1)
{
    struct s_144e66cb0_32 *v1;
    uint32_t v2, v3, v4;
    uint8_t v5;

    v1 = *(ptr_u *)&g_14ab83d78;
    v2 = a1;
    v3 = v1->f0xc_32;
    v4 = v1->f0x9c_32 + v3;
    if (v3 <= v2) {
        v5 = v4 > v2;
    } else {
        v5 = 0;
    }
    if (__builtin_expect(!!(v5 != 0), 0)) {
        return 0;
    }
    return sub_144e66d00(sub_144f1ba00(v3, v1->f0x10_64, a1));
}

int8_t sub_144e66d00(void *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = VCALL(a1, 1)(a1, 0x9992d98f);
        if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}
