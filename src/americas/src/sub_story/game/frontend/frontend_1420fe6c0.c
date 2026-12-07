#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fe6c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458c2e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458c360.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void sub_1420fe6c0(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v11, v19, v26, v27, v28, v29;
    uint8_t v3;
    struct s_1420fe6c0_32 *v10, *v25;
    uint128_t v12, v14, v16, v18, v20, v23;
    v256_t v13, v15, v21, v22, v24;
    void *v17, *v30;
    struct s_14503e5c0_0 *v31;
    struct class_14663bde0 *v32;
    uint64_t local_88;
    uint32_t local_7c;

    if (a3 == NULL) {
        sub_14458c2e0(a1); return;
    }
    if ((uint64_t)a3 < 8) {
        v1 = 8;
    } else {
        v2 = (uint64_t)a3 - 1;
        if ((uint64_t)a3 > 0x100000000) {
            if ((uint64_t)a3 > 0x1000000000000) {
                if ((uint64_t)a3 > 0x100000000000000) {
                    v3 = *(uint8_t *)(g_14674a6f0 + (v2 >> 56)) + 56;
                } else {
                    v4 = v2 >> 48;
                    v3 = *(uint8_t *)(g_14674a6f0 + v4) + 48;
                }
            } else if ((uint64_t)a3 > 0x10000000000) {
                v5 = v2 >> 40;
                v3 = *(uint8_t *)(g_14674a6f0 + v5) + 40;
            } else {
                v6 = v2 >> 32;
                v3 = *(uint8_t *)(g_14674a6f0 + v6) + 32;
            }
        } else if ((uint64_t)a3 > 0x10000) {
            if ((uint64_t)a3 > 0x1000000) {
                v7 = v2 >> 24;
                v3 = *(uint8_t *)(g_14674a6f0 + v7) + 24;
            } else {
                v8 = v2 >> 16;
                v3 = *(uint8_t *)(g_14674a6f0 + v8) + 16;
            }
        } else if ((uint64_t)a3 > 256) {
            v9 = v2 >> 8;
            v3 = *(uint8_t *)(g_14674a6f0 + v9) + 8;
        } else {
            v3 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
        }
        v1 = (uint64_t)2 << (v3 & 0x3f);
    }
    local_7c = 74;
    v10 = (struct s_1420fe6c0_32 *)VCALL(a2, 10)(a2, v1 * 24 + 16, &local_7c);
    v11 = v1 - 1;
    v12 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    local_88 = (uint64_t)v10;
    v10->f0x0_64 = 0;
    v10->f0x8_64 = v11;
    v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
    v14 = trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000);
    v15 = xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v16 = u128(0x1, 0x0);
    v17 = (void *)v10 + 16;
    v18 = u128(0x3, 0x2);
    v19 = (v1 + 3) & 0xfffffffffffffffc;
    do {
        v20 = v_sgt64x2(v16 ^ u128(0x8000000000000000, 0x8000000000000000), v14);
        if (((uint8_t)~(uint32_t)v20 & 1) != 0) {
            *(uint64_u *)v17 = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(v20, v20, 2, 2, 2, 2) ^ v12) >> 32) & 1) != 0) {
            *(uint64_u *)(v17 + 24) = 0xfffffffffffffffe;
        }
        v21 = concat256_128(v18, v16);
        v22 = v_sgt64x4(xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15);
        v23 = extract64_256(v22, 128);
        if (((uint8_t)((v_shuffle64x2(v23, v23, 0, 0) ^ v12) >> 64) & 1) != 0) {
            *(uint64_u *)(v17 + 48) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v22, 128), extract128_256(v22, 128), 2, 2, 2, 2) ^ v12) >> 96) & 1) != 0) {
            *(uint64_u *)(v17 + 72) = 0xfffffffffffffffe;
        }
        v24 = v_add64x4(v21, v256(0x4, 0x4, 0x4, 0x4));
        v16 = trunc128_256(v24);
        v17 = v17 + 96;
        v18 = extract128_256(v24, 128);
        v19 = v19 - 4;
    } while (v19 != 0);
    v25 = *(ptr_u *)a1;
    if (v25 == NULL) {
        *(ptr_u *)a1 = v10;
        return;
    }
    v26 = v25->f0x8_64;
    v27 = 16;
    v28 = 0;
    do {
        v29 = *(uint64_u *)a1 + v27;
        if (*(uint64_u *)v29 == -2) goto continue_b26;
        v30 = (void *)(v29 + 8);
        sub_14458c360(&local_88, a2, v30, *(uint64_u *)v30);
        v31 = *(ptr_u *)(v29 + 16);
        if (v31 != NULL) {
            sub_14503e5c0(v31);
        }
        *(uint64_u *)v29 = 0xfffffffffffffffe;
    continue_b26:
        v28 = v28 + 1;
        v27 = v27 + 24;
    } while (v28 <= v26);
    v32 = *(ptr_u *)&g_14abcc310;
    v32->vt->vf12__purecall(v32, *(uint64_u *)a1);
    v10 = (struct s_1420fe6c0_32 *)local_88;
    *(ptr_u *)a1 = v10;
    return;
}
