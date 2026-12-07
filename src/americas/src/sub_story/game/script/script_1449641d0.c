#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1449641d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/audio/audio_1451e8ce0.h"

void sub_1449641d0(struct s_1449641d0_0 *a1, struct s_1449641d0_1 *a2, uint32_t a3, void *a4)
{
    uint128_t v1;
    void *v2;
    uint32_t v3;
    uint8_t local_30[12];

    if (a2 == NULL) {
        return;
    }
    v1 = *(uint128_t *)a4;
    v2 = (void *)a2->f0x10_64;
    *(ptr_u *)local_30 = v2;
    *(uint32_u *)&local_30[8] = a3;
    *(uint128_t *)((void *)a1 + 32) = 0;
    *(uint128_t *)((void *)a1 + 48) = v1;
    a1->f0x48_16 = 1;
    if (v2 == NULL) {
        v3 = 26;
    } else if ((int16_t)sub_1451e8ce0(local_30) < 0) {
        v3 = 26;
    } else {
        v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 52))(v2, a3);
    }
    a1->f0x44_32 = v3;
    return;
}

void sub_144964240(void *a1)
{
    struct s_144964240_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_144964240_33 *v3;
    struct s_1449641d0_1 *v7;
    struct s_1449641d0_0 *v8;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144964240_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_144964240_33 *)local_20;
        }
    }
    v6 = v1->f0x10_32;
    v7 = (struct s_1449641d0_1 *)v1->f0x8_64;
    v8 = (struct s_1449641d0_0 *)v3->f0x10_64;
    local_18 = *(uint128_u *)((void *)v1 + 24);
    sub_1449641d0(v8, v7, v6, &local_18);
    return;
}
