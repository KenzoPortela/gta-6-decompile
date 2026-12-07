#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1451f8c20.h"
#include "americas/src/sub_story/game/text/text_140341fc0.h"
#include "americas/src/sub_story/game/control/control_140d25920.h"
#include "americas/src/sub_story/game/renderer/renderer_142033640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1451f8c20(uint32_t a1)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1, v5, v7, v9, v11, v19, v20, v37, v38, v40, v42;
    void *v2, *v10, *v14, *v15, *v16, *v17, *v18, *v39, *v41, *v43;
    uint64_t v3, v4, v8, v12, v13, v23, v24, v25, v27, v28, v29;
    struct s_1451f8c20_32 *v6;
    v256_t v21, v22, v26, v30, v31, v32, v33, v34, v36;
    uint128_t v35;

    v1 = *(uint32_u *)&g_14895e28c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14895e290;
        v3 = (uint64_t)v1 << 2;
        v4 = 0;
        do {
            if (*(uint32_u *)(v2 + v4) != a1) goto continue_1451f8c75;
            v5 = v4 >> 2;
            if ((uint32_t)(v4 >> 2) == -1) break;
            v6 = (struct s_1451f8c20_32 *)&g_14895e248;
            goto L_b11;
        continue_1451f8c75:
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    v7 = *(uint32_u *)&g_14895e2ec;
    if (v7 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14895e2f0;
    v8 = (uint64_t)v7 << 2;
    v4 = 0;
    while (*(uint32_u *)(v2 + v4) != a1) {
        v4 = v4 + 4;
        if (v8 == v4) {
            return;
        }
    }
    v5 = v4 >> 2;
    if ((uint32_t)(v4 >> 2) == -1) {
        return;
    }
    v6 = (struct s_1451f8c20_32 *)&g_14895e2a8;
L_b11:
    v9 = v6->f0x4_32;
    v10 = (void *)v6->f0x8_64;
    v11 = v9 - 1;
    v12 = (uint64_t)v11 << 2;
    v13 = (uint64_t)v5 << 2;
    *(uint32_u *)(v10 + v13) = *(uint32_u *)(v10 + v12);
    v14 = (void *)v6->f0x18_64;
    *(uint32_u *)(v14 + v13) = *(uint32_u *)(v14 + v12);
    v15 = (void *)v6->f0x28_64;
    *(uint32_u *)(v15 + v13) = *(uint32_u *)(v15 + v12);
    v16 = (void *)v6->f0x38_64;
    *(uint32_u *)(v16 + v13) = *(uint32_u *)(v16 + v12);
    *(uint32_u *)(v2 + v13) = *(uint32_u *)(v2 + v12);
    v17 = (void *)v6->f0x50_64;
    v18 = v17 + ((uint64_t)((uint32_t)(v4 >> 7) & 0x7ffffff) << 2);
    *(uint32_u *)v18 = (*(uint32_u *)v18 & ~((uint32_t)1 << (v5 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v5 & 0x1f)) & -(int32_t)((*(uint32_u *)(v17 + ((uint64_t)(v11 >> 5) << 2)) >> (v11 & 0x1f)) & 1));
    if (v6->f0x4_32 < v11 && v6->f0x0_32 < v11) {
        sub_142033640(v6, v11);
        xmm4 = __clobbered_xmm4;
        ymm4h = __clobbered_ymm4h;
    }
    v6->f0x4_32 = v11;
    if (v6->f0x14_32 < v11) {
        if (v6->f0x10_32 < v11) {
            sub_142033640((void *)v6 + 16, v11);
            xmm4 = __clobbered_xmm4;
            ymm4h = __clobbered_ymm4h;
        }
    }
    v6->f0x14_32 = v11;
    if (v6->f0x24_32 < v11) {
        if (v6->f0x20_32 < v11) {
            sub_142033640((void *)v6 + 32, v11);
            xmm4 = __clobbered_xmm4;
            ymm4h = __clobbered_ymm4h;
        }
    }
    v6->f0x24_32 = v11;
    if (v6->f0x34_32 < v11) {
        if (v6->f0x30_32 < v11) {
            sub_142033640((void *)v6 + 48, v11);
            xmm4 = __clobbered_xmm4;
            ymm4h = __clobbered_ymm4h;
        }
    }
    v6->f0x34_32 = v11;
    v19 = v6->f0x44_32;
    if (v19 < v11) {
        if (v6->f0x40_32 >= v11) {
            v20 = v19;
        } else {
            sub_140d25920((void *)v6 + 64, v11);
            v20 = v6->f0x44_32;
            xmm4 = __clobbered_xmm4;
            ymm4h = __clobbered_ymm4h;
        }
        if (v20 != v11) {
            v21 = concat256_128(ymm4h, xmm4);
            v22 = v_eq32x8(v21, v21);
            v23 = (uint64_t)v20 << 2;
            v24 = v12 - v23 - 4;
            v25 = ((v24 >> 2) + 8) & 0xfffffffffffffff8;
            v26 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v27 = v6->f0x48_64 + v23;
            v28 = 0;
            do {
                v29 = v28 + 8;
                v30 = v_shuffle64x4(zext256_64(v28), zext256_64(v28), 0, 0, 0, 0);
                v31 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v27 + 24), (uint128_t)(v27 + 28), 0, 2), v_shuffle64x2((uint128_t)(v27 + 16), (uint128_t)(v27 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v27 + 8), (uint128_t)(v27 + 12), 0, 2), v_shuffle64x2((uint128_t)v27, (uint128_t)(v27 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v32 = xor256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), v22);
                v33 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v30, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v30, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)));
                v34 = xor256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), v22);
                v35 = (((uint128_t)v_truncsats32to16x4(extract128_256(v34, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v34))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v32, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v32)));
                v36 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v35, v35, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v27,   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   trunc128_256(v36),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v36, 128));
                v27 = v27 + 32;
                v28 = v29;
            } while (v25 != v28);
        }
    }
    v6->f0x44_32 = v11;
    if (v6->f0x5c_32 >= v11) {
        return;
    }
    v37 = v6->f0x58_32;
    v38 = (v9 + 30) >> 5;
    if (v38 <= v37) {
        v6->f0x5c_32 = v11;
        return;
    }
    v39 = (void *)sub_144f97130(v38 << 2);
    if (v37 == 0) {
        v40 = 0;
    } else {
        v41 = (void *)v6->f0x50_64;
        memcpy(v39, v41, (uint64_t)v37 << 2);
        if (v41 == NULL) {
            v40 = v37;
        } else {
            sub_144d9c130(v41);
            v40 = v6->f0x58_32;
        }
    }
    v42 = (v38 - v40) << 2;
    v43 = v39 + ((uint64_t)v40 << 2);
    if (v42 != 4) {
        memset(v43, 0, v42);
    } else {
        *(uint32_u *)v43 = 0;
    }
    v6->f0x58_32 = v38;
    v6->f0x50_64 = (uint64_t)v39;
    v6->f0x5c_32 = v11;
    return;
}
