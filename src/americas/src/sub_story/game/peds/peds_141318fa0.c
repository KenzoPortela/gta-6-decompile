#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141318fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"
#include "americas/src/sub_story/game/physics/physics_143cae340.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_141318fa0(struct s_141318fa0_0 *a1, struct s_141318fa0_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    struct s_141318fa0_0 *v1;
    struct s_141318fa0_32 *v2;
    uint32_t v3, v7, v8, v11, v14, v15;
    void *v4;
    struct s_141318fa0_33 *v5;
    struct s_141318fa0_34 *v6;
    uint8_t v9, v12;
    struct s_141318fa0_35 *v10;
    struct s_141318fa0_36 *v13;
    uint8_t local_118[21];
    uint8_t local_100[32];
    uint8_t local_d8[32];
    uint8_t local_b8[8];
    uint8_t local_a8[84];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_141318fa0_0 *)sub_144de6230(a2->f0x9c_32);
    if (a1 == NULL) {
        a1 = v1;
    } else if (v1 != a1) {
        return;
    }
    if (a4 == 0) {
        a4 = sub_141316530(a1, a2, 0);
    }
    v2 = (struct s_141318fa0_32 *)a5;
    if (a2->f0x30_8 == 3) {
        v3 = a2->f0x9c_32;
        v4 = (void *)sub_144e63d10(v3);
        if (v4 != NULL) {
            v5 = (struct s_141318fa0_33 *)sub_1450f21c0(v3);
            if (v5 != NULL) {
                sub_142d8f4c0(v5, 0);
                v6 = (struct s_141318fa0_34 *)v5->f0x28_64;
                if (v6 != NULL) {
                    v6->f0x1f_8 = v6->f0x1f_8 | 4;
                }
            }
            sub_143caff50(v4);
        }
    }
    sub_145071840(local_118);
    if (v2 != NULL) {
        *(uint64_u *)&local_118[13] = v2->f0xd_64;
        *(uint128_t *)local_118 = *(uint128_t *)v2;
        sub_1453c60b0(local_100, (void *)v2 + 24);
        *(uint64_u *)&local_100[24] = v2->f0x30_64;
    }
    v7 = a6;
    if (a1 == NULL) {
        v8 = 0x1ffff;
    } else {
        v9 = a1->f0x30_8;
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
        v11 = (uint32_t)(((uint64_t)a1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    }
    v12 = a2->f0x30_8;
    v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3));
    v14 = (uint32_t)(((uint64_t)a2 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
    v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
    *(uint32_u *)local_b8 = v8;
    *(uint32_u *)&local_b8[4] = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((v15 << 5) & 0xffc00000);
    ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_a8, local_118, __noarg);
    *(ptr_u *)&local_a8[64] = a3;
    *(uint64_u *)&local_a8[72] = a4;
    *(uint32_u *)&local_a8[80] = v7;
    *(ptr_u *)local_d8 = local_b8;
    *(ptr_u *)&local_d8[8] = (void *)sub_143058820;
    *(ptr_u *)&local_d8[16] = (void *)sub_1430590c0;
    *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
    sub_1402e5b80(17, local_d8);
    return;
}
