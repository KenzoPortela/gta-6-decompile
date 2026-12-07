#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14469d270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_140155cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"

void sub_14469d270(struct s_14469d270_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4, v6, v9;
    struct s_14469d270_32 *v3;
    struct s_14469d270_33 *v5;
    uint8_t v7;
    struct s_14469d270_34 *v8;
    void *v10;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[68];
    uint8_t local_30[25];

    v1 = a1->f0x0_64;
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    *(uint32_u *)&local_78[8] = v2;
    *(uint32_u *)&local_78[48] = 0xffff;
    *(uint128_u *)&local_78[52] = 0;
    *(uint128_u *)local_30 = 0;
    *(uint64_u *)&local_30[16] = 0x1000001;
    *(uint8_t *)&local_30[24] = 0;
    *(uint128_t *)&local_78[16] = *(uint128_t *)((void *)a1 + 16);
    *(uint128_t *)&local_78[32] = *(uint128_t *)((void *)a1 + 32);
    v5 = (struct s_14469d270_33 *)a1->f0x8_64;
    if (v5 == NULL) {
        v6 = 0x1ffff;
    } else {
        v7 = v5->f0x30_8;
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
        v9 = (uint32_t)(((uint64_t)v5 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v6 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    }
    v10 = *(ptr_u *)&g_14ab56d70;
    *(uint32_u *)&local_78[12] = v6;
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    sub_1427ae2c0(v10, local_78, local_d8, local_b8, local_98);
    sub_140155cf0(local_30);
    return;
}
