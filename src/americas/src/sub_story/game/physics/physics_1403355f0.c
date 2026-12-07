#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1403355f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"

void *sub_1403355f0(struct s_1403355f0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9, v12, v13, v16, v18, v19, v20, v21, v23, v25, v27;
    bool v3, v24, v29, v33;
    void *v5, *v10, *v14, *v17;
    uint128_t v11, v15;
    uint64_t v22;
    int64_t v26, v28, v30, v31, v32;
    uint64_t local_48;

    v1 = a1->f0x8_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x8_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x38_32;
            if (v4 == 0) {
                v5 = NULL;
                sub_140323580((void *)a1 + 8);
                return v5;
            }
            v6 = v4 - 1;
            v7 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (void *)a1->f0x40_64;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = v9 >> 7;
            for (;;) {
                v13 = v12 & v6;
                v14 = v10 + (uint64_t)v13 * 272;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = v14 + 16;
                    v18 = (uint16_t)v16;
                    for (;;) {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(v17 + (v19 << 4)) == a2) {
                            v20 = (v13 << 4) | v19;
                            if (v20 == -1) {
                                v5 = NULL;
                                sub_140323580((void *)a1 + 8);
                                return v5;
                            }
                            v5 = *(ptr_u *)(v10 + (uint64_t)(v20 >> 4) * 272 + ((v19 & 0xf) << 4) + 24);
                            sub_140323580((void *)a1 + 8);
                            return v5;
                        }
                        v21 = (v18 - 1) & v18;
                        if (v21 == 0) break;
                        v18 = v21;
                    }
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                    v5 = NULL;
                    sub_140323580((void *)a1 + 8);
                    return v5;
                }
                v12 = v13 + 1;
            }
        } else {
            v22 = v1;
            v23 = atomic_cas32((uint64_t)&a1->f0x8_32, v1, v1 + 256);
            v24 = v1 == v23;
            if (v1 != v23) {
                v1 = v24 ? v22 : (uint64_t)v23;
                continue;
            }
            v25 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
            if (v25 != 0) {
                v26 = a1->f0x10_64;
                v27 = v25;
                for (;;) {
                    if (v26 < 4294967296) {
                        pause();
                        v26 = a1->f0x10_64;
                    } else {
                        v28 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
                        v29 = v26 == v28;
                        v30 = v29 ? v26 : v28;
                        if (v26 == v30) goto L_b17;
                        v26 = v30;
                    }
                    if (v27 == 1) break;
                    v27 = v27 - 1;
                }
            }
            v31 = a1->f0x10_64;
            do {
                local_48 = v31;
                for (; v31 <= 4294967295; v31 = local_48) {
                    if ((uint8_t)sub_140006180((void *)a1 + 16, 1, &local_48) != 0) goto L_b17;
                }
                v32 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                v33 = v31 == v32;
                v31 = v33 ? v31 : v32;
            } while (local_48 != (uint64_t)v31);
        L_b17:
            v1 = v22;
        }
    }
}
