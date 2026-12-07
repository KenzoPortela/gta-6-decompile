#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451ee630.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"

void sub_1451ee630(struct s_1451ee6a0_0 *a1, struct s_1451ee6a0_1 *a2, uint64_t a3, uint128_t a4)
{
    sub_1451ee6a0(a1, a2, (uint8_t)a3, a4);
    sub_1451ee6a0(a1, a2, (uint8_t)((uint32_t)a3 + 1), a4);
    sub_1451ee6a0(a1, a2, (uint8_t)((uint32_t)a3 + 2), a4);
    sub_1451ee6a0(a1, a2, (uint8_t)((uint8_t)a3 + 3), a4); return;
}

void sub_1451ee6a0(struct s_1451ee6a0_0 *a1, struct s_1451ee6a0_1 *a2, uint8_t a3, float a4)
{
    uint64_t v1;
    int8_t v2;
    void *v3, *v4, *v7, *v8;
    struct s_1451ee6a0_32 *v5;
    int32_t v6;
    v256_t v9;

    v1 = (uint64_t)a2 + a3 + 24;
    v2 = *(uint8_t *)v1;
    if (__builtin_expect(!!(v2 <= -1), 1)) {
        return;
    }
    v3 = (void *)a2->f0x40_64;
    v4 = v3 + ((int64_t)v2 << 7);
    if (*(uint8_t *)(v4 + 117) != 1) {
        return;
    }
    v5 = *(ptr_u *)(v4 + 96);
    if (v5 != NULL && v5->f0x40_64 != 0) {
        v6 = a1->f0x200_32;
        if (v6 != 4) {
            a1->f0x200_32 = v6 + 1;
            v7 = v3 + ((uint64_t)(uint32_t)*(int8_t *)v1 << 7);
            v8 = (void *)a1 + ((int64_t)v6 << 7);
            *(uint32_u *)(v8 + 104) = *(uint32_u *)(v7 + 104);
            *(uint8_t *)(v8 + 117) = *(uint8_t *)(v7 + 117);
            *(float_u *)(v8 + 108) = a4 * *(float_u *)(v7 + 108);
            *(uint8_t *)(v8 + 116) = *(uint8_t *)(v7 + 116);
            *(uint64_u *)(v8 + 96) = *(uint64_u *)(v7 + 96);
            *(uint8_t *)(v8 + 118) = *(uint8_t *)(v7 + 118);
            *(uint32_u *)(v8 + 112) = *(uint32_u *)(v7 + 112);
            *(uint128_t *)v8 = *(uint128_t *)v7;
            *(uint32_u *)(v8 + 16) = *(uint32_u *)(v7 + 16);
            *(uint64_u *)(v8 + 24) = *(uint64_u *)(v7 + 24);
            *(uint8_t *)(v8 + 32) = *(uint8_t *)(v7 + 32);
            *(uint8_t *)(v8 + 33) = *(uint8_t *)(v7 + 33);
            v9 = *(v256_u *)(v7 + 64);
            *(v256_u *)(v8 + 48) = *(v256_u *)(v7 + 48);
            *(v256_u *)(v8 + 64) = v9;
            *(uint8_t *)(v8 + 119) = *(uint8_t *)(v7 + 119);
        }
    }
    return;
}
