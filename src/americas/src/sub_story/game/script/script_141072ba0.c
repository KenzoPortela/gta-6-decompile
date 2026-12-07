#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141072ba0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/network/network_140dc7cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b780.h"
#include "americas/src/sub_story/game/script/script_1410732a0.h"
#include "americas/src/sub_story/game/audio/audio_1410f15d0.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/scene/scene_141333a00.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"

int8_t sub_141072ba0(struct s_141072ba0_0 *a1, uint32_t a2, struct s_141072ba0_2 *a3, uint32_t a4)
{
    uint32_t v1, v10, v15;
    struct s_141072ba0_32 *v2;
    struct s_140bdbfb0_2 *v3;
    struct s_141072ba0_33 *v4;
    bool v5;
    struct s_141072ba0_34 *v6;
    struct s_141072ba0_35 *v7;
    uint64_t v8, v11, v14, v20;
    struct s_141072ba0_36 *v9;
    void *v12, *v16;
    struct s_141072ba0_37 *v13;
    struct s_140bd6df0_0 *v17;
    struct class_14663bde0 *v18;
    struct class_14663bde0 *v19;
    uint8_t local_d9[17];
    uint64_t local_c8;
    uint8_t local_c0[40];

    v1 = a3->f0x28_32;
    if (((((uint8_t)v1 & 0xc) != 0) | ((v1 & 3) == 1)) == 0) {
        v2 = (struct s_141072ba0_32 *)a1->f0x50_64;
        v3 = (struct s_140bdbfb0_2 *)a3->f0x68_64;
        *(uint64_u *)&local_d9[9] = a3->f0x18_64;
        if (__builtin_expect(!!(((uint8_t)v1 & 2) != 0 || a3->f0x30_64 != 0), 1)) {
            v4 = (struct s_141072ba0_33 *)v2->f0x18_64;
            v5 = a2 == 5;
            v6 = (struct s_141072ba0_34 *)sub_141072e90(v4, v3, v5);
            if (v6 != NULL) {
                v7 = (struct s_141072ba0_35 *)v4->f0x18_64;
                *(ptr_u *)&local_d9[1] = v2;
                v8 = v7->f0x28_64;
                local_c8 = 0;
                v9 = (struct s_141072ba0_36 *)sub_141126050(v8, v6, (void *)a3 + 40, &local_c8, 0);
                if (__builtin_expect(!!(v9 != NULL), 0)) {
                    v10 = v9->f0x0_32 << 21;
                    if ((int32_t)v10 <= 1476395007) {
                        if ((a3->f0x28_8 & 4) != 0) {
                            sub_1445e77d0(a1);
                            sub_1410f15d0(a1, 2, 0);
                        }
                        v11 = local_c8;
                        if (a2 != 104) {
                            sub_141073270(a1, v3, *(uint64_u *)&local_d9[9], v11);
                            return 1;
                        }
                        sub_141072ef0(a1, v3, *(uint64_u *)&local_d9[9], v11);
                        return 1;
                    }
                    if (__builtin_expect(!!((int32_t)v9->f0x4_32 >= 0 && v10 >= 0x68000000 && ((uint32_t)v6->f0x88_64 & 4) == 0), 0)) {
                        v12 = (void *)(*(uint64_u *)&local_d9[1] + 112);
                        if (__builtin_expect(!!((a3->f0x28_8 & 4) != 0), 0)) {
                            sub_1445e77d0(a1);
                            sub_1410f15d0(a1, 2, 0);
                        }
                        sub_140f6b790(v12, a3->f0x18_64);
                        sub_141333a00(local_c0, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x50_64 + 24) + 24) + 40), v12, 1);
                        v13 = (struct s_141072ba0_37 *)v6->f0xb0_64;
                        v14 = *(uint64_u *)&local_d9[1];
                        v15 = v9->f0x4_32 + 1;
                        if (__builtin_expect(!!(v13 == NULL), 0)) {
                            v16 = *(ptr_u *)(v6->f0x98_64 + 72);
                            v17 = (struct s_140bd6df0_0 *)VCALL(v16, 10)(v16, 32, 0);
                            if (v17 != NULL) {
                                sub_140bd6df0(v17, v6);
                            }
                            sub_1410732a0((void *)v6 + 176, v17);
                            v13 = (struct s_141072ba0_37 *)v6->f0xb0_64;
                        }
                        sub_140d3d5c0(a1, local_d9, ((uint64_t)v15 << 5) + v13->f0x8_64, local_c0);
                        if (__builtin_expect(!!(*(uint8_t *)local_d9 == 0), 0)) {
                            v18 = *(ptr_u *)&g_14abcc310;
                            v18->vt->vf12__purecall(v18, *(uint64_u *)&local_c0[32]);
                            return 0;
                        }
                        sub_140d3d2f0(a1, (uint32_t)v5 + 7, local_c0, a3->f0x68_64, 0, v14 + 368, v15, 1);
                        sub_1410f15d0(a1, 2, 0);
                        v19 = *(ptr_u *)&g_14abcc310;
                        v19->vt->vf12__purecall(v19, *(uint64_u *)&local_c0[32]);
                        return 1;
                    }
                }
            }
        }
    }
    v20 = sub_141072ed0(a2);
    sub_141073030(a1, (uint32_t)v20, a3, a4);
    return 1;
}

void *sub_141072e90(struct s_141072e90_0 *a1, struct s_141072e90_1 *a2, uint8_t a3)
{
    struct s_141072e90_33 *v1;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = (struct s_141072e90_33 *)a1->f0x28_64;
        if (v1 != NULL) {
            if (((a3 ^ 1) | (v1 == NULL)) == 0) {
                v1 = (struct s_141072e90_33 *)v1->f0xa8_64;
            }
            return (void *)v1;
        }
    }
    v1 = *(ptr_u *)(a2->f0x8_64 + 8);
    if (((a3 ^ 1) | (v1 == NULL)) == 0) {
        v1 = (struct s_141072e90_33 *)v1->f0xa8_64;
    }
    return (void *)v1;
}

int32_t sub_141072ed0(uint32_t a1)
{
    return a1 != 104 ? (uint32_t)(a1 == 5) : 2;
}

void sub_141072ef0(struct s_141072f20_0 *a1, struct s_140bdbfb0_2 *a2, struct s_140bdbfb0_2 *a3, uint32_t a4)
{
    sub_141072f20(a1, 2, a2, a3, a4 + 1);
    return;
}

void sub_141072f20(struct s_141072f20_0 *a1, uint32_t a2, struct s_140bdbfb0_2 *a3, struct s_140bdbfb0_2 *a4, uint32_t a5)
{
    uint32_t v1;
    struct s_141072f20_32 *v2;
    uint64_t v3;
    struct s_141072f20_33 *v4, *v5;

    v1 = a5;
    v2 = (struct s_141072f20_32 *)a1->f0x50_64;
    if (__builtin_expect(!!((*(uint8_t *)(g_14663eaf0 + ((uint64_t)(uint32_t)sub_140dc8440(a2) << 1)) & 0x10) == 0), 0)) {
        v3 = 0;
    } else {
        v3 = sub_140bdbe70(a1);
    }
    v4 = (struct s_141072f20_33 *)sub_141072fb0(v2->f0x268_64, a2, a3, a4, v1, v3);
    v5 = (struct s_141072f20_33 *)(a1->f0x58_64 + 64);
    v4->f0x0_64 = v5->f0x0_64;
    v4->f0x8_64 = (uint64_t)v5;
    *(ptr_u *)(v5->f0x0_64 + 8) = v4;
    v5->f0x0_64 = (uint64_t)v4;
    return;
}

struct s_141072fb0_16 *sub_141072fb0(struct s_141072fb0_0 *a1, uint32_t a2, struct s_140bdbfb0_2 *a3, struct s_140bdbfb0_2 *a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1;
    uint32_t v2;
    struct s_141072fb0_16 *v3;
    uint128_t v4;

    v1 = a6;
    v2 = a5;
    v3 = (struct s_141072fb0_16 *)((uint64_t (*)(FD_ANYARGS))sub_140aa0b20)(a1, 104, a1->f0x0_8,   &v4);
    if (v3 != NULL) {
        *(uint128_u *)v3 = v_eq32x4(v4, v4);
        v3->f0x10_32 = 13;
        v3->f0x18_32 = a2;
        v3->f0x1c_32 = v2;
        v3->f0x20_64 = v1;
        sub_140bdbfb0((void *)v3 + 40, v3, a3);
        sub_140bdbfb0((void *)v3 + 72, v3, a4);
    }
    return v3;
}

void sub_141073030(struct s_141073030_0 *a1, uint32_t a2, struct s_1410731b0_2 *a3, uint32_t a4)
{
    struct s_141073030_32 *v1;
    uint64_t v2, v3;
    struct s_141073030_33 *v4, *v5;

    v1 = (struct s_141073030_32 *)a1->f0x50_64;
    v2 = sub_141073110(v1, a2);
    if (__builtin_expect(!!((*(uint8_t *)(g_14663eaf0 + ((uint64_t)(uint32_t)sub_1410730f0(a2) << 1)) & 0x10) == 0), 0)) {
        v3 = 0;
    } else {
        v3 = sub_140bdbe70(a1);
    }
    v4 = (struct s_141073030_33 *)sub_141073140(v1->f0x268_64, v1->f0x270_64, a2, a3, v2, a4, v3);
    if (v2 != 0) {
        *(ptr_u *)(a1->f0x50_64 + 136) = (void *)v4 + 200;
    }
    v5 = (struct s_141073030_33 *)(a1->f0x58_64 + 64);
    v4->f0x0_64 = v5->f0x0_64;
    v4->f0x8_64 = (uint64_t)v5;
    *(ptr_u *)(v5->f0x0_64 + 8) = v4;
    v5->f0x0_64 = (uint64_t)v4;
    return;
}

int32_t sub_1410730f0(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 2) {
        v1 = 2;
    } else {
        v1 = *(uint32_u *)(g_14663fe30 + ((uint64_t)a1 << 2));
    }
    return v1;
}

uint64_t sub_141073110(struct s_141073110_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!((*(uint8_t *)(g_14663eaf0 + ((uint64_t)(uint32_t)sub_1410730f0(a2) << 1)) & 0x20) == 0), 0)) {
        v1 = 0;
    } else {
        v1 = a1->f0x88_64;
    }
    return v1;
}

struct s_1410731b0_0 *sub_141073140(struct s_141073140_0 *a1, uint64_t a2, uint32_t a3, struct s_1410731b0_2 *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    struct s_140bdbfb0_2 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_1410731b0_0 *v4;

    v1 = (struct s_140bdbfb0_2 *)a5;
    v2 = a7;
    v3 = a6;
    v4 = (struct s_1410731b0_0 *)sub_140aa0b20(a1, 232, a1->f0x0_8);
    if (v4 != NULL) {
        sub_1410731b0(v4, a3, a4, v1, a2 + 88, v3, v2);
    }
    return v4;
}

struct s_1410731b0_0 *sub_1410731b0(struct s_1410731b0_0 *a1, uint32_t a2, struct s_1410731b0_2 *a3, struct s_140bdbfb0_2 *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint128_t xmm0;
    uint64_t v1, v2;
    uint32_t v3;

    v1 = a5;
    v2 = a7;
    v3 = a6;
    *(uint128_u *)a1 = v_eq32x4(xmm0, xmm0);
    a1->f0x10_32 = 14;
    a1->f0x18_32 = a2;
    a1->f0x1c_32 = v3;
    a1->f0x20_64 = v2;
    sub_140bdbfb0((void *)a1 + 40, a1, a4);
    sub_140bdbfb0((void *)a1 + 72, a1, a3->f0x68_64);
    sub_140bdbfb0((void *)a1 + 104, a1, a3->f0x58_64);
    sub_140bdbfb0((void *)a1 + 136, a1, a3->f0x60_64);
    sub_140bdbfb0((void *)a1 + 168, a1, a3->f0x18_64);
    a1->f0xc8_64 = (uint64_t)a1;
    a1->f0xd0_64 = v1;
    a1->f0xd8_64 = (uint64_t)&a1->f0xd8_64;
    a1->f0xe0_64 = (uint64_t)&a1->f0xd8_64;
    return a1;
}

void sub_141073270(struct s_141072f20_0 *a1, struct s_140bdbfb0_2 *a2, struct s_140bdbfb0_2 *a3, uint32_t a4)
{
    sub_141072f20(a1, 1, a2, a3, a4 + 1);
    return;
}
