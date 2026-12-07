#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144964090.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/audio/audio_1451e8ce0.h"

void sub_144964090(struct s_144964090_0 *a1, struct s_144964090_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint128_t v1, v4;
    uint8_t v2;
    void *v3;
    uint32_t v5;
    uint8_t local_38[12];

    if (a2 == NULL) {
        return;
    }
    v1 = *(uint128_t *)a4;
    v2 = a6;
    v3 = (void *)a2->f0x10_64;
    v4 = *(uint128_t *)a5;
    *(ptr_u *)local_38 = v3;
    *(uint32_u *)&local_38[8] = a3;
    *(uint128_t *)((void *)a1 + 32) = v1;
    *(uint128_t *)((void *)a1 + 48) = v4;
    a1->f0x48_16 = 0;
    if (v3 == NULL) {
        v5 = 26;
    } else if ((int16_t)sub_1451e8ce0(local_38) < 0) {
        v5 = 26;
    } else {
        v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(v3, 52))(v3, a3);
    }
    a1->f0x44_32 = v5;
    a1->f0x40_8 = v2;
    return;
}

void sub_144964120(void *a1)
{
    struct s_144964120_32 *v1;
    uint64_t v2, v4, v5, v9;
    struct s_144964120_33 *v3;
    uint128_t v6;
    uint32_t v7;
    struct s_144964090_0 *v8;
    struct s_144964090_1 *v10;
    uint64_t local_30;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144964120_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_144964120_33 *)local_30;
        }
    }
    v6 = *(uint128_u *)((void *)v1 + 24);
    v7 = v1->f0x38_32;
    v8 = (struct s_144964090_0 *)v3->f0x10_64;
    v9 = v1->f0x10_32;
    v10 = (struct s_144964090_1 *)v1->f0x8_64;
    local_28 = *(uint128_u *)((void *)v1 + 40);
    local_18 = v6;
    sub_144964090(v8, v10, v9, &local_18, &local_28, v7 != 0);
    return;
}
