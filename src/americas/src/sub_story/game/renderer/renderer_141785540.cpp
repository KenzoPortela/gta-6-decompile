#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141785540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1800.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/network/network_141729570.h"
#include "americas/src/sub_story/game/peds/peds_1426f2a80.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/stats/stats_145eb9b70.h"

void sub_141785540(uint32_t a1, uint32_t a2, struct s_141785540_2 *a3)
{
    struct s_141785540_33 *v1;
    uint32_t v2, v4, v5, v7, v8, v9, v17, v19, v21;
    void *v3, *v6, *v14;
    uint64_t v10, v13, v23, v24;
    struct s_141785540_34 *v11;
    struct class_146221f30 *v12;
    struct s_141785540_36 *v15;
    uint8_t v16, v22, v26;
    struct s_141785540_37 *v18;
    struct s_144ffa120_0 *v20;
    struct s_141785540_38 *v25;
    int32_t v27;
    uint16_t v28;
    uint32_t local_48;
    uint32_t local_44;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = (void *)v1->f0x28_64;
    v4 = v1->f0x30_32;
    v5 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v2 << 2));
    if ((~v5 & v4) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v1->f0x0_64;
    if (((a2 == 0x1ffff) | (v6 == NULL)) != 0) {
        return;
    }
    v7 = a2 & 0x1ffff;
    v8 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v7 << 2));
    if ((~v8 & v4) != 0) {
        return;
    }
    if ((v8 & 0x7fe0000) != (a2 & 0xfffe0000)) {
        return;
    }
    v9 = v1->f0x8_32;
    v10 = (a3->f0x8_64 & 0xfffffffffffffff0) + 156;
    v11 = (struct s_141785540_34 *)sub_144ef6110(*(uint32_u *)v10);
    if (v11 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_48 = (uint32_t)1 << (v11->f0x158_8 & 0x1f);
    v12 = (struct class_146221f30 *)sub_140871a00();
    if (v12 == NULL) {
        return;
    }
    v13 = v2 * v9 + (uint64_t)v6;
    v14 = ((char *)(v6)) + v7 * v9;
    sub_1400f1800(v11->f0x128_32, &local_44);
    v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v16 = *(uint8_t *)(v13 + 48);
    v17 = (uint32_t)(((uint64_t)v14 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
    v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3))));
    v19 = (uint32_t)((v13 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
    ((struct class_146221f30 *)(v12))->ctor((((uint32_t)v16 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000), (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17, local_44, ((uint64_t)(&local_48)));
    v20 = (struct s_144ffa120_0 *)sub_144f20050(*(uint32_u *)(v13 + 156));
    if (v20 == NULL) {
        v21 = 2;
        v22 = 0;
        v23 = 0;
        v24 = 0;
    } else {
        v25 = (struct s_141785540_38 *)sub_144ffa120(v20, v14);
        if (v25 != NULL) {
            v26 = v25->f0x215_8;
            v27 = v25->f0x208_32;
            v21 = v27;
            v22 = (v26 & 8) >> 3;
            v23 = (__clobbered_rdx & 0xffffffffffffff00) | ((v27 < 3) & (v26 >> 1));
            v24 = (v26 & 4) >> 2;
        } else {
            v21 = 2;
            v22 = 0;
            v23 = 0;
            v24 = 0;
        }
    }
    sub_145eb9b70(v12, v23, v21, v24, v22);
    v28 = atomic_or16((uint64_t)&a3->f0x14_16, 64);
    sub_140871790(*(uint32_u *)v10, v12);
    return;
}
