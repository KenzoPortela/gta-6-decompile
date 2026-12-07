#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14505aca0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/scene/scene_14003a4c0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_140086590.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/peds/peds_14019bf00.h"
#include "americas/src/sub_story/game/peds/peds_14019bf70.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/task/ai_14144ddb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14149e950.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_144f838a0.h"
#include "americas/src/sub_story/game/audio/audio_14505b070.h"
#include "americas/src/sub_story/game/stats/stats_14505b080.h"
#include "americas/src/sub_story/game/stats/stats_14505b090.h"
#include "americas/src/sub_story/game/stats/stats_14505b0b0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"

void sub_14505aca0(struct class_1463d2470 *a1, struct s_14505aca0_1 *a2)
{
    struct s_14144ddb0_1 *v1;
    struct s_144f838a0_0 *v2, *v13;
    struct s_14505aca0_32 *v3;
    uint64_t v4, v6, v18;
    void *v5, *v11, *v12, *v16;
    uint32_t v7, v8, v9, v17;
    uint128_t v10;
    uint8_t v14;
    struct class_1465e5f40 *v15;
    uint8_t local_89[1];
    uint8_t local_88[32];
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_14144ddb0_1 *)a2->f0x3b90_64;
    v2 = ((struct class_14669af08 *)(((char *)((void *)a1)) + 376));
    v3 = (struct s_14505aca0_32 *)sub_144df8430(v2);
    v4 = ((uint64_t)(sub_144dd5cf0(0xb2b0, 16)));
    a2->f0x3bb0_64 = v4;
    sub_14505b340(((struct s_140150ff0_32 *)(v3)), v4, 0xb2b0);
    v5 = (void *)sub_144dd5cf0(0x8200, 16);
    a2->f0x3bb8_64 = (uint64_t)v5;
    sub_14505b2f0(((struct s_1400262f0_0 *)(sub_144df8960(v2))), v5, 32);
    ((void (*)(FD_ANYARGS))sub_14505b070)(v3, ((struct class_14650f7a0 *)((struct class_14650f7a0 *)v3))->class_146544090__vf5_off1(), 32);
    sub_14505b390(v2, v1, a1->f0x6bc_32, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 1760) != 1) {
        v6 = __clobbered_rcx;
    } else {
        v7 = a1->f0x184_32;
        v8 = v3->f0x4_32;
        sub_14019bf00(v7, ((void *)(a1->f0x188_64)), a1->f0x6b0_32, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        sub_14505b0d0(v2, ((struct class_1465e5f40 *)(a1->f0x690_64)), 1);
        v9 = a1->f0x594_32;
        if ((uint8_t)sub_1450903f0(v9) != 0) {
            sub_14505b390(v2, v1, a1->f0x6bc_32, v7, v8);
            v6 = __clobbered_rcx;
        } else {
            v6 = v9;
        }
    }
    if ((a1->f0x6c0_8 & 1) != 0) {
        *(v256_u *)local_88 = *(v256_u *)&g_14614f7a0;
        sub_140276e60(a2, 0x70977dd5, 0x70d27729, 0, ((uint64_t)(local_88)), 1);
        v10 = *(uint128_t *)local_88;
        v11 = *(ptr_u *)(a2->f0x3ba0_64 + 40);
        local_68 = *(uint128_t *)&local_88[16];
        local_58 = v10;
        sub_14149e950(v11, &local_58, &local_68);
        sub_14144ddb0(v3, v1, ((struct s_140006c10_32 *)(local_88)));
        v6 = __clobbered_rcx;
    }
    if ((uint8_t)sub_144da4370((v6 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 566)) != 0) {
        sub_145060b70(v3, v2, ((char *)((void *)v1)) + 16, a2, a1->f0x6b0_32 != 0x13187d06, a1->f0x6bc_32, a2->f0x3bcc_32);
        sub_14505b410(((struct s_1400fbe60_0 *)(((char *)((void *)a1)) + 136)));
    }
    sub_14505b2b0(v3->f0x4_32, ((void *)(v3->f0x8_64)), 0);
    v12 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    sub_14505b6f0(((struct s_1400fbe60_0 *)(((char *)((void *)a1)) + 136)), v2, ((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v12)) + ((uint64_t)*(uint8_t *)(((char *)(v12)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
    if ((a1->f0x6c0_8 & 1) != 0) {
        v13 = (struct s_144f838a0_0 *)__clobbered_rcx;
    } else if ((uint8_t)sub_14505b100(((struct s_140150ff0_33 *)(sub_14505b0b0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))))))) != 0) {
        sub_144f838a0(v2);
        v13 = v2;
    } else {
        v13 = (struct s_144f838a0_0 *)__clobbered_rcx;
    }
    v14 = (uint8_t)sub_144da4370(((uint64_t)v13 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 578));
    sub_14019bf70(((struct s_140005a50_0 *)(local_88)), ((void *)(*(uint64_u *)(a2->f0x3ba8_64 + 24))), a1->f0x6bc_32, a1->f0x6b0_32, v14);
    a2->f0x3bc8_32 = *(uint32_u *)&local_88[8];
    a2->f0x3bc0_64 = *(uint64_u *)local_88;
    v15 = (struct class_1465e5f40 *)a1->f0x690_64;
    v16 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    sub_14505b760(((struct s_14505b760_0 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v16)) + ((uint64_t)*(uint8_t *)(((char *)(v16)) + *(uint8_t *)&g_14abc3b50 + 192) << 3) + 16) + 128))), local_88);
    v17 = a1->f0x40_32;
    sub_14505b090(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))), local_89);
    v18 = (uint64_t)v15->vt->vf5;
    if (v18 != (uint64_t)class_1465e5e40__vf5) {
        ((fn_t)v18)(v15, v1, v2, ((char *)((void *)a2)) + 0x3bc0, local_89, v17, local_88);
    } else {
        class_1465e5e40__vf5((struct class_1465e5e40 *)v15, v1, ((struct s_14183b920_2 *)(v2)), ((char *)((void *)a2)) + 0x3bc0, ((uint64_t)(local_89)), v17, ((uint64_t)(local_88)));
    }
    return;
}
