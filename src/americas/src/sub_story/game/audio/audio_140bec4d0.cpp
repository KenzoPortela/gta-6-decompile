#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140bec4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/control/control_1400c3df0.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/camera/camera_1406b7620.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e2430.h"
#include "americas/src/sub_story/game/network/network_140e146d0.h"

void sub_140bec4d0(struct s_140bec4d0_0 *a1, void *a2)
{
    struct s_140bec4d0_32 *v1;
    uint64_t v2, v3, v6, v13;
    uint8_t v4, v5, v15;
    void *v7, *v10, *v11, *v12;
    uint32_t v8, v9;
    v256_t v14;
    uint8_t local_f1;
    uint64_t local_f0;
    uint8_t local_e8[32];
    uint8_t local_c0[84];

    v1 = (struct s_140bec4d0_32 *)a1->f0xa80_64;
    local_f0 = (uint64_t)a2;
    v2 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x4_8);
    v3 = ((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x89c_8;
    v4 = a1->f0x12e1_8;
    v5 = a1->f0x12e0_8;
    local_f1 = v2;
    v6 = sub_1400c3df0(v3);
    v7 = (void *)a1->f0x20_64;
    v8 = a1->f0x12d8_32;
    v9 = a1->f0xd98_32;
    v10 = ((char *)((void *)a1)) + 1456;
    v11 = ((char *)((void *)a1)) + 928;
    v12 = *(ptr_u *)v7;
    *(v256_u *)local_e8 = v_add64x4(v_shuffle64x4(zext256_64((uint64_t)a1), zext256_64((uint64_t)a1), 0, 0, 0, 0), *(v256_u *)&g_146184940);
    v13 = VTCALL(v12, 4)(v7);
    v14 = *(v256_u *)local_e8;
    *(uint64_u *)local_c0 = local_f0;
    *(uint64_u *)&local_c0[8] = v13;
    v15 = local_f1;
    *(v256_u *)&local_c0[16] = v14;
    *(ptr_u *)&local_c0[48] = v11;
    *(ptr_u *)&local_c0[56] = v10;
    *(ptr_u *)&local_c0[64] = v7;
    *(uint32_u *)&local_c0[72] = v9;
    *(uint32_u *)&local_c0[76] = v8;
    *(uint8_t *)&local_c0[80] = v6;
    *(uint8_t *)&local_c0[81] = v5;
    *(uint8_t *)&local_c0[82] = (v4 >> 2) & 1;
    *(uint8_t *)&local_c0[83] = v15;
    ((struct class_1466e18d0 *)((struct class_1466e18d0 *)((uint64_t)a1 + 800)))->vf1(local_c0);
    ((struct class_1466e1890 *)((struct class_1466e1890 *)v11))->vf1(((struct s_1400095a0_32 *)(local_c0)));
    ((struct class_1466e18f0 *)((struct class_1466e18f0 *)v10))->vf1(((struct s_140014250_35 *)(local_c0)));
    return;
}

void *class_1466e18f0::vf1(struct s_140014250_35 *a2)
{
    void *v1, *v2;

    v1 = (void *)a2->f0x30_64;
    v2 = ((char *)(v1)) + 32;
    *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)v2;
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)v2;
    return v1;
}

struct s_140e14ae0_16 *class_1466e1890::vf1(struct s_1400095a0_32 *a2)
{
    void *v1;
    uint128_t v2, v3;
    uint64_t v4;
    struct s_140e14ae0_16 *v5;
    uint128_t local_18;

    v1 = ((char *)((void *)this)) + 32;
    v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v3 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), 0));
    v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
    local_18 = v_shuffle32x4(v_fmul32x4(v3, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v4 << 64) | v4, 0, 1, -1, 4);
    v5 = (struct s_140e14ae0_16 *)sub_140e14960(this, a2, v1, &local_18);
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)v1;
    return v5;
}

void *class_1466e18d0::vf1(void *a2)
{
    uint128_t v1, v8, v9, v10, v11, v12, v13, v19, v21, v22, v24, v25, v26, v27, v28, v29, v30;
    void *v2, *v4, *v7, *v16, *v20, *v23;
    int32_t v3, v14, v15;
    uint64_t v5, v6, v17, v18;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[32];
    uint128_t local_58;

    v1 = *(uint128_t *)(*(uint64_u *)a2 + 112);
    v2 = ((char *)((void *)this)) + 32;
    *(uint128_t *)v2 = v1;
    v3 = this->f0x3c_32;
    if (v3 != 0) {
        v4 = (void *)this->f0x40_64;
        v5 = (uint64_t)v3 << 6;
        v6 = 0;
        for (;;) {
            v7 = ((char *)(v4)) + v6;
            v8 = *(uint128_t *)(((char *)(v7)) + 16);
            if (*(uint8_t *)(((char *)(v7)) + 32) == 1) {
                *(uint128_t *)&local_78[16] = v1;
                v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v11 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8), v1), *(uint128_u *)&local_78[16], 0, 1, 2, 7);
                v12 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10), v11));
                v13 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
                v8 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v11), 0, 1, 2, 7);
            }
            v14 = *(uint32_u *)(((char *)(v7)) + 48);
            local_88 = v8;
            *(uint128_t *)local_78 = v1;
            sub_1406b76f0(&local_58, v14, local_78, &local_88);
            v1 = local_58;
            v6 = v6 + 64;
            if (v5 == v6) break;
        }
    }
    v15 = this->f0x4c_32;
    if (__builtin_expect(!!(v15 != 0), 0)) {
        v16 = (void *)this->f0x50_64;
        v17 = (uint64_t)v15 << 6;
        v18 = 0;
        v19 = 0;
        for (;;) {
            v20 = ((char *)(v16)) + v18;
            v21 = *(uint128_t *)(((char *)(v20)) + 16);
            if (*(uint8_t *)(((char *)(v20)) + 32) == 1) {
                v21 = v_fadd32x4(v21, v19);
            }
            v22 = *(uint32_u *)(((char *)(v20)) + 48);
            v18 = v18 + 64;
            v19 = v_fmuladd32x4(v_fsub32x4(v21, v19), v_shuffle32x4(v22, v22, 0, 0, 0, 0), v19);
            if (v17 == v18) break;
        }
    } else {
        v19 = 0;
    }
    v23 = *(ptr_u *)a2;
    v24 = (uint32_t)v19;
    v25 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), *(uint128_u *)(((char *)(v23)) + 96), v_fmuladd32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), *(uint128_u *)(((char *)(v23)) + 80), v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)(((char *)(v23)) + 64), v1)));
    local_98 = v1;
    v26 = v_shuffle32x4(v25, local_98, 0, 1, 2, 7);
    v27 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v28 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27, v27), v26));
    v29 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v28));
    v30 = v_shuffle32x4(v_shuffle32x4(v26, v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), v26), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v26), 0, 1, 2, 7);
    *(uint128_t *)v2 = v30;
    *(uint128_t *)(((char *)((void *)this)) + 16) = v30;
    return v23;
}
