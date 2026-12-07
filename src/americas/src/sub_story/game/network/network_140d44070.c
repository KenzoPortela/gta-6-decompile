#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d44070.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/scene/scene_140039c50.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"

void sub_140d44070(struct s_140d44070_0 *a1)
{
    struct s_140d44070_32 *v1, *v26;
    struct s_140d44070_33 *v2;
    uint32_t v3, v4, v18, v21, v24;
    void *v5, *v7, *v10, *v12, *v15;
    uint64_t v6, v8, v13, v27;
    uint128_t v9, v11, v14;
    struct s_140d44070_34 *v16;
    struct s_140d44070_35 *v17;
    struct s_140d44070_36 *v19;
    struct s_140d44070_37 *v20;
    struct s_140d44070_38 *v22;
    struct s_140d44070_39 *v23;
    struct s_140d44070_40 *v25;
    uint8_t local_58[61];

    if (a1->f0xda5_8 != 1) {
        return;
    }
    *(uint128_u *)&local_58[12] = 0;
    *(uint128_t *)local_58 = 0;
    *(uint128_t *)&local_58[32] = 0;
    *(uint128_u *)&local_58[44] = 0;
    *(uint8_t *)&local_58[60] = 1;
    v1 = (struct s_140d44070_32 *)a1->f0xd80_64;
    if ((uint8_t)sub_144db7900(v1, local_58) != 0) {
        v2 = (struct s_140d44070_33 *)v1->f0x0_64;
        v3 = ((uint32_t)v2->f0xc_16 & 0xfff) * v2->f0x8_32;
        *(uint32_u *)&local_58[12] = v3;
        *(uint32_u *)&local_58[8] = v3;
        v4 = a1->f0xc30_32;
        if (v4 != 0) {
            v5 = *(ptr_u *)local_58;
            v6 = (uint64_t)v4 * 3;
            v7 = (void *)(a1->f0xc28_64 + 32);
            v8 = 0;
            do {
                v9 = *(uint128_t *)(v7 - 32);
                v10 = v5 + (uint64_t)(uint32_t)v8 * 12;
                *(uint64_u *)v10 = v9;
                *(uint32_u *)(v10 + 8) = (uint32_t)(v9 >> 64);
                v11 = *(uint128_t *)(v7 - 16);
                v12 = v5 + (uint64_t)(uint32_t)(v8 + 1) * 12;
                *(uint64_u *)v12 = v11;
                *(uint32_u *)(v12 + 8) = (uint32_t)(v11 >> 64);
                v13 = v8 + 3;
                v14 = *(uint128_t *)v7;
                v15 = v5 + (uint64_t)(uint32_t)(v8 + 2) * 12;
                *(uint64_u *)v15 = v14;
                *(uint32_u *)(v15 + 8) = (uint32_t)(v14 >> 64);
                v7 = v7 + 112;
                v8 = v13;
            } while (v6 != v8);
        }
        sub_144e8abd0(local_58);
    }
    v16 = (struct s_140d44070_34 *)a1->f0xd88_64;
    if ((uint8_t)sub_144db7900(v16, local_58) != 0) {
        v17 = (struct s_140d44070_35 *)v16->f0x0_64;
        v18 = ((uint32_t)v17->f0xc_16 & 0xfff) * v17->f0x8_32;
        *(uint32_u *)&local_58[12] = v18;
        *(uint32_u *)&local_58[8] = v18;
    }
    memcpy(*(uint64_u *)local_58, a1->f0xc48_64, (int64_t)(int32_t)a1->f0xc50_32 << 2);
    sub_144e8abd0(local_58);
    v19 = (struct s_140d44070_36 *)a1->f0xd98_64;
    if ((uint8_t)sub_144db7900(v19, local_58) != 0) {
        v20 = (struct s_140d44070_37 *)v19->f0x0_64;
        v21 = ((uint32_t)v20->f0xc_16 & 0xfff) * v20->f0x8_32;
        *(uint32_u *)&local_58[12] = v21;
        *(uint32_u *)&local_58[8] = v21;
    }
    memcpy(*(uint64_u *)local_58, a1->f0xc68_64, (int64_t)(int32_t)a1->f0xc70_32 << 2);
    sub_144e8abd0(local_58);
    v22 = (struct s_140d44070_38 *)a1->f0xd90_64;
    if ((uint8_t)sub_144db7900(v22, local_58) != 0) {
        v23 = (struct s_140d44070_39 *)v22->f0x0_64;
        v24 = ((uint32_t)v23->f0xc_16 & 0xfff) * v23->f0x8_32;
        *(uint32_u *)&local_58[12] = v24;
        *(uint32_u *)&local_58[8] = v24;
    }
    memcpy(*(uint64_u *)local_58, a1->f0xc58_64, (int64_t)(int32_t)a1->f0xc60_32 << 2);
    sub_144e8abd0(local_58);
    v25 = (struct s_140d44070_40 *)sub_140440e50();
    a1->f0xcc0_32 = (uint32_t)((v25->f0x18_64 - *(uint64_u *)&g_14a943aa0) >> 5);
    v26 = (struct s_140d44070_32 *)a1->f0xd80_64;
    v27 = sub_144e6cf90(v26);
    a1->f0xcc4_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)((void *)v26 + ((uint64_t)(uint32_t)v27 << 3)) + 40) + 24) - *(uint64_u *)&g_14a943aa0) >> 5);
    a1->f0xcc8_64 = 12;
    a1->f0xcf0_32 = a1->f0xc30_32;
    a1->f0xd03_8 = a1->f0xd03_8 & 0x7f;
    a1->f0xda5_8 = 0;
    return;
}
