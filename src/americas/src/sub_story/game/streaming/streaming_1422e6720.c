#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e6720.h"
#include "americas/src/sub_story/game/physics/physics_140065fd0.h"
#include "americas/src/sub_story/game/physics/physics_140066080.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"
#include "americas/src/sub_story/game/task/ai_141867cc0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"

void sub_1422e6720(uint32_t a1, uint64_t a2, void *a3, uint32_t a4)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v12, v14, v15, v16, v21, v22, v30;
    void *v2, *v10, *v13, *v19, *v20, *v25;
    uint128_t v7, v11;
    bool v17;
    uint64_t v18, v24, v26, v27, v28, v29;
    struct s_1422e6720_32 *v23;
    uint32_t local_ec;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint8_t local_d8[8];
    uint8_t local_d0[8];
    uint8_t local_c8[97];
    uint8_t local_58[24];
    uint8_t local_38[24];

    if (a2 == 0) {
        return;
    }
    sub_141867cf0();
    v1 = *(uint32_u *)&g_1474f92b0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1474f92b8;
    v3 = v1 - 1;
    v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v3;
        v10 = v2 + (uint64_t)v9 * 336;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + (uint64_t)v15 * 20) != a1) goto continue_1422e67cc;
                v16 = (v9 << 4) | v15;
                v17 = v16 == -1;
                v18 = v17 ? 0 : (v17 ? 0 : (uint64_t)v2 + (uint64_t)(v16 >> 4) * 336 + (uint64_t)(v15 & 0xf) * 20 + 16) + 4;
                if (v17) {
                    return;
                }
                v19 = (void *)(v18 + ((uint64_t)a4 << 3));
                if (*(uint32_u *)v19 == 0) {
                    return;
                }
                v20 = v19 + 4;
                if (*(uint32_u *)v20 == 0) {
                    return;
                }
                sub_140644b10(local_d8, 2);
                v21 = *(uint32_u *)a3;
                sub_1454bfed0(&local_ec, *(uint32_u *)v20);
                v22 = local_ec;
                if (v22 != 0) {
                    v23 = (struct s_1422e6720_32 *)sub_144f61f30(v22);
                    if (v23 != NULL) {
                        if (v23->f0x344_8 != 7) {
                            v24 = sub_144f61f30(local_ec) + 836;
                            if (*(uint8_t *)v24 != 4 && *(uint8_t *)v24 != 5 && *(uint8_t *)v24 != 6) {
                                sub_140644b10(local_e0, 2);
                                v25 = (void *)sub_144f61f30(local_ec);
                                *(v256_u *)local_c8 = v256(0, 0, 0, 0);
                                *(uint16_u *)&local_c8[32] = 0;
                                *(v256_u *)&local_c8[40] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
                                *(uint8_t *)&local_c8[96] = 1;
                                sub_140066080(v25, 0, local_c8, 1, 0);
                                v26 = sub_141540fd0(*(uint32_u *)v19);
                                if (v26 != 0) {
                                    v27 = *(uint64_u *)&g_14abce178;
                                    local_e8 = v26;
                                    if (((v27 + 0x1fffff >= v26) & (v27 <= v26)) == 1) {
                                        v28 = *(uint64_u *)&g_14abce1e8;
                                        v29 = (uint64_t)&local_e8 - v28;
                                        if (((v29 > 0xffffff) | ((uint64_t)&local_e8 < v28)) == 0) {
                                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v29 >> 9)) = 1;
                                            v26 = local_e8;
                                        }
                                    }
                                    *(uint64_u *)local_58 = v26;
                                    *(uint64_u *)&local_58[8] = a2;
                                    *(uint32_u *)&local_58[16] = v21;
                                    *(ptr_u *)local_38 = local_58;
                                    *(uint32_u *)&local_58[20] = 0;
                                    *(uint64_u *)&local_38[16] = 0x100000003;
                                    *(ptr_u *)&local_38[8] = local_d0;
                                    sub_140b7b6b0(local_38);
                                    if (*(uint8_t *)&local_c8[96] == 1) {
                                        sub_140065fd0(local_c8, __noarg);
                                    }
                                    sub_140644920(local_e0);
                                    sub_140644920(local_d8);
                                    return;
                                }
                                if (*(uint8_t *)&local_c8[96] == 1) {
                                    sub_140065fd0(local_c8, __noarg);
                                }
                                sub_140644920(local_e0);
                            }
                        }
                    }
                }
                sub_14131d9b0(v19);
                sub_140644920(local_d8);
                return;
            continue_1422e67cc:
                v30 = (v14 - 1) & v14;
                v14 = v30;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}
