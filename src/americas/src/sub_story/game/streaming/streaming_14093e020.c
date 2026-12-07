#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

void *sub_14093e020(struct s_14093e020_0 *a1, uint32_t a2, uint64_t a3)
{
    uint16_t v1;
    struct s_14093e020_32 *v2, *v4;
    uint64_t v3, v9;
    int64_t v5;
    void *v6;
    struct s_14093e020_33 *v7;
    uint8_t v8;

    v1 = *(uint16_u *)&g_14ab72ef0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14ab72ee8;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = (void *)v4 + v3 * 52;
        if (*(uint32_u *)v6 < a2) {
            v3 = ~v3 + v5;
            v4 = v6 + 52;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 52 || v4->f0x0_32 != a2) {
        return NULL;
    }
    if (a1 == NULL) {
        return (void *)((uint8_t)a3 == 0 ? (uint64_t)v4 + 4 : (uint64_t)v4 + 16);
    }
    v7 = (struct s_14093e020_33 *)sub_144e59150(a1->f0x9c_32);
    v8 = a3;
    if (v7 == NULL) {
        a3 = v8;
        return (void *)((uint8_t)a3 == 0 ? (uint64_t)v4 + 4 : (uint64_t)v4 + 16);
    }
    if ((v7->f0x2b_8 & 8) != 0) {
        a3 = v8;
        return (void *)((uint8_t)a3 == 0 ? (uint64_t)v4 + 4 : (uint64_t)v4 + 16);
    }
    if ((uint8_t)a3 == 0) {
        if (v4->f0x1c_32 == 0) {
            a3 = v8;
            return (void *)((uint8_t)a3 == 0 ? (uint64_t)v4 + 4 : (uint64_t)v4 + 16);
        }
        v9 = (uint64_t)&v4->f0x1c_32;
    } else {
        if (v4->f0x28_32 == 0) {
            a3 = v8;
            return (void *)((uint8_t)a3 == 0 ? (uint64_t)v4 + 4 : (uint64_t)v4 + 16);
        }
        v9 = (uint64_t)&v4->f0x28_32;
    }
    return (void *)v9;
}
