#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418a2810.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/peds/peds_1404320e0.h"
#include "americas/src/sub_story/game/network/network_140552280.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f10.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/audio/audio_1411aca00.h"
#include "americas/src/sub_story/game/text/text_141364f90.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/text/text_1418a2a60.h"
#include "americas/src/sub_story/game/text/text_1418a2ae0.h"
#include "americas/src/sub_story/game/text/text_1418a2b00.h"
#include "americas/src/sub_story/game/physics/physics_144da54f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1418a2810(struct class_146698380 *a1, struct s_1418a2810_1 *a2)
{
    uint32_t v1;
    struct s_1418a2810_36 *v2;
    float v3, v4;
    uint64_t v5;
    struct class_1465e2a40 *v6;
    struct s_1418a2810_33 *v7;
    struct s_144f62a80_2 *v8;
    void *v9, *v11;
    struct s_144da54f0_0 *v10;
    uint128_t v12;
    uint8_t local_7708[64];
    uint64_t local_76c8;
    uint8_t local_76b8[15168];
    uint64_t local_3b78;
    uint8_t local_3b68[15176];

    __chkstk();
    v1 = a2->f0x0_32;
    if (v1 > 6) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = (struct s_1418a2810_36 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 1, 0);
        if (v2 != NULL) {
            v3 = v2->f0x20_f32;
            v4 = v2->f0x24_f32;
            if (!(v3 >= v4)) {
                if (v3 > v4 - v2->f0x2c_f32) goto L_b9;
            }
            v2->f0x2c_32 = 0x3e99999a;
            v2->f0x30_32 = (uint32_t)sub_1407f4f10(v2);
            VCALL(v2, 2)(v2);
        }
    L_b9:
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 2, 0);
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 4, 0);
        v5 = 6;
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), v5, 0); return;
    case 1:
        if (((uint64_t (*)(FD_ANYARGS))sub_1411ace20)(a1, 5, 148)   == 0) {
            v6 = (struct class_1465e2a40 *)sub_141364f90(((struct s_14036ec40_0 *)(a1)), 5);
            v6->f0x28_64 = 0xffffffff00000000;
            v6->f0x18_32 = 2;
        }
        break;
    case 2: case 3: case 5:
        break;
    case 4:
        v7 = (struct s_1418a2810_33 *)a1->f0x20_64;
        v8 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v9 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_14669a4c0 *)((struct class_14669a4c0 *)&local_3b78))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v9)) + ((uint64_t)*(uint8_t *)(((char *)(v9)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v8);
        v10 = ((struct s_140034e90_1 *)(*(ptr_u *)(a2->f0x8_64 + 8)));
        sub_144da54f0(v10, ((struct s_140034e90_1 *)(a1->f0x1430_64)), 0, ((uint64_t)(&g_14abbebc8)));
        v11 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_14669a4c0 *)((struct class_14669a4c0 *)&local_76c8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v11)) + ((uint64_t)*(uint8_t *)(((char *)(v11)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v10);
        if (v7->f0x2a4_8 == 1) {
            sub_1408c8140(((struct class_146696f80 *)(&local_76c8)), &local_3b78, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        }
        VCALL(&local_76c8, 17)(&local_76c8, local_7708);
        v12 = (uint128_t)a1->f0x40_32 ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_1418a2b00(a1, ((struct class_14669a4c0 *)(&local_3b78)), insert128(v12, as_u32(as_f32((uint32_t)v12) / v7->f0x258_f32), 0, 32));
        sub_1418a2ae0(a1);
        local_76c8 = (uint64_t)&g_146696f80;
        sub_144e2aa90(local_76b8);
        local_3b78 = (uint64_t)&g_146696f80;
        sub_144e2aa90(local_3b68);
        break;
    case 6:
        v5 = 0;
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), v5, 0); return;
    default:
        __unreachable();
    }
    return;
}
