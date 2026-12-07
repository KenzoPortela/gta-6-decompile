#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143df3500.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/text/text_140b5db40.h"
#include "americas/src/sub_story/game/network/network_140bccb00.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/text/text_140ec2a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d53770.h"

uint64_t sub_143df3500(struct s_143df3500_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v6, v9, v10;
    bool v2, v5;
    uint64_t v3, v7, v11, v12, v16;
    struct s_143df3500_35 *v8, *v14, *v17;
    struct s_140d95680_0 *v13, *v15;
    void *v18, *v19;
    struct s_140ec2a50_0 *v20;
    uint8_t local_c0[24];
    uint8_t local_a8[32];
    uint8_t local_88[12];
    uint8_t local_78[32];

    if (__builtin_expect(!!((uint8_t)sub_143df3800(a1, a2) != 0), 1)) {
        return sub_140bccb20();
    }
    v1 = atomic_cas32((uint64_t)&a1->f0x98_32, 0, 1);
    v2 = v1 == 0;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) != 1) {
        v3 = __clobbered_rdx;
    } else {
        v3 = 8;
        do {
            *(uint32_u *)local_c0 = 0;
            for (;;) {
                if (*(uint32_u *)local_c0 >= (uint32_t)v3) break;
                *(uint32_u *)local_c0 = *(uint32_u *)local_c0 + 1;
            }
            v4 = atomic_cas32((uint64_t)&a1->f0x98_32, 0, 1);
            v5 = v4 == 0;
            v3 = shl32((uint32_t)v3, (uint8_t)((uint32_t)v3 < 1024));
        } while ((uint32_t)(v5 ? 0 : (uint64_t)v4) == 1);
    }
    if ((uint8_t)sub_143df3800(a1, v3) == 0) {
        *(uint64_u *)local_88 = 0;
        sub_145d53770(local_c0, local_88, 0x8000002e);
        *(uint32_u *)&local_88[8] = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) + 20);
        *(uint64_u *)local_78 = 0;
        *(uint8_t *)&local_78[8] = 0;
        *(uint128_u *)&local_78[16] = 0;
        sub_14192d780(local_78, local_a8);
        v6 = a1->f0x14_32;
        if (v6 != a1->f0x10_32) {
            v7 = v6;
            v8 = (struct s_143df3500_35 *)a1->f0x18_64;
        } else {
            v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
            if (v9 < 4) {
                v10 = v6;
                v8 = (void *)a1 + 32;
            } else {
                v8 = (struct s_143df3500_35 *)sub_144d9c140(8, ((uint64_t)v9 << 3) + ((uint64_t)v9 << 5));
                v10 = a1->f0x14_32;
            }
            if (v10 != 0) {
                v11 = v10;
                v12 = (v11 << 3) + (v11 << 5);
                v13 = (struct s_140d95680_0 *)(a1->f0x18_64 + 8);
                v14 = v8;
                v15 = v13;
                v16 = v12;
                do {
                    if (v14 != NULL) {
                        v14->f0x0_32 = *(uint32_u *)((void *)v15 - 8);
                        v14->f0x8_64 = 0;
                        v14->f0x10_8 = 0;
                        *(uint128_u *)((void *)v14 + 24) = 0;
                        sub_14192d780((void *)v14 + 8, v15);
                    }
                    v14 = (void *)v14 + 40;
                    v15 = (void *)v15 + 40;
                    v16 = v16 - 40;
                } while (v16 != 0);
                do {
                    sub_140d95680(v13);
                    v13 = (void *)v13 + 40;
                    v12 = v12 - 40;
                } while (v12 != 0);
            }
            v17 = (struct s_143df3500_35 *)a1->f0x18_64;
            if (((v17 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v17)) == 0) {
                sub_144d9c130(v17);
            }
            a1->f0x18_64 = (uint64_t)v8;
            a1->f0x10_32 = v9;
            v7 = a1->f0x14_32;
        }
        a1->f0x14_32 = v7 + 1;
        if (v8 != NULL) {
            v18 = (void *)v8 + (uint64_t)(uint32_t)v7 * 40;
            *(uint32_u *)v18 = *(uint32_u *)&local_88[8];
            v19 = v18 + 8;
            *(uint64_u *)v19 = 0;
            *(uint8_t *)(v18 + 16) = 0;
            *(uint128_u *)(v18 + 24) = 0;
            sub_14192d780(v19, local_78);
        }
        sub_140d95680(local_78);
        v20 = *(ptr_u *)&local_c0[16];
        sub_140d95680(local_a8);
        if (*(uint64_u *)local_c0 != 0) {
            sub_145171ef0(*(uint32_u *)&local_c0[8]);
        }
    } else {
        v20 = (struct s_140ec2a50_0 *)sub_140bccb20();
    }
    a1->f0x98_32 = 0;
    return (uint64_t)v20;
}

uint64_t sub_143df3780(struct s_143df3780_0 *a1)
{
    uint64_t v1, v2, v3, v5, v6, v7, v9;
    uint8_t v4, v8;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v2 + 0x1fffff;
    local_10 = v1;
    v4 = (v3 >= v1) & (v2 <= v1);
    if (v4 != 1) {
        v5 = (v3 & 0xffffffffffffff00) | v4;
    } else {
        v6 = *(uint64_u *)&g_14abce1e8;
        v7 = (uint64_t)&local_10 - v6;
        v8 = (uint64_t)&local_10 < v6;
        v5 = (v3 & 0xffffffffffffff00) | v8;
        if (((v7 > 0xffffff) | v8) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v9 = sub_143df3500(v1 + 8, v5);
    *(uint64_u *)a1->f0x8_64 = v9;
    return v9;
}

int32_t sub_143df3800(struct s_143df3800_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) + 20);
    if (a1->f0x8_32 != v1) {
        v2 = atomic_cas32((uint64_t)&a1->f0x8_32, 0, v1);
        if (-v2 != 0) {
            return 0;
        }
        a2 = 0;
    }
    a1->f0xc_32 = a1->f0xc_32 + 1;
    return (a2 & 0xffffffffffffff00) | 1;
}

int8_t sub_143df3840(struct s_143df3840_0 *a1)
{
    uint64_t v1, v2, v3, v5, v6, v7, v9;
    uint8_t v4, v8;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v2 + 0x1fffff;
    local_10 = v1;
    v4 = (v3 >= v1) & (v2 <= v1);
    if (v4 != 1) {
        v5 = (v3 & 0xffffffffffffff00) | v4;
    } else {
        v6 = *(uint64_u *)&g_14abce1e8;
        v7 = (uint64_t)&local_10 - v6;
        v8 = (uint64_t)&local_10 < v6;
        v5 = (v3 & 0xffffffffffffff00) | v8;
        if (((v7 > 0xffffff) | v8) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v9 = sub_143df3800(v1 + 8, v5);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v9;
    return v9;
}
