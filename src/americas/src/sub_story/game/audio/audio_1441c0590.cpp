#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1441c0590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/scene/scene_140955e40.h"
#include "americas/src/sub_story/game/peds/peds_1410432e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144ea6770.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b66870.h"

uint64_t sub_1441c0590(void *a1, void *a2)
{
    struct s_1441c0590_33 *v1;
    void *v2, *v12, *v13;
    uint32_t v3, v10;
    struct s_1441c0590_35 *v4;
    uint64_t v5, v6, v7, v8, v11;
    bool v9;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[48];

    v1 = ((struct s_1401af390_1 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL || *(uint32_u *)a1 != -1) {
        return (uint64_t)v1;
    }
    v2 = (void *)sub_144e63cf0(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 8))(v2);
    } else {
        v3 = 0x3e800000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab7f680));
    local_7c = 7;
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0xfffffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0xffffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            ((struct class_1465283f0 *)((struct class_1465283f0 *)v13))->ctor_5();
            *(uint32_u *)(((char *)(v13)) + 32) = 1;
            *(uint64_u *)(((char *)(v13)) + 40) = 0;
            *(uint32_u *)(((char *)(v13)) + 48) = 0;
            *(uint8_t *)(((char *)(v13)) + 36) = 1;
            *(ptr_u *)v13 = (void *)&g_146719470;
            local_68 = v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0);
            *(uint64_u *)local_58 = 0x3f800000;
            *(uint64_u *)&local_58[8] = 0;
            *(uint64_u *)&local_58[16] = 0x3f80000000000000;
            *(uint64_u *)&local_58[24] = 0;
            *(uint64_u *)&local_58[32] = 0;
            *(uint64_u *)&local_58[40] = 0x3f800000;
            local_78 = *(uint128_t *)a2;
            sub_144ea6fe0(((struct class_1466d3c90 *)(v13)), &local_78, local_58, &local_68);
            v1 = (struct s_1441c0590_33 *)sub_145b66870(((struct s_1400016d0_33 *)(v13)), 1, &local_7c);
            *(uint32_u *)a1 = (uint32_t)(uint64_t)v1;
            return (uint64_t)v1;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}
