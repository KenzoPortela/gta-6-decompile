#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431c8980.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"

int8_t sub_1431c8980(struct s_1431c8a40_0 *a1, struct s_1431c8980_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    void *v1;
    struct s_1431c8980_32 *v2;
    uint32_t v3, v4, v5, v7, v8, v9, v10;
    uint128_t v6;

    v1 = (void *)a7;
    v2 = (struct s_1431c8980_32 *)sub_1431c8a40(a1, a3, a4, a5, a6);
    v3 = *(uint32_u *)v1;
    if (v2 == NULL) {
        return v3 == 31;
    }
    if (((uint8_t)v3 & 1) != 0 || (v2->f0xf_8 & 8) == 0) {
        v4 = v3;
    } else {
        v5 = v3 | 1;
        __unknown("unlifted vcvtph2ps",   v2->f0xc_16,   &v6);
        a2->f0x0_32 = v6;
        *(uint32_u *)v1 = v5;
        v4 = v5;
    }
    if (((uint8_t)v4 & 2) == 0 && (v2->f0xf_8 & 0x10) != 0) {
        v7 = v4 | 2;
        a2->f0x4_8 = v2->f0xe_8;
        *(uint32_u *)v1 = v7;
        v4 = v7;
    }
    if (((uint8_t)v4 & 4) == 0 && (v2->f0xf_8 & 1) != 0) {
        a2->f0x8_32 = v2->f0x0_32;
        v8 = *(uint32_u *)v1 | 4;
        *(uint32_u *)v1 = v8;
        v4 = v8;
    }
    if (((uint8_t)v4 & 8) == 0 && (v2->f0xf_8 & 4) != 0) {
        v9 = v4 | 8;
        a2->f0xc_32 = v2->f0x8_32;
        *(uint32_u *)v1 = v9;
        v4 = v9;
    }
    if (((uint8_t)v4 & 0x10) == 0 && (v2->f0xf_8 & 2) != 0) {
        a2->f0x10_32 = v2->f0x4_32;
        v10 = *(uint32_u *)v1 | 0x10;
        *(uint32_u *)v1 = v10;
        v4 = v10;
    }
    return v4 == 31;
}

void *sub_1431c8a40(struct s_1431c8a40_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v8, v10, v11;
    uint16_t v2;
    struct s_1431c8a40_32 *v3, *v5;
    uint64_t v4;
    int64_t v6;
    void *v7;
    bool v9;

    v1 = a5;
    if (a1 == NULL) {
        return NULL;
    }
    v2 = a1->f0x10_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (struct s_1431c8a40_32 *)a1->f0x8_64;
    v4 = v2;
    v5 = v3;
    v6 = v2;
    do {
        v4 = v4 >> 1;
        v7 = (void *)v5 + (v4 << 5);
        v8 = *(uint32_u *)v7;
        if (v8 != a2) {
            v9 = v8 < a2;
        } else {
            v10 = *(uint32_u *)(v7 + 4);
            if (v10 != a3) {
                v9 = v10 < a3;
            } else {
                v11 = *(uint32_u *)(v7 + 8);
                if (v11 != a4) {
                    v9 = v11 < a4;
                } else {
                    v9 = *(uint32_u *)(v7 + 12) < v1;
                }
            }
        }
        if (v9) {
            v4 = ~v4 + v6;
            v5 = v7 + 32;
        }
        v6 = v4;
    } while (v6 > 0);
    if (__builtin_expect(!!((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 5) && v5->f0x0_32 == a2 && v5->f0x4_32 == a3 && v5->f0x8_32 == a4 && v5->f0xc_32 == v1), 0)) {
        return (void *)v5 + 16;
    }
    return NULL;
}
