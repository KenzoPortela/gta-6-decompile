#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440c9cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/peds/peds_1427c54d0.h"
#include "americas/src/sub_story/game/audio/audio_1440c9ea0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"

int32_t sub_1440c9cf0(struct s_1440c9cf0_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint64_t v1, v3, v6;
    struct s_1440c9cf0_32 *v2;
    uint32_t v4, v5, v9, v11, v12, v13, v14, v16;
    struct s_1440c9cf0_33 *v7;
    uint8_t v8;
    struct s_1440c9cf0_34 *v10;
    struct s_1440c9cf0_35 *v15;
    uint8_t local_54[12];
    uint8_t local_48[32];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return 0;
    }
    if ((*(uint8_t *)(v1 + 237) & 1) == 0) {
        return 0;
    }
    v2 = (struct s_1440c9cf0_32 *)sub_144de6230(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x30_8 != 3) {
        return 0;
    }
    v3 = sub_144e58940(v2->f0x9c_32);
    v4 = (rsi & 0xffffffffffffff00) | (uint8_t)(v3 != 0);
    if (v3 == 0 || a1->f0x1260_32 == 4) {
        return v4;
    }
    v5 = a1->f0x14_32;
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if ((v5 & 0x1004) != 0) {
        return v4;
    }
    a1->f0x14_32 = v5 | 0x1000;
    if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
        ((fn_t)a1->f0x30_64)((void *)a1 + 24, 44);
    }
    if (a2 == 0) {
        v6 = 0;
    } else {
        v6 = sub_140d6b730(v2->f0x9c_32, 0, 0);
    }
    v7 = *(ptr_u *)&g_14abb6918;
    v8 = *(uint8_t *)(v1 + 48);
    v9 = (uint32_t)(((uint64_t)v2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
    v11 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    v12 = (uint32_t)((v1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
    v13 = (((uint32_t)v8 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
    if (v6 == 0) {
        v14 = 0x1ffff;
    } else {
        v15 = *(ptr_u *)&g_14ab56668;
        v16 = (uint32_t)((v6 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        v14 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
    }
    *(uint32_u *)local_54 = v11;
    *(ptr_u *)local_48 = local_54;
    *(ptr_u *)&local_48[8] = (void *)sub_1440c9ea0;
    *(uint32_u *)&local_54[4] = v13;
    *(uint32_u *)&local_54[8] = v14;
    *(ptr_u *)&local_48[16] = (void *)sub_1427c6090;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_48);
    return v4;
}
