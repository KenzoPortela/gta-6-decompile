#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3d510.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"
#include "americas/src/sub_story/game/system/system_14081c810.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb9080.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"
#include "americas/src/sub_story/game/peds/peds_144dad2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3d9c0.h"

void sub_144f3d510(struct s_144f3d510_0 *a1, struct s_1400b2080_3 *a2, struct s_144f3d7e0_1 *a3, float a4)
{
    void *v1, *v8, *v17, *v24;
    struct s_144f3d510_32 *v2, *v19;
    uint32_t v3, v5, v13, v14, v20, v21, v22, v23;
    struct s_144f3d510_33 *v4;
    struct s_144f3d510_35 *v6;
    uint16_t v7, v10, v18;
    uint64_t v9, v11, v16;
    int32_t v12;
    struct s_144f3d510_34 *v15;
    uint64_t local_80;
    uint8_t local_78[12];
    uint8_t local_68[12];

    v1 = (void *)a1 + 912;
    sub_144dad2e0(local_68, v1);
    v2 = (struct s_144f3d510_32 *)a1->f0x90_64;
    v3 = v2->f0x180_64;
    if ((v3 & 0x10000) != 0) {
        v4 = *(ptr_u *)(v2->f0x188_64 + ((uint64_t)popcnt32((uint32_t)(uint16_t)v3) << 3));
        if (v4 != NULL) {
            v5 = *(uint32_u *)&local_68[8];
            if ((((int32_t)v5 > 0) & v4->f0xd_8) == 1) {
                v6 = *(ptr_u *)local_68;
                v7 = v6->f0x8a_16;
                if (((uint8_t)v7 & 0x10) != 0) {
                    v6->f0x8a_16 = v7 | 0x4000;
                    if (v5 >= 2) {
                        v8 = (void *)v6 + 314;
                        v9 = 1;
                        for (;;) {
                            v10 = *(uint16_u *)v8;
                            if (((uint8_t)v10 & 0x10) == 0) break;
                            v9 = v9 + 1;
                            *(uint16_u *)v8 = (uint32_t)v10 | 0x4000;
                            if (v5 == v9) goto L_b3;
                            v8 = v8 + 176;
                        }
                        v11 = (uint64_t)v6 + v9 * 176 - 37;
                        *(uint8_t *)v11 = *(uint8_t *)v11 & 0xbf;
                    }
                }
            }
        }
    }
L_b3:
    sub_144f3d810(local_78, v1);
    v12 = *(uint32_u *)&local_78[8];
    if (v12 < 1) {
        v13 = 0xffffffff;
        v14 = 0;
    } else {
        v15 = *(ptr_u *)local_78;
        v13 = 0xffffffff;
        v14 = 0;
        v16 = v12;
        do {
            v17 = (void *)sub_144f3d7e0(v15->f0xaa_16, a3);
            v18 = v15->f0x8a_16;
            if (__builtin_expect(!!(((uint8_t)v18 & 0x20) != 0), 0)) {
                v19 = (struct s_144f3d510_32 *)a1->f0x90_64;
                local_80 = (uint64_t)v17;
                sub_1400b2080((void *)v19 + 24, v15, a1, a2, v17, 0);
                v17 = (void *)local_80;
                v20 = (uint32_t)v15->f0x8a_16 & 0xffffffdf;
                v15->f0x8a_16 = v20;
                v21 = v20;
            } else {
                v21 = v18;
            }
            if (((uint8_t)v21 & 2) != 0) {
                sub_1400b2080(a1->f0x90_64 + 136, v15, a1, a2, v17, 1);
                v21 = v15->f0x8a_16;
            }
            if (((uint8_t)v21 & 8) != 0) {
                sub_1400b2080(a1->f0x90_64 + 248, v15, a1, a2, v17, 1);
                v22 = (uint32_t)v15->f0x8a_16 & 0xfffffff7;
                v15->f0x8a_16 = v22;
                v21 = v22;
            }
            if (__builtin_expect(!!((v21 & 0x2000) != 0), 0)) {
                sub_144f3d850(a1->f0x90_64, a2, a1, v15, a3, a4);
                v21 = v15->f0x8a_16;
            } else {
                v23 = v15->f0x8c_32;
                if (v23 != -1) {
                    v13 = v13 >= v23 ? v23 : v13;
                    v14 = v14 <= v23 ? v23 : v14;
                }
            }
            if ((v21 & 0x4000) != 0) {
                a1->f0x270_8 = a1->f0x270_8 | 4;
            }
            v15->f0x8a_16 = v21 & 0xfffd;
            v15->f0xaa_16 = 0xffff;
            v15 = (void *)v15 + 176;
            v16 = v16 - 1;
        } while (v16 != 0);
    }
    v24 = (void *)a1 + ((int64_t)*(int32_u *)&g_146dcc3a4 << 2);
    *(uint32_u *)(v24 + 988) = v13;
    *(uint32_u *)(v24 + 996) = v14;
    return;
}

void *sub_144f3d7e0(int16_t a1, struct s_144f3d7e0_1 *a2)
{
    if (a1 > -1 && (int16_t)a2->f0x2800_16 > a1) {
        return (void *)a2 + (uint64_t)(uint32_t)a1 * 80;
    }
    return NULL;
}

void sub_144f3d810(struct s_144f3d810_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2;

    v1 = *(int32_u *)&g_146dcc3a4;
    a1->f0x8_32 = 0;
    v2 = a2 + (v1 << 2);
    a1->f0x0_64 = (int64_t)*(int32_u *)v2 * 176 + *(uint64_u *)(g_146dcc390 + (v1 << 3));
    a1->f0x8_32 = *(uint32_u *)(v2 + 16) + *(uint32_u *)(v2 + 8);
    return;
}

void sub_144f3d850(struct s_144f3d850_0 *a1, struct s_144f3da30_2 *a2, void *a3, struct s_144f3d960_2 *a4, uint64_t a5, uint32_t a6)
{
    uint128_t v1, v2;
    uint64_t v3, v7, v8, v9, v11;
    uint32_t v4, v5, v6;
    void *v10;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[144];

    v1 = a6;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = a5;
    local_d8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_e8 = v2;
    sub_144f3d9c0(a1, local_c8, a2, a3, v3, &local_e8, &local_d8);
    v4 = a1->f0x1b0_32;
    if (!(0.0f >= as_f32((uint32_t)v2))) {
        v5 = 0x7ffffff;
    } else {
        v5 = a1->f0x1a8_32;
    }
    v6 = ~v4 & (v5 & a1->f0x1a0_32) & a1->f0x180_32 & 0x7ffffff;
    if (v6 == 0) {
        return;
    }
    v7 = ctz64((uint64_t)v6);
    v8 = v6;
    do {
        v9 = a1->f0x180_64;
        v10 = *(ptr_u *)(a1->f0x188_64 + (popcnt64((uint8_t)v7 > 63 ? v9 : v9 & (shl64(1, (uint8_t)v7) - 1)) << 3));
        v11 = *(uint64_u *)(*(uint64_u *)v10 + 96);
        if (v11 != (uint64_t)class_1466d1df0__vf12) {
            ((fn_t)v11)(v10, local_c8, a4);
        } else {
            class_1466d1df0__vf12((struct class_1466d1df0 *)__noarg, __noarg, a4);
        }
        v8 = v8 & ~((uint64_t)1 << (v7 & 0x3f));
        v7 = ctz64(v8);
    } while (v8 != 0);
    return;
}

void class_1466d1df0__vf12(uint64_t a1, uint64_t a2, struct s_144f3d960_2 *a3)
{
    uint16_t v1;
    uint8_t local_28[32];

    v1 = a3->f0xa8_16;
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        if ((*(uint64_u *)&g_14a942cb0 | *(uint64_u *)&g_14a942ca0) != 0) {
            *(v256_u *)local_28 = *(v256_u *)&g_14a942ca0;
            ((fn_t)*(uint64_u *)&local_28[24])(local_28, v1, 0xffff);
        }
        a3->f0xa8_16 = 0xffff;
    }
    return;
}
