#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d3d540.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/audio/audio_14241e170.h"

int32_t sub_142d3d540(struct s_142d3d540_0 *a1, void *a2, void *a3, int32_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v2, v3, v6, v8, v10, v18, v19, v20;
    bool v4, v7, v12, v16;
    uint64_t v5, v21, v22;
    int64_t v9, v11, v13, v14, v15;
    int32_t v17;
    uint128_t v23;
    uint8_t local_50[16];

    v1 = a1->f0x58_32;
    *(uint32_u *)&local_50[12] = v1;
    if (v1 == 0) {
        v2 = a1->f0x0_32;
        for (;;) {
            if ((v2 & 0x1ff0000) == 0) {
                v3 = atomic_cas32((uint64_t)a1, v2, v2 + 1);
                v4 = v2 == v3;
                if (v2 == v3) break;
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
            } else {
                v5 = v2;
                v6 = atomic_cas32((uint64_t)a1, v2, v2 + 256);
                v7 = v2 == v6;
                if (v2 != v6) {
                    v2 = v7 ? v5 : (uint64_t)v6;
                    continue;
                }
                v8 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
                if (v8 != 0) {
                    v9 = a1->f0x8_64;
                    v10 = v8;
                    for (;;) {
                        if (v9 < 4294967296) {
                            pause();
                            v9 = a1->f0x8_64;
                        } else {
                            v11 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                            v12 = v9 == v11;
                            v13 = v12 ? v9 : v11;
                            if (v9 == v13) goto L_b26;
                            v9 = v13;
                        }
                        if (v10 == 1) break;
                        v10 = v10 - 1;
                    }
                }
                v14 = a1->f0x8_64;
                do {
                    *(uint64_u *)local_50 = v14;
                    for (; v14 <= 4294967295; v14 = *(uint64_u *)local_50) {
                        if ((uint8_t)sub_140006180((void *)a1 + 8, 1, local_50) != 0) goto L_b26;
                    }
                    v15 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v16 = v14 == v15;
                    v14 = v16 ? v14 : v15;
                } while (*(uint64_u *)local_50 != (uint64_t)v14);
            L_b26:
                v2 = v5;
            }
        }
    }
    v17 = a1->f0x4c_32;
    if (((a4 < 1) | (v17 < 1)) != 0) {
        v18 = 0;
        sub_14241e170(a1, *(uint32_u *)&local_50[12] == 0);
        return v18;
    }
    v19 = *(uint32_u *)a5;
    v20 = *(uint32_u *)a6;
    v21 = 1;
    v18 = 0;
    do {
        v22 = v21 << 2;
        if ((*(uint32_u *)(a1->f0x40_64 + v22 - 4) & v19) == v20) {
            v23 = v_shuffle32x4((uint128_t)*(uint32_u *)(a1->f0x18_64 + v22 - 4), (uint128_t)*(uint32_u *)(a1->f0x20_64 + v22 - 4), 0, 4, 2, 3);
            if ((v_fcmp_ugt32x4(insert128(v23 ^ u128(0x8000000080000000, 0x8000000080000000), (uint64_t)v23, 64, 64), *(uint128_u *)a2) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                *(uint32_u *)(a3 + ((int64_t)(int32_t)v18 << 3)) = *(uint32_u *)(a1->f0x38_64 + v22 - 4);
                *(uint32_u *)(a3 + ((int64_t)(int32_t)v18 << 3) + 4) = *(uint32_u *)(a1->f0x30_64 + v22 - 4);
                v18 = v18 + 1;
            }
        }
        if (v21 >= (uint64_t)v17) break;
        v21 = v21 + 1;
    } while ((int32_t)v18 < a4);
    sub_14241e170(a1, *(uint32_u *)&local_50[12] == 0);
    return v18;
}
