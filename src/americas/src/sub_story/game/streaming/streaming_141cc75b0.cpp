#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc75b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/task/ai_1405e53a0.h"
#include "americas/src/sub_story/game/task/ai_1405e56a0.h"
#include "americas/src/sub_story/game/scene/scene_141551c20.h"
#include "americas/src/sub_story/game/scene/scene_14159c9b0.h"
#include "americas/src/sub_story/game/system/system_141b58600.h"
#include "americas/src/sub_story/game/audio/audio_143b7ac40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_141cc75b0(struct s_141cc75b0_0 *a1, struct s_141cc75b0_1 *a2)
{
    uint16_t v1, v4;
    uint32_t v2, v3;
    void *v5, *v6, *v14;
    uint64_t v7, v8, v9, v10, v11, v12;
    uint128_t v13;
    struct s_145338810_0 *v15;
    uint32_t local_74;
    uint8_t local_70[8];
    uint128_t local_68;

    v1 = a2->f0x8_16;
    v2 = a1->f0x217c_32 * a1->f0x2180_32;
    *(uint64_u *)local_70 = v1;
    v3 = v2 << 2;
    local_74 = v3;
    if (v3 != v1) {
        return local_74 == *(uint32_u *)local_70;
    }
    v4 = a1->f0x2172_16;
    v5 = (void *)a1->f0x2168_64;
    if (v4 != 0) {
        v6 = v5;
        v7 = (uint64_t)v4 * 240;
        do {
            VCALL(v6, 0)(v6, 0);
            v6 = ((char *)(v6)) + 240;
            v7 = v7 - 240;
        } while (v7 != 0);
    }
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    a1->f0x2168_64 = 0;
    a1->f0x2170_32 = 0;
    if (v1 != 0) {
        v8 = *(uint64_u *)local_70;
        sub_141cc7700(((char *)((void *)a1)) + 8552, (uint32_t)v8, 0);
        a1->f0x2170_16 = v1;
        v9 = v8 * 240;
        v10 = 16;
        v11 = 0;
        do {
            v12 = a2->f0x0_64 + v10;
            v13 = *(uint128_t *)(v12 - 16);
            v14 = (void *)(a1->f0x2168_64 + v11);
            v15 = (struct s_145338810_0 *)VCALL(v14, 4)(v14);
            local_68 = v13;
            sub_145338810(v15, &local_68);
            *(uint128_t *)(((char *)(v14)) + 112) = *(uint128_t *)v12;
            v11 = v11 + 240;
            v10 = v10 + 48;
        } while (v9 != v11);
    }
    return local_74 == *(uint32_u *)local_70;
}

void sub_141cc7700(void *a1, uint32_t a2, uint32_t a3)
{
    uint128_t xmm7;
    uint64_t v1, v2, v3, v6, v7, v8, v9, v11, v15, v16, v17, v18;
    struct class_14652e5e0 *v4;
    struct s_145072400_1 *v5;
    struct class_14652e5e0 *v10;
    struct s_141cc7700_35 *v12;
    uint16_t v13;
    void *v14;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[64];

    v1 = *(uint64_u *)a1;
    v2 = a2;
    local_b0 = (uint64_t)a1;
    local_b8 = v1;
    if (a2 == 0) {
        local_c0 = 0;
    } else {
        local_c0 = sub_144d9c140(16, v2 * 240);
    }
    v3 = a3;
    if (a3 != 0) {
        v4 = (struct class_14652e5e0 *)local_c0;
        v5 = (struct s_145072400_1 *)(local_b8 + 144);
        v6 = v3 * 240;
        for (;;) {
            if (v4 != NULL) {
                ((struct class_14652e540 *)((struct class_14652e540 *)v4))->ctor(((struct s_1403c72a0_45 *)(((char *)((void *)v5)) - 144)));
                v4->vt = ((struct class_14652e5e0_vtbl *)((void *)&g_14652e5e0));
                *(v256_u *)(((char *)((void *)v4)) + 96) = *(v256_u *)(((char *)((void *)v5)) - 48);
                v4->f0x80_16 = *(uint16_u *)(((char *)((void *)v5)) - 16);
                sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)v4)) + 144)), v5);
                *(uint128_t *)(((char *)((void *)v4)) + 208) = *(uint128_t *)(((char *)((void *)v5)) + 64);
                *(uint128_u *)(((char *)((void *)v4)) + 221) = *(uint128_u *)(((char *)((void *)v5)) + 77);
            }
            v4 = ((struct class_14652e5e0 *)(((char *)((void *)v4)) + 240));
            v5 = ((struct s_1404e9720_34 *)(((char *)((void *)v5)) + 240));
            v7 = v6 - 240;
            if (v6 == 240) break;
            v6 = v7;
        }
    }
    if (a3 != a2) {
        v8 = v3 * 240;
        v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v10 = (struct class_14652e5e0 *)(local_c0 + v8);
        v11 = v2 * 240 - v8;
        do {
            if (v10 == NULL) goto continue_b10;
            sub_145071840(((struct s_1400ff690_0 *)(local_a8)));
            ((struct class_1466c7160 *)((struct class_1466c7160 *)v10))->ctor();
            v10->vt = ((struct class_14652e5e0_vtbl *)((void *)&g_14652e540));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v9 == 0) {
                v10->f0x10_32 = 0;
            }
            v10->f0x14_8 = 0;
            sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)v10)) + 32)), ((struct s_1404e9720_34 *)(local_a8)));
            v10->vt = ((struct class_14652e5e0_vtbl *)((void *)&g_14652e5e0));
            v10->f0x60_8 = 0;
            *(uint128_t *)(((char *)((void *)v10)) + 112) = 0;
            v10->f0x80_16 = 0xffff;
            sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)v10)) + 144)));
            v10->f0xd0_32 = 0x3d6addac;
            *(uint128_u *)(((char *)((void *)v10)) + 212) = v_eq32x4(xmm7, xmm7);
            v10->f0xe4_8 = 0;
            v10->f0xe8_32 = 0;
            v10->f0xec_8 = 0;
        continue_b10:
            v10 = ((struct class_14652e5e0 *)(((char *)((void *)v10)) + 240));
            v11 = v11 - 240;
        } while (v11 != 0);
    }
    v12 = (struct s_141cc7700_35 *)local_b0;
    v13 = v12->f0xa_16;
    if (v13 != 0) {
        v14 = (void *)local_b8;
        v15 = (uint64_t)v13 * 240;
        for (;;) {
            VCALL(v14, 0)(v14, 0);
            v14 = ((char *)(v14)) + 240;
            v16 = v15 - 240;
            if (v15 == 240) break;
            v15 = v16;
        }
    }
    v17 = local_b8;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    v18 = local_c0;
    v12->f0xa_16 = a2;
    v12->f0x0_64 = v18;
    return;
}
