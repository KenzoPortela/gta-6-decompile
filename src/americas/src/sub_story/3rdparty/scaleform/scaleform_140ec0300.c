#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ec0300.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/3rdparty/scaleform/getStackTrace.h"

void sub_140ec0300(void *a1, void *a2, void *a3)
{
    struct s_140ec0300_32 *v1, *v17, *v32;
    uint64_t v2, v3, v5, v7, v8, v10, v11, v12, v13, v14, v15, v18, v26, v33, v34, v35;
    void *v4, *v24, *v36, *v37;
    struct class_14663bde0 *v6;
    uint8_t v9;
    struct class_14663bde0 *v16;
    uint128_t v19, v21, v23, v25, v27, v30;
    v256_t v20, v22, v28, v29, v31;
    struct class_14663bde0 *v38;
    uint64_t local_88;
    uint32_t local_7c;

    if (a3 == NULL) {
        v1 = *(ptr_u *)a1;
        if (v1 == NULL) {
            return;
        }
        v2 = v1->f0x8_64;
        v3 = v2 + 1;
        v4 = (void *)v1 + 16;
        v5 = v3 + (v2 == -1);
        do {
            if (*(uint64_u *)v4 != -2) {
                *(uint64_u *)v4 = 0xfffffffffffffffe;
            }
            v4 = v4 + 24;
            v5 = v5 - 1;
        } while (v5 != 0);
        v6 = *(ptr_u *)&g_14abcc310;
        v6->vt->vf12__purecall(v6, v1, v3);
        *(uint64_u *)a1 = 0;
    } else {
        if ((uint64_t)a3 < 8) {
            v7 = 8;
        } else {
            v8 = (uint64_t)a3 - 1;
            if ((uint64_t)a3 > 0x100000000) {
                if ((uint64_t)a3 > 0x1000000000000) {
                    if ((uint64_t)a3 > 0x100000000000000) {
                        v9 = *(uint8_t *)(g_14674a6f0 + (v8 >> 56)) + 56;
                    } else {
                        v10 = v8 >> 48;
                        v9 = *(uint8_t *)(g_14674a6f0 + v10) + 48;
                    }
                } else if ((uint64_t)a3 > 0x10000000000) {
                    v11 = v8 >> 40;
                    v9 = *(uint8_t *)(g_14674a6f0 + v11) + 40;
                } else {
                    v12 = v8 >> 32;
                    v9 = *(uint8_t *)(g_14674a6f0 + v12) + 32;
                }
            } else if ((uint64_t)a3 > 0x10000) {
                if ((uint64_t)a3 > 0x1000000) {
                    v13 = v8 >> 24;
                    v9 = *(uint8_t *)(g_14674a6f0 + v13) + 24;
                } else {
                    v14 = v8 >> 16;
                    v9 = *(uint8_t *)(g_14674a6f0 + v14) + 16;
                }
            } else if ((uint64_t)a3 > 256) {
                v15 = v8 >> 8;
                v9 = *(uint8_t *)(g_14674a6f0 + v15) + 8;
            } else {
                v9 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
            }
            v7 = (uint64_t)2 << (v9 & 0x3f);
        }
        v16 = *(ptr_u *)&g_14abcc310;
        local_7c = 74;
        v17 = (struct s_140ec0300_32 *)v16->vt->vf14__purecall(v16, a2, v7 * 24 + 16, &local_7c);
        v18 = v7 - 1;
        v19 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        local_88 = (uint64_t)v17;
        v17->f0x0_64 = 0;
        v17->f0x8_64 = v18;
        v20 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
        v21 = trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000);
        v22 = xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v23 = u128(0x1, 0x0);
        v24 = (void *)v17 + 16;
        v25 = u128(0x3, 0x2);
        v26 = (v7 + 3) & 0xfffffffffffffffc;
        do {
            v27 = v_sgt64x2(v23 ^ u128(0x8000000000000000, 0x8000000000000000), v21);
            if (((uint8_t)~(uint32_t)v27 & 1) != 0) {
                *(uint64_u *)v24 = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(v27, v27, 2, 2, 2, 2) ^ v19) >> 32) & 1) != 0) {
                *(uint64_u *)(v24 + 24) = 0xfffffffffffffffe;
            }
            v28 = concat256_128(v25, v23);
            v29 = v_sgt64x4(xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22);
            v30 = extract64_256(v29, 128);
            if (((uint8_t)((v_shuffle64x2(v30, v30, 0, 0) ^ v19) >> 64) & 1) != 0) {
                *(uint64_u *)(v24 + 48) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v29, 128), extract128_256(v29, 128), 2, 2, 2, 2) ^ v19) >> 96) & 1) != 0) {
                *(uint64_u *)(v24 + 72) = 0xfffffffffffffffe;
            }
            v31 = v_add64x4(v28, v256(0x4, 0x4, 0x4, 0x4));
            v23 = trunc128_256(v31);
            v24 = v24 + 96;
            v25 = extract128_256(v31, 128);
            v26 = v26 - 4;
        } while (v26 != 0);
        v32 = *(ptr_u *)a1;
        if (v32 == NULL) {
            *(ptr_u *)a1 = v17;
            return;
        }
        v33 = v32->f0x8_64;
        v34 = 32;
        v35 = 0;
        do {
            v36 = (void *)(*(uint64_u *)a1 + v34);
            v37 = v36 - 16;
            if (*(uint64_u *)v37 != -2) {
                sub_14571e5e0(&local_88, a2, v36, sub_140eb31f0(*(uint64_u *)v36));
                *(uint64_u *)v37 = 0xfffffffffffffffe;
            }
            v35 = v35 + 1;
            v34 = v34 + 24;
        } while (v35 <= v33);
        v38 = *(ptr_u *)&g_14abcc310;
        v38->vt->vf12__purecall(v38, *(uint64_u *)a1);
        v17 = (struct s_140ec0300_32 *)local_88;
        *(ptr_u *)a1 = v17;
    }
    return;
}
