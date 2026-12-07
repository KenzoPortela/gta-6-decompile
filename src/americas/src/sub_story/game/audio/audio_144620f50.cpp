#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144620f50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/task/ai_142646bc0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/audio/audio_144eea110.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/peds/peds_145048ee0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t class_146205b30::vf2(struct class_1462e6510 *a2, uint64_t a3)
{
    uint64_t v1, v5, v9;
    uint8_t v2;
    struct s_1400c7c00_0 *v3;
    struct s_144620f50_32 *v4;
    struct s_144620f50_33 *v6;
    void *v7, *v8;
    struct s_144620f50_34 *v10;
    v256_t v11, v12, v13;
    uint64_t local_4768;
    uint64_t local_4760;
    uint8_t local_4758[12];
    uint8_t local_4748[16];
    uint8_t local_4738[1680];
    uint8_t local_40a8[1312];
    uint64_t local_3b88;
    uint8_t local_3b78[15160];

    __chkstk();
    v1 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)a2)));
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a952378 + 192);
    if (v2 == 255) {
        v3 = NULL;
    } else {
        v3 = ((struct s_1400c7c00_0 *)(*(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16)));
    }
    v4 = (struct s_144620f50_32 *)sub_1450f21c0(a2->f0x9c_32);
    if (v3 == NULL || v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x28_64;
    local_4768 = a3;
    sub_144eea110(((struct s_144ee9d60_0 *)(local_40a8)), ((void *)(v5)), 1);
    sub_1451f54f0(((struct s_1451f54f0_0 *)(local_4738)), ((struct class_1461bf888 *)(local_40a8)), 0);
    *(ptr_u *)local_4748 = local_4738;
    *(uint64_u *)&local_4748[8] = 0;
    sub_14033c5e0(((struct s_14033c5e0_0 *)(local_4748)));
    v6 = ((struct s_144620f50_33 *)(*(ptr_u *)local_4748));
    if (v6 == NULL) {
        sub_1451f5410(((struct s_1451f5ac0_0 *)(local_4738)));
        return 0;
    }
    v7 = ((char *)((void *)v3)) + 32;
    do {
        ((struct class_146696f80 *)((struct class_146696f80 *)&local_3b88))->ctor_2(((struct class_146696f80 *)(v7)), ((struct s_140034e90_1 *)(sub_1400c7c00(v3))));
        sub_144e3ba40(v6->f0x650_64, &local_4760);
        sub_145048ee0(((struct class_146696f80 *)(&local_3b88)), ((struct s_14001cf40_32 *)(local_4758)), local_4760);
        v8 = *(ptr_u *)local_4758;
        v9 = VCALL(v8, 52)(v8, *(uint32_u *)&local_4758[8]);
        if ((this->f0x13_8 & 4) == 0 && !((*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)v9 >> 6) << 3) + 16) >> (v9 & 0x3f)) & 1)) goto continue_b10;
        if (v6->f0x670_f32 > this->f0x8_f32) {
            v10 = (struct s_144620f50_34 *)local_4768;
            v10->f0x0_8 = 1;
            *(uint128_t *)(((char *)((void *)v10)) + 16) = *(uint128_t *)(((char *)((void *)v6)) + 1360);
            *(uint128_t *)(((char *)((void *)v10)) + 32) = *(uint128_t *)(((char *)((void *)v6)) + 1376);
            *(uint128_t *)(((char *)((void *)v10)) + 48) = *(uint128_t *)(((char *)((void *)v6)) + 1392);
            *(uint128_t *)(((char *)((void *)v10)) + 64) = *(uint128_t *)(((char *)((void *)v6)) + 1408);
            v11 = *(v256_u *)(((char *)((void *)v6)) + 1424);
            v12 = *(v256_u *)(((char *)((void *)v6)) + 1472);
            *(v256_u *)(((char *)((void *)v10)) + 112) = *(v256_u *)(((char *)((void *)v6)) + 1456);
            *(v256_u *)(((char *)((void *)v10)) + 80) = v11;
            *(v256_u *)(((char *)((void *)v10)) + 128) = v12;
            v10->f0xa0_64 = v6->f0x5e0_64;
            v10->f0xa8_64 = v6->f0x5e8_64;
            *(uint128_t *)(((char *)((void *)v10)) + 176) = *(uint128_t *)(((char *)((void *)v6)) + 1520);
            *(uint128_t *)(((char *)((void *)v10)) + 192) = *(uint128_t *)(((char *)((void *)v6)) + 1536);
            v10->f0xd0_64 = v6->f0x610_64;
            v10->f0xd8_64 = v6->f0x618_64;
            v10->f0xe0_32 = v6->f0x620_32;
            v10->f0xe4_32 = v6->f0x624_32;
            v10->f0xe8_32 = v6->f0x628_32;
            v10->f0xec_32 = v6->f0x62c_32;
            *(uint128_t *)(((char *)((void *)v10)) + 240) = *(uint128_t *)(((char *)((void *)v6)) + 1584);
            v10->f0x100_16 = v6->f0x640_16;
            v10->f0x102_16 = v6->f0x642_16;
            v10->f0x104_16 = v6->f0x644_16;
            v10->f0x106_16 = v6->f0x646_16;
            v10->f0x108_16 = v6->f0x648_16;
            v10->f0x10a_16 = v6->f0x64a_16;
            v10->f0x10c_8 = v6->f0x64c_8;
            v10->f0x10d_8 = v6->f0x64d_8;
            v10->f0x10e_8 = v6->f0x64e_8;
            v10->f0x10f_8 = v6->f0x64f_8;
            v13 = *(v256_u *)(((char *)((void *)v6)) + 1632);
            *(v256_u *)(((char *)((void *)v10)) + 272) = *(v256_u *)&v6->f0x650_64;
            *(v256_u *)(((char *)((void *)v10)) + 288) = v13;
            local_3b88 = (uint64_t)&g_146696f80;
            sub_144e2aa90(local_3b78);
            sub_1451f5410(((struct s_1451f5ac0_0 *)(local_4738)));
            return 1;
        }
    continue_b10:
        local_3b88 = (uint64_t)&g_146696f80;
        sub_144e2aa90(local_3b78);
        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_4748)));
        v6 = ((struct s_144620f50_33 *)(*(ptr_u *)local_4748));
    } while (v6 != NULL);
    sub_1451f5410(((struct s_1451f5ac0_0 *)(local_4738)));
    return 0;
}
