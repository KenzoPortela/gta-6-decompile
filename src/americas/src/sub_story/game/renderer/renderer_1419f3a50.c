#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f3a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a1610.h"
#include "americas/src/sub_story/game/renderer/renderer_14261fc10.h"
#include "americas/src/sub_story/game/renderer/renderer_14261fc70.h"
#include "americas/src/sub_story/game/renderer/renderer_14261fd30.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1419f3a50(struct s_1419f3a50_0 *a1, struct s_1419f3a50_1 *a2)
{
    uint64_t rbx;
    uint32_t v1, v12, v13, v16, v21, v23, v28, v31, v39, v40;
    void *v2, *v5, *v15, *v19, *v20, *v24, *v26, *v34, *v42, *v48;
    struct s_1419f3a50_34 *v3;
    float v4;
    uint128_t v6, v7, v8, v9, v10, v11;
    uint64_t v14, v29, v30, v33, v37, v41, v43, v47;
    bool v17, v22, v32, v38;
    uint8_t v18, v44;
    struct s_1419f3a50_36 *v25;
    struct s_1419f3a50_33 *v27, *v36, *v45;
    v256_t v35;
    uint16_t v46;
    uint16_t local_1ba;
    uint128_t local_1b8;
    uint8_t local_1a0[17];
    uint8_t local_188[12];
    uint8_t local_178[21];
    uint8_t local_160[276];

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)(a1->f0x8_64 + 0x19fc0) != 1) {
        return v1;
    }
    v2 = (void *)a2->f0x18_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1419f3a50_34 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 180);
    if (v3 == NULL) {
        return 0;
    }
    if (*(uint32_u *)(a1->f0x8_64 + 4) > 349) {
        return v1;
    }
    v4 = f32_max_x86(a2->f0x88_f32, 7.0f);
    VCALL(v2, 4)(v2, local_188);
    v5 = (void *)a1->f0x0_64;
    v6 = *(uint32_u *)&local_188[8];
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = *(uint32_u *)&local_188[4];
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = *(uint32_u *)local_188;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    if ((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v11, *(uint128_u *)v5, v_fmuladd32x4(v9, *(uint128_u *)(v5 + 16), v_fmuladd32x4(v7, *(uint128_t *)(v5 + 32), *(uint128_u *)(v5 + 48)))), v_fmuladd32x4(v11, *(uint128_u *)(v5 + 64), v_fmuladd32x4(v9, *(uint128_u *)(v5 + 80), v_fmuladd32x4(v7, *(uint128_t *)(v5 + 96), *(uint128_u *)(v5 + 112))))), v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    v12 = v3->f0xc_32;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        v13 = *(uint32_u *)&g_14ab83e40;
        if (v13 == 0) {
            return 0;
        }
        v14 = *(uint64_u *)&g_14ab83e38;
        v15 = (void *)(v14 + ((uint64_t)((v13 - 1) & v12) << 2));
        v16 = *(uint32_u *)v15;
        v17 = v16 == 0;
        v18 = v17;
        if (!v17 && v16 != v12) {
            v19 = (void *)(v14 + ((uint64_t)v13 << 2));
            do {
                v20 = v15 + 4;
                v15 = (void *)(v20 == v19 ? v14 : (uint64_t)v20);
                v21 = *(uint32_u *)v15;
                v22 = v21 == 0;
                v18 = v22;
            } while (!v22 && v21 != v12);
        }
        if (v18 != 0) {
            return 0;
        }
    }
    v23 = a2->f0x88_32;
    sub_140f708a0(local_178);
    *(uint32_u *)&local_178[4] = v3->f0x12_8;
    v24 = (void *)a2->f0x18_64;
    if (__builtin_expect(!!(v24 == NULL), 0)) {
        local_1b8 = 0;
    } else {
        VCALL(v24, 4)(v24, &local_1b8);
    }
    sub_140f709f0(local_178, &local_1b8);
    *(uint32_u *)&local_178[16] = v3->f0xc_32;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v25 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    local_1ba = v3->f0x10_16;
    sub_1419f3ec0(&local_1ba, local_178);
    *(uint32_u *)local_160 = v23;
    if (__builtin_expect(!!(v3->f0x12_8 == 16), 0)) {
        *(uint32_u *)&local_160[228] = v23;
        *(uint32_u *)&local_160[232] = v23;
        *(uint32_u *)&local_160[236] = 0x3f800000;
        sub_14261fc10(local_178);
    }
    v26 = (void *)v25 + 5192;
    *(uint8_t *)&local_178[20] = 1;
    *(uint32_u *)&local_178[12] = 0xfffffffe;
    v27 = (struct s_1419f3a50_33 *)a1->f0x8_64;
    v28 = v27->f0x0_32;
    v29 = v27->f0x4_32;
    for (;;) {
        if ((uint32_t)v29 == v28) {
            v30 = v28;
            break;
        }
        v31 = atomic_cas32((uint64_t)&v27->f0x4_32, (uint32_t)v29, (uint32_t)(v29 + 1));
        v32 = (uint32_t)v29 == v31;
        v33 = v32 ? v29 : (uint64_t)v31;
        if ((uint32_t)v29 == v31) {
            v30 = (uint32_t)v33;
            v34 = (void *)v27 + v30 * 304;
            *(uint64_u *)(v34 + 16) = *(uint64_u *)local_178;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            if (*(uint64_u *)v26 == 0) {
                *(uint32_u *)(v34 + 24) = 0;
            }
            *(uint32_u *)(v34 + 24) = *(uint32_u *)&local_178[8];
            *(uint64_u *)(v34 + 28) = *(uint64_u *)&local_178[12];
            *(uint8_t *)(v34 + 36) = *(uint8_t *)&local_178[20];
            memcpy(v34 + 40, local_160, 172);
            *(uint128_t *)(v34 + 224) = *(uint128_t *)&local_160[184];
            *(uint128_t *)(v34 + 240) = *(uint128_t *)&local_160[200];
            v35 = *(v256_u *)&local_160[216];
            *(v256_u *)(v34 + 284) = *(v256_u *)&local_160[244];
            *(v256_u *)(v34 + 256) = v35;
            break;
        }
        v29 = v33;
    }
    v36 = (struct s_1419f3a50_33 *)a1->f0x8_64;
    v37 = (uint64_t)v27 + v30 * 304;
    v38 = v37 == (uint64_t)v36->f0x0_32 * 304 + (uint64_t)v36;
    v1 = (v37 & 0xffffffffffffff00) | (uint8_t)v38;
    if (__builtin_expect(!!(v38), 1)) {
        return v1;
    }
    v39 = *(uint32_u *)&local_178[4];
    if (__builtin_expect(!!(((uint8_t)v39 & 1) != 0), 0)) {
        if ((uint32_t)sub_14261fc70(a2->f0x14_32) == -1) {
            *(uint8_t *)a1->f0x10_64 = 1;
        }
        sub_14261fd30(local_1a0, (void *)a2 + 20);
        v40 = *(uint32_u *)&local_1a0[12];
        if (*(uint8_t *)&local_1a0[16] == 0) {
            v42 = *(ptr_u *)local_1a0;
            v41 = v40 >> 4;
            v43 = v40 & 0xf;
        } else {
            v42 = *(ptr_u *)local_1a0;
            v43 = v40 & 0xf;
            v41 = v40 >> 4;
            *(uint32_u *)(v42 + v41 * 144 + (v43 << 3) + 16) = a2->f0x14_32;
        }
        *(uint8_t *)(v42 + v41 * 144 + (v43 << 3) + 20) = 1;
        v44 = *(uint32_u *)&local_178[4];
    } else {
        v44 = v39;
    }
    if ((v44 & 4) == 0) {
        return v1;
    }
    v45 = (struct s_1419f3a50_33 *)a1->f0x8_64;
    v46 = v45->f0x19fb8_16;
    if (v46 != v45->f0x19fba_16) {
        v47 = v46;
    } else {
        sub_1411a1610((void *)v45 + 0x19fb0, (uint64_t)v46 + 16, v46);
        v47 = v45->f0x19fb8_16;
    }
    v48 = (void *)v45->f0x19fb0_64;
    v45->f0x19fb8_16 = v47 + 1;
    *(uint32_u *)(v48 + ((uint64_t)(uint16_t)v47 << 2)) = 0xfffffffe;
    return v1;
}

void sub_1419f3ec0(void *a1, struct s_1419f3ec0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint16_t v2;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = a2->f0x8_32;
    v2 = *(uint16_u *)a1;
    if (__builtin_expect(!!(((uint8_t)v2 & 1) == 0), 0)) {
        v3 = v1 & 0xfffffffe;
    } else {
        v3 = v1 | 1;
    }
    if (((uint8_t)v2 & 2) == 0) {
        v4 = v3 & 0xfffffffd;
    } else {
        v4 = v3 | 2;
    }
    if (((uint8_t)v2 & 4) == 0) {
        v5 = v4 & 0xfffffffb;
    } else {
        v5 = v4 | 4;
    }
    if (((uint8_t)v2 & 8) == 0) {
        v6 = v5 & 0xfffffff7;
    } else {
        v6 = v5 | 8;
    }
    if (((uint8_t)v2 & 0x10) == 0) {
        v7 = v6 & 0xffffffef;
    } else {
        v7 = v6 | 0x10;
    }
    if (((uint8_t)v2 & 0x20) == 0) {
        v8 = v7 & 0xffffffdf;
    } else {
        v8 = v7 | 0x20;
    }
    if (((uint8_t)v2 & 0x40) == 0) {
        v9 = v8 & 0xffffffbf;
    } else {
        v9 = v8 | 0x40;
    }
    if ((int8_t)v2 > -1) {
        v10 = v9 & 0xffffff7f;
    } else {
        v10 = v9 | 0x80;
    }
    if ((v2 >> 8) & 1) {
        v11 = v10 | 0x100;
    } else {
        v11 = v10 & 0xfffffeff;
    }
    a2->f0x8_32 = v11;
    return;
}
