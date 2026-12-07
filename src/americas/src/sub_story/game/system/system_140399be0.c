#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140399be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140392d70.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/camera/camera_14415d3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/system/system_144da9e70.h"
#include "americas/src/sub_story/game/system/system_1454e48f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140399be0(uint8_t a1, uint8_t a2)
{
    struct s_140399be0_34 *v1, *v8, *v18;
    uint32_t v2, v3, v9, v10, v28, v30, v35;
    void *v4, *v5, *v7, *v17, *v31, *v34, *v36;
    struct s_140399be0_35 *v6;
    uint64_t v11, v12, v13, v14, v15, v16, v41, v42;
    struct s_14415d3f0_0 *v19;
    v256_t v20, v21, v22;
    uint128_t v23, v24, v27, v29, v32, v37, v38, v39, v40;
    uint8_t v25;
    struct s_140399be0_37 *v26;
    int32_t v33;
    uint8_t local_68[64];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = v1->f0x8a4_32;
    v3 = v2 + 1;
    v1->f0x8a4_32 = v3;
    v4 = (void *)v1 + ((v3 & 1) << 5);
    v5 = v4 + 2224;
    v6 = *(ptr_u *)v5;
    if (v6 != NULL) {
        v7 = v4 + 2240;
        v8 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v9 = v8->f0x910_32 - v8->f0x908_32;
        v10 = v8->f0x918_32 - v8->f0x914_32;
        *(uint32_u *)((void *)v8 + ((uint64_t)((v2 + 2) % 3) << 2) + 2336) = *(uint32_u *)v7;
        v6->f0x0_32 = v9;
        v6->f0x4_64 = 0x100000001;
        v6->f0x20_32 = v10;
        v6->f0x24_64 = 0x100000001;
        v11 = v8->f0x8f0_64;
        if (v11 == 0) {
            v12 = 0;
        } else {
            v12 = sub_144da8e10(v11 + (uint64_t)*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2312) * 24);
        }
        v6->f0x60_32 = v12;
        v13 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2304);
        if (v13 == 0) {
            v14 = 0;
        } else {
            v14 = sub_144da8e10(v13);
        }
        v6->f0x64_32 = v14;
        v15 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2296);
        if (v15 == 0) {
            v16 = 0;
        } else {
            v16 = sub_144da8e10(v15 + ((uint64_t)*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2324) << 2));
        }
        v6->f0x68_32 = v16;
        if (*(uint32_u *)v7 != 0) {
            v17 = v4 + 2248;
            if (*(uint8_t *)v17 == 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v18 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v19 = (struct s_14415d3f0_0 *)v18->f0x12b8_64;
                v20 = *(v256_u *)((void *)v19 + 672);
                *(v256_u *)((void *)v6 + 108) = *(v256_u *)((void *)v19 + 640);
                *(v256_u *)((void *)v6 + 140) = v20;
                v21 = *(v256_u *)((void *)v19 + 160);
                *(v256_u *)((void *)v6 + 172) = *(v256_u *)((void *)v19 + 128);
                *(v256_u *)((void *)v6 + 204) = v21;
                if (v18->f0x950_32 != 65) {
                    sub_1454e48f0(v19, local_68);
                } else {
                    sub_14415d3f0(v19, local_68);
                }
                v22 = *(v256_u *)&local_68[32];
                *(v256_u *)((void *)v6 + 236) = *(v256_u *)local_68;
                *(v256_u *)((void *)v6 + 268) = v22;
                *(uint128_u *)((void *)v6 + 300) = *(uint128_t *)((void *)v19 + 1024);
                v23 = *(uint128_t *)((void *)v19 + 800);
                v6->f0x13c_64 = v23;
                v6->f0x144_32 = (uint32_t)(v23 >> 64);
                v24 = *(uint128_t *)((void *)v19 + 816);
                v6->f0x148_64 = v24;
                v6->f0x150_32 = (uint32_t)(v24 >> 64);
                v25 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2209);
                if ((~v25 & 6) != 0) {
                    if ((v25 & 1) != 0) {
                        v26 = (struct s_140399be0_37 *)sub_140392d70();
                        if (v26 != NULL) goto L_b21;
                    }
                    v6->f0x224_32 = 0;
                    *(uint128_u *)&v6->f0x154_64 = 0;
                    goto L_b26;
                }
                v26 = (struct s_140399be0_37 *)sub_14325b300();
            L_b21:
                v27 = *(uint128_t *)((void *)v19 + 240);
                v28 = v26->f0xc_32;
                v29 = v_fsub32x4(*(uint128_t *)v26, v27);
                v6->f0x154_64 = v29;
                v6->f0x15c_32 = (uint32_t)(v29 >> 64);
                v6->f0x160_32 = v28;
                v30 = v26->f0xf0_32;
                v6->f0x224_32 = v30;
                v31 = (void *)v26 + 16;
                v32 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
                v33 = 0;
                v34 = (void *)v6 + 356;
                while (v30 != (uint32_t)v33) {
                    v35 = v33 + 1;
                    v36 = v31 + ((int64_t)v33 << 4);
                    v37 = *(uint128_t *)v36;
                    v38 = *(uint32_u *)(v36 + 12);
                    v39 = v_shuffle32x4(v_fmul32x4(v37, v32), 0, 0, 1, 2, 7);
                    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                    *(uint128_u *)v34 = v_shuffle32x4(v37, v_fsub32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))), 0, 1, 2, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
                    v33 = v35;
                    v34 = v34 + 16;
                }
            L_b26:
                *(uint8_t *)v17 = 1;
            }
        }
        if (a2 == 0) {
            v41 = *(uint64_u *)v5;
            if (v41 != 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                sub_144da9f50(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), v41);
            }
            *(uint64_u *)v5 = 0;
            *(uint32_u *)v7 = 1025;
        }
    }
    if (a1 != 0) {
        v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2212;
        *(uint32_u *)v42 = *(uint32_u *)v42 - 1;
    }
    return;
}
