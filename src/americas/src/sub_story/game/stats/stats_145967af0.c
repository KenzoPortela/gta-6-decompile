#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145967af0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/stats/stats_1404ed0e0.h"
#include "americas/src/sub_story/game/audio/audio_142c7a610.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"

int32_t sub_145967af0(struct class_146343980 *a1)
{
    uint64_t rbx;
    uint64_t v1, v3, v5, v6, v7, v8, v9;
    uint32_t v2;
    struct s_145967af0_33 *v4;

    v1 = sub_1450a0e20(a1->f0x8_64, 0);
    v2 = *(uint32_u *)(a1->f0x8_64 + 156);
    v3 = sub_144f47310(v2, 0);
    v4 = (struct s_145967af0_33 *)((void * (*)(FD_ANYARGS))sub_144d9f7c0)(v2, 0);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        if ((uint8_t)sub_144f14c70(v4->f0x14_32, 2) != 0) {
            v5 = 2;
            v6 = __clobbered_r8;
            v7 = __clobbered_r9;
            v8 = (rbx & 0xffffffffffffff00) | 1;
            goto L_b6;
        }
        v5 = 2;
    }
    v8 = (rbx & 0xffffffffffffff00) | 1;
    if (a1->f0x75_8 != 0 || a1->f0x2a_8 != 0) {
        v6 = __clobbered_r8;
        v7 = __clobbered_r9;
    } else if ((uint8_t)sub_145967bc0(v2) != 0) {
        v5 = __clobbered_rdx;
        v6 = __clobbered_r8;
        v7 = __clobbered_r9;
    } else {
        v7 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
        v8 = (uint32_t)sub_14527f5c0(a1->f0x8_64, 1, 0, 1);
        v5 = __clobbered_rdx;
        v6 = 0;
    }
L_b6:
    if (((uint8_t)v3 | ((uint8_t)v1 | a1->f0x2d_8)) != 0) {
        v9 = sub_1404e94b0(a1, v5, v6, v7);
        return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 | ((uint8_t)v9 ^ 1));
    }
    if ((uint8_t)sub_142c7c1d0(*(uint32_u *)(a1->f0x8_64 + 156)) != 0) {
        v5 = __clobbered_rdx;
        v6 = __clobbered_r8;
        v7 = __clobbered_r9;
    } else {
        if ((uint8_t)sub_142c7c200(a1->f0x8_64) != 0 && a1->f0x2e_8 != 1) {
            return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 | 0);
        }
        v5 = __clobbered_rdx;
        v6 = __clobbered_r8;
        v7 = __clobbered_r9;
    }
    v9 = sub_1404e94b0(a1, v5, v6, v7);
    return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 | ((uint8_t)v9 ^ 1));
}

int8_t sub_145967bc0(uint32_t a1)
{
    void *v1, *v3, *v5;
    struct s_145967bc0_32 *v2;
    uint32_t v4, v6, v9, v10;
    uint64_t v7, v8;
    uint32_t local_2c;
    uint8_t local_28[16];

    v1 = (void *)sub_144f3a1d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145967bc0_32 *)sub_144f3a0a0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2->f0x28_64;
    if (*(uint32_u *)(v3 + 4) != 9) {
        return 0;
    }
    v4 = *(uint32_u *)&g_149fefaf8;
    local_2c = 0x115632a4;
    if (v4 == 0) {
        return 0;
    }
    v5 = *(ptr_u *)&g_149fefb00;
    v6 = v4 - 1;
    v7 = v6 & 0x115632a4;
    for (;;) {
        v8 = v7 << 3;
        v9 = *(uint32_u *)(v5 + v8);
        if (v9 == 0) break;
        if (v9 != 0x115632a4) goto continue_145967c2c;
        sub_14013dc10(&g_149fefaf8, local_28, &local_2c);
        v10 = *(uint32_u *)(*(uint64_u *)local_28 + ((uint64_t)*(uint32_u *)&local_28[12] << 3) + 4);
        if ((int32_t)v10 < 0) break;
        return (*(uint32_u *)(v3 + ((uint64_t)(v10 >> 5) << 2) + 24) >> (v10 & 0x1f)) & 1;
    continue_145967c2c:
        v7 = (uint32_t)((v8 + 8) >> 3) & v6;
    }
    return 0;
}
