#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e6fbd0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/renderer/renderer_14037c520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/peds/peds_144e6ff70.h"
#include "americas/src/sub_story/game/peds/peds_144e700f0.h"

void sub_144e6fbd0(uint32_t a1, struct s_144e6fbd0_1 *a2)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1, v3, v5, v8, v10, v12, v13, v15, v16, v18, v20, v23, v36, v37, v39;
    bool v2, v7, v14;
    void *v4, *v6, *v9, *v35, *v41;
    uint8_t v11;
    struct s_144e6fbd0_32 *v17;
    uint64_t v19, v21, v22, v26, v29, v38, v40;
    v256_t v24, v25, v27, v28, v30, v31, v32, v34;
    uint128_t v33;
    uint8_t local_2b8[56];
    uint32_t local_280;
    uint8_t local_27c[12];
    uint8_t local_270[8];

    v1 = a1 & 0xfffffff;
    v2 = v1 != 0xfffffff;
    v3 = v2 ? v1 : 0xffffffff;
    v4 = (void *)a2 + 16;
    for (;;) {
        v5 = a2->f0x0_32;
        v6 = (void *)a2->f0x8_64;
        v7 = v5 == 0;
        if (!v7) {
            v8 = v5 - 1;
            v9 = v6 + ((uint64_t)(v8 & v3) << 2);
            v10 = *(uint32_u *)v9 & 0xfffffff;
            v11 = v10 == 0xfffffff;
            v12 = v1 == 0xfffffff;
            if ((uint8_t)(v10 != 0xfffffff ? (uint32_t)((v1 == v10) & v2) : v12) != 0) {
                return;
            }
            for (;;) {
                if ((v11 & 1) != 0) break;
                v9 = v6 + ((uint64_t)((uint32_t)(((uint64_t)v9 - (uint64_t)v6 + 4) >> 2) & v8) << 2);
                v13 = *(uint32_u *)v9 & 0xfffffff;
                v14 = v13 == 0xfffffff;
                if ((uint8_t)(v14 ? v12 : (uint32_t)((v1 == v13) & v2)) != 0) {
                    return;
                }
                v11 = v14;
            }
            if (a2->f0x4_32 == v5 * 75 / 100) {
                v15 = v5 << 1;
                *(ptr_u *)&local_2b8[48] = v4;
                *(ptr_u *)&local_27c[4] = v6 + ((uint64_t)v5 << 2);
                *(uint32_u *)&local_2b8[44] = v15 > 32 ? v15 : 32;
                if (v15 < 257) {
                    v4 = *(ptr_u *)&local_2b8[48];
                    goto L_b19;
                }
                v4 = (void *)sub_144d9c140(4, (uint64_t)*(uint32_u *)&local_2b8[44] << 2);
                xmm4 = __clobbered_xmm4;
                ymm4h = __clobbered_ymm4h;
                goto L_b19;
            }
            *(uint32_u *)v9 = a1;
            a2->f0x4_32 = a2->f0x4_32 + 1;
            sub_144e700f0(local_27c, a1);
            v16 = *(uint32_u *)local_27c;
            if ((~v16 & 0xfffffff) != 0) {
                sub_144e6fbd0(v16, a2);
            }
            v17 = (struct s_144e6fbd0_32 *)sub_144da2430(*(uint64_u *)&g_14abcd200, *(uint16_u *)&g_14abcd208, a1);
            *(uint64_u *)local_270 = 128;
            sub_144da2470(v17->f0x8_32, v17->f0xc_32, &local_280, a1);
            v18 = local_280;
            v19 = *(uint64_u *)(v17->f0x0_64 + 160);
            if (v19 != (uint64_t)sub_144e6ff70) {
                ((fn_t)v19)(v17, v18, local_270);
            } else {
                sub_144e6ff70(v17, v18, local_270);
            }
            v20 = *(uint32_u *)&local_270[4];
            if (v20 != 0) {
                v21 = (uint64_t)v20 << 2;
                v22 = 0;
                for (;;) {
                    sub_144e6fbd0(*(uint32_u *)(local_2b8 + v22 + 80), a2);
                    v22 = v22 + 4;
                    if (v21 == v22) break;
                }
            }
            return;
        }
        *(uint32_u *)&local_2b8[44] = 32;
        *(ptr_u *)&local_27c[4] = v6;
        *(ptr_u *)&local_2b8[48] = v4;
    L_b19:
        v23 = *(uint32_u *)&local_2b8[44];
        a2->f0x8_64 = (uint64_t)v4;
        v24 = concat256_128(ymm4h, xmm4);
        v25 = v_eq32x8(v24, v24);
        a2->f0x0_32 = v23;
        v26 = ((uint64_t)v23 + 7) & 0xfffffffffffffff8;
        v27 = zext256_64((uint64_t)v23 - 1);
        v28 = xor256(v_shuffle64x4(v27, v27, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v29 = 0;
        do {
            v30 = v_shuffle64x4(zext256_64(v29), zext256_64(v29), 0, 0, 0, 0);
            v31 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v30, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v30, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28)));
            v32 = xor256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), v25);
            v33 = ((uint128_t)v_truncsats32to16x4(extract128_256(v32, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v32));
            v34 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v33, v33, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v4,   v29,   u128(0xfffffff0fffffff, 0xfffffff0fffffff),   trunc128_256(v34),   u128(0xfffffff0fffffff, 0xfffffff0fffffff),   extract128_256(v34, 128));
            v29 = v29 + 8;
        } while (v26 != v29);
        if (!v7) {
            v35 = v6;
            do {
                v36 = *(uint32_u *)v35;
                v37 = v36 & 0xfffffff;
                if (v37 == 0xfffffff) goto continue_b27;
                v38 = a2->f0x8_64;
                v39 = a2->f0x0_32 - 1;
                v40 = v37 & v39;
                v41 = (void *)(v38 + 4);
                while ((~*(uint32_u *)(v38 + (v40 << 2)) & 0xfffffff) != 0) {
                    v40 = (uint32_t)(((uint64_t)v41 + (v40 << 2) - v38) >> 2) & v39;
                }
                *(uint32_u *)(v38 + (v40 << 2)) = v36;
                *(uint32_u *)v35 = 0xfffffff;
            continue_b27:
                v35 = v35 + 4;
            } while ((uint64_t)v35 != *(uint64_u *)&local_27c[4]);
        }
        v4 = *(ptr_u *)&local_2b8[48];
        if (((v6 == NULL) | (v4 == v6)) != 0) {
            xmm4 = trunc128_256(v25);
            ymm4h = extract128_256(v25, 128);
        } else {
            sub_144d9c130(v6);
            xmm4 = __clobbered_xmm4;
            ymm4h = __clobbered_ymm4h;
        }
    }
}
