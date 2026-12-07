#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141501290.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/system/system_1407833d0.h"
#include "americas/src/sub_story/game/peds/peds_1409b16a0.h"

int32_t sub_141501290(void *a1, void *a2, int32_t a3)
{
    int32_t v1, v5, v23, v24, v25;
    uint64_t v2, v10, v11, v12, v13, v16, v18, v20, v21, v22, v27, v28, v29, v30, v31;
    void *v3, *v32;
    uint128_t v4, v6, v7, v8, v9;
    uint32_t v14, v15, v26;
    int64_t v17, v19;
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint8_t local_188[276];
    uint8_t local_68[72];

    v1 = (uint32_t)sub_141501480(local_68);
    *(uint32_u *)&local_188[272] = 0;
    if (v1 <= 0) {
        return 0;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(local_1b8 + (v2 << 3) + 336);
        if (v3 == NULL) goto continue_1415013b4;
        v4 = *(uint128_t *)(v3 + 96);
        v5 = *(uint32_u *)&local_188[272];
        v6 = v_fsub32x4(*(uint128_t *)a1, v4);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (v5 == 0) {
            *(uint32_u *)&local_188[272] = 1;
            local_198 = v4;
            v10 = (uint64_t)local_188;
            *(uint32_u *)v10 = v9;
        } else {
            v11 = (uint32_t)v5;
            v12 = ((uint64_t)(uint32_t)v5 << 5) + (uint64_t)local_1a8;
            for (;;) {
                if ((int32_t)v11 < 1) break;
                v13 = v11 - 1;
                if (*(float_u *)v12 > as_f32((uint32_t)v9)) {
                    if (v5 > 7) {
                        v14 = v5 - 1;
                        *(uint32_u *)&local_188[272] = v14;
                        v15 = v14;
                    } else {
                        v15 = v5;
                    }
                    if ((int32_t)v15 >= (int32_t)v11) {
                        v16 = v15;
                        v17 = (uint32_t)v11 & 0x7fffffff;
                        v18 = (uint64_t)local_1b8 + (v16 << 5) + 32;
                        v19 = v16 + 1;
                        do {
                            v20 = v18 - 32;
                            v19 = v19 - 1;
                            *(v256_u *)v18 = *(v256_u *)v20;
                            v18 = v20;
                        } while (v19 > v17);
                        v15 = *(uint32_u *)&local_188[272];
                    }
                    *(uint32_u *)&local_188[272] = v15 + 1;
                    v21 = (uint64_t)local_1b8 + ((int64_t)(int32_t)v13 << 5);
                    *(uint128_t *)(v21 + 32) = v4;
                    v22 = v21 + 48;
                    *(uint32_u *)v22 = v9;
                    break;
                }
                v11 = v13;
                v12 = v12 - 32;
            }
        }
    continue_1415013b4:
        v2 = v2 + 1;
    } while (v2 != (uint32_t)v1);
    v23 = *(uint32_u *)&local_188[272];
    v24 = a3 >= v23 ? v23 : a3;
    v25 = v24 < 8 ? v24 : 8;
    *(uint32_u *)&local_188[272] = v25;
    if (v23 < 1) {
        v26 = v25;
    } else {
        v27 = (uint32_t)(v25 > 1 ? v25 : 1);
        v28 = (v27 << 5) + (v27 << 6);
        v29 = (uint64_t)&local_198;
        v30 = 0;
        for (;;) {
            v31 = v29 + 32;
            v32 = a2 + v30;
            *(uint128_t *)v32 = *(uint128_t *)v29;
            *(uint64_u *)(v32 + 36) = 0x4361000041700000;
            *(uint64_u *)(v32 + 44) = 0x42c8000042c80000;
            v30 = v30 + 96;
            if (v28 == v30) {
                v26 = v25;
                break;
            }
            v29 = v31;
        }
    }
    return v26;
}

int32_t sub_141501480(void *a1)
{
    uint64_t v1;
    uint32_t v2, v4;
    void *v3;
    uint64_t local_18;

    sub_140347fd0(&local_18, &g_1476454b8);
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(g_147645500 + v1);
        if (v3 == NULL || *(uint32_u *)v3 != 13) goto continue_b2;
        v4 = v2 + 1;
        *(ptr_u *)(a1 + ((int64_t)(int32_t)v2 << 3)) = v3;
        if ((int32_t)v2 >= 7) {
            v2 = v4;
            break;
        }
        v2 = v4;
    continue_b2:
        v1 = v1 + 8;
    } while (v1 != 256);
    sub_1402c59f0(local_18);
    return v2;
}
