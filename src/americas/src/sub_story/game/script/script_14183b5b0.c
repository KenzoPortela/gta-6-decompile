#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14183b5b0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/peds/peds_14019bf70.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/network/network_140dab790.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_144f838a0.h"
#include "americas/src/sub_story/game/stats/stats_14505b090.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/animation/animation_145218550.h"

void sub_14183b5b0(struct s_14183b5b0_0 *a1)
{
    uint8_t v1;
    void *v2, *v3, *v6;
    uint64_t v4, v5, v7, v8, v9;
    uint8_t local_8c[12];
    uint8_t local_80[12];
    uint64_t local_70;

    v1 = a1->f0x5f4_8;
    if (v1 == 1) {
        QueryPerformanceCounter(&local_70);
        *(uint64_u *)&local_8c[4] = local_70;
    }
    if (a1->f0x608_8 != 0) {
        v2 = (void *)a1 + 560;
        v3 = (void *)a1 + 1096;
        v4 = 0;
        v5 = 0;
        v6 = (void *)a1 + 8;
        do {
            *(uint64_u *)local_80 = a1->f0x600_64 + v4;
            *(uint32_u *)&local_80[8] = 8;
            v7 = (uint64_t)a1 + (v5 << 3) + 456;
            sub_140019da0(*(uint32_u *)(*(uint64_u *)v7 + 1712), local_8c);
            sub_14183b6d0(&local_70, v6, v3, v2, *(uint32_u *)local_8c, local_80);
            sub_14183b710(*(uint64_u *)v7, &local_70);
            v5 = v5 + 1;
            v4 = v4 + 8320;
            v6 = v6 + 64;
        } while (v5 < a1->f0x608_8);
    }
    if (v1 != 0) {
        QueryPerformanceCounter(&local_70);
        v8 = local_70 - *(uint64_u *)&local_8c[4];
        v9 = atomic_add64((uint64_t)&a1->f0x5e8_64, v8);
    }
    return;
}

struct s_14183b6d0_0 *sub_14183b6d0(struct s_14183b6d0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6)
{
    struct s_14183b6d0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_14183b6d0_32 *)a6;
    v2 = a5;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a3;
    a1->f0x10_64 = (uint64_t)a4;
    a1->f0x18_32 = v2;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x20_64 = v1->f0x0_64;
    v3 = v1->f0x8_32;
    a1->f0x28_32 = v3;
    return a1;
}

void sub_14183b710(struct s_14183b710_0 *a1, struct s_14183b710_1 *a2)
{
    void *v1, *v3, *v10, *v13;
    struct s_14505b2f0_0 *v2;
    struct s_14183b710_34 *v4;
    uint64_t v5, v7, v9;
    uint32_t v6;
    struct s_14183b710_36 *v8;
    uint8_t v11;
    struct s_14183b710_32 *v12;
    uint8_t local_46[1];
    uint8_t local_45[1];
    uint8_t local_44[12];

    a1->f0x6c0_8 = a1->f0x6c0_8 & 0xfb;
    v1 = (void *)a1 + 376;
    sub_144f838a0(v1);
    sub_140dab9b0(a1->f0x690_64);
    v2 = (struct s_14505b2f0_0 *)sub_144df8960(v1);
    sub_14505b2f0(v2, a2->f0x20_64, a2->f0x28_32);
    v3 = (void *)sub_145218550(a1->f0x28_64, a1->f0x428_64);
    v4 = (struct s_14183b710_34 *)a2->f0x8_64;
    v5 = VCALL(v3, 2)(v3);
    v6 = v4->f0x10_32;
    v7 = sub_14505db30(v6, v4->f0x18_64, (uint32_t)v5);
    if (__builtin_expect(!!((uint8_t)sub_144da4370(((uint64_t)v6 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 566)) == 0), 0)) {
        v8 = (struct s_14183b710_36 *)sub_144df8430(v1);
    } else {
        v9 = v7 + 16;
        v8 = (struct s_14183b710_36 *)sub_144df8430(v1);
        sub_145060b70(v8, v1, v9, a2->f0x0_64, 0, a1->f0x6bc_32, 0);
        sub_14505b410((void *)a1 + 136);
    }
    sub_14505b2b0(v8->f0x4_32, v8->f0x8_64, 1);
    v10 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    sub_14505b6f0((void *)a1 + 136, v1, *(uint64_u *)(*(uint64_u *)(v10 + ((uint64_t)*(uint8_t *)(v10 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40));
    v11 = (uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 578));
    sub_14019bf70(local_44, v3, a1->f0x6bc_32, a1->f0x6b0_32, v11);
    v12 = (struct s_14183b710_32 *)a1->f0x690_64;
    v13 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    sub_14505b760(*(uint64_u *)(*(uint64_u *)(v13 + ((uint64_t)*(uint8_t *)(v13 + *(uint8_t *)&g_14abc3b50 + 192) << 3) + 16) + 128), local_45);
    sub_14505b090(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), local_46);
    VCALL(v12, 8)(v12, v7, v1, a2->f0x10_64, local_44, local_46, 0, local_45);
    return;
}
