#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14264b630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_140155cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

void sub_14264b630(struct s_14264b630_0 *a1)
{
    struct s_14264b630_32 *v1;
    uint64_t v2;
    struct s_14264b630_33 *v3;
    uint32_t v4, v6, v9;
    struct s_14264b630_34 *v5;
    uint8_t v7, v10;
    struct s_14264b630_35 *v8;
    void *v11;
    uint8_t local_e8[68];
    uint8_t local_a0[25];
    uint8_t local_78[32];
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = (struct s_14264b630_32 *)a1->f0x0_64;
    if ((uint8_t)sub_144d9db40(v1->f0x28_64) == 0) {
        return;
    }
    v2 = sub_144ef6280(v1->f0x9c_32);
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = (uint32_t)(((uint64_t)v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_e8[8] = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    *(v256_u *)&local_e8[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_e8[48] = 0xffff;
    *(uint128_u *)&local_e8[52] = 0;
    *(uint128_u *)local_a0 = 0;
    *(uint8_t *)&local_a0[16] = 1;
    *(uint16_u *)&local_a0[18] = 256;
    *(uint32_u *)&local_a0[20] = 0;
    *(uint8_t *)&local_a0[24] = 0;
    v5 = (struct s_14264b630_34 *)a1->f0x8_64;
    if (v5 == NULL) {
        v6 = 0x1ffff;
    } else {
        v7 = v5->f0x30_8;
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
        v9 = (uint32_t)(((uint64_t)v5 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v6 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
        v5 = (struct s_14264b630_34 *)(uint64_t)v9;
    }
    *(uint32_u *)&local_e8[12] = v6;
    if (v2 == 0) {
        v10 = 0;
    } else if ((*(uint8_t *)(v2 + 60) & 0x40) != 0) {
        v10 = 1;
    } else {
        v10 = (*(uint8_t *)(v2 + 200) >> 6) & 1;
    }
    v11 = *(ptr_u *)&g_14ab56d70;
    *(uint8_t *)&local_a0[17] = v10;
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(v256_u *)local_38 = v256(0, 0, 0, 0);
    sub_1427ae2c0(v11, local_e8, local_78, local_58, local_38);
    sub_140155cf0(local_a0);
    return;
}
