#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cbdb00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/task/ai_142cbda80.h"
#include "americas/src/sub_story/game/audio/audio_1439a96d0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

uint64_t class_1463691a0::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cbdb00_32 *v1;
    void *v2, *v3;
    uint64_t v4, v11, v13, v14;
    uint8_t v5;
    struct s_142cbdb00_33 *v6;
    uint32_t v7, v8, v9, v12;
    struct s_1439a96d0_0 *v10;
    uint8_t local_f0[4];
    uint32_t local_ec;
    uint8_t local_e8[15];
    uint8_t local_d9[41];
    uint8_t local_b0[15];
    uint8_t local_a1[41];
    uint8_t local_78[15];
    uint8_t local_69[89];

    v1 = (struct s_142cbdb00_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (void *)sub_144f3aef0(v1->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = ((char *)(v2)) + 16;
    v4 = sub_1450e52e0(v3, 249);
    if ((uint32_t)v4 != 0) {
        return v4;
    }
    sub_145478af0(v3, 249, *(uint32_u *)&g_14abbef40);
    v5 = v1->f0x30_8;
    v6 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
    v7 = (uint32_t)(((uint64_t)v1 - v6->f0x0_64) / v6->f0x8_32) << 2;
    v8 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v5 << 4)) + ((uint64_t)(v7 >> 5) << 2)) >> ((uint8_t)v7 & 0x1f);
    v9 = ((v8 & 4) >> 2) | (((v8 & 2) >> 1) | (v8 & 1));
    if (v9 != 0) {
        return v9;
    }
    v10 = (struct s_1439a96d0_0 *)sub_144e59150(v1->f0x9c_32);
    if (v10 == NULL) {
        return (uint64_t)v10;
    }
    v11 = sub_1439a96d0(v10, &local_ec);
    v12 = local_ec;
    if (v12 == 0) {
        return v11;
    }
    *(uint64_u *)&local_a1[33] = 0;
    *(uint64_u *)&local_d9[33] = 0;
    *(uint64_u *)&local_69[81] = 0;
    *(uint128_u *)&local_d9[17] = 0;
    *(uint128_u *)&local_a1[17] = 0;
    *(uint128_u *)&local_69[65] = 0;
    sub_1404dd290(local_f0, v1, v12, 0x66532dd, 1, 0, ((uint64_t)(local_78)), ((uint64_t)(local_e8)), ((uint64_t)(local_b0)));
    v13 = *(uint64_u *)&local_69[81];
    if (v13 != 0) {
        ((fn_t)v13)((uint64_t)local_69 & 0xfffffffffffffff0);
    }
    v14 = *(uint64_u *)&local_d9[33];
    if (v14 != 0) {
        ((fn_t)v14)((uint64_t)local_d9 & 0xfffffffffffffff0);
    }
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_a1[33]));
    if (v1 != NULL) {
        v1 = (struct s_142cbdb00_32 *)((fn_t)v1)((uint64_t)local_a1 & 0xfffffffffffffff0);
    }
    return (uint64_t)v1;
}
