#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"

int32_t sub_14044d3a0(struct s_14044d3a0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v11, v13, v14, v17, v19, v20, v22, v23, v25, v27, v29;
    bool v3, v26, v31, v35;
    uint64_t v7, v8, v9, v24;
    void *v10, *v15, *v18, *v21;
    uint128_t v12, v16;
    int64_t v28, v30, v32, v33, v34;
    uint64_t local_48;

    v1 = a1->f0x4070_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x1850_32;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580((void *)a1 + 0x4070);
                return v5;
            }
            v6 = v4 - 1;
            v7 = a2 >> 32;
            v8 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v7) * 0x9ddfea08eb382d69;
            v9 = ((v8 >> 47) ^ (v7 ^ v8)) * 0x9ddfea08eb382d69;
            v10 = (void *)a1->f0x1860_64;
            v11 = ((v9 >> 47) ^ v9) * 0xeb382d69;
            v12 = (uint8_t)v11 & 0x7f;
            v13 = v11 >> 7;
            for (;;) {
                v14 = v13 & v6;
                v15 = v10 + (uint64_t)v14 * 208;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = v15 + 16;
                    v19 = (uint16_t)v17;
                    for (;;) {
                        v20 = ctz32(v19);
                        v21 = v18 + (uint64_t)v20 * 12;
                        if (*(uint32_u *)(v21 + 4) == (uint32_t)(a2 >> 32) && *(uint32_u *)v21 == (uint32_t)a2) {
                            v22 = (v14 << 4) | v20;
                            if (v22 == -1) {
                                v5 = 0;
                                sub_140323580((void *)a1 + 0x4070);
                                return v5;
                            }
                            if (*(uint16_u *)(v10 + (uint64_t)(v22 >> 4) * 208 + (uint64_t)(v20 & 0xf) * 12 + 26) != 0) {
                                v5 = (a2 & 0xffffffffffffff00) | 1;
                                sub_140323580((void *)a1 + 0x4070);
                                return v5;
                            }
                            v5 = 0;
                            sub_140323580((void *)a1 + 0x4070);
                            return v5;
                        }
                        v23 = (v19 - 1) & v19;
                        if (v23 == 0) break;
                        v19 = v23;
                    }
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                v13 = v14 + 1;
            }
            v5 = 0;
            sub_140323580((void *)a1 + 0x4070);
            return v5;
        }
        v24 = v1;
        v25 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 256);
        v26 = v1 == v25;
        if (v1 != v25) {
            v1 = v26 ? v24 : (uint64_t)v25;
            continue;
        }
        v27 = ((uint32_t)a1->f0x4078_64 >> 7) & 0xffffff;
        if (v27 != 0) {
            v28 = a1->f0x4078_64;
            v29 = v27;
            for (;;) {
                if (v28 < 4294967296) {
                    pause();
                    v28 = a1->f0x4078_64;
                } else {
                    v30 = atomic_cas64((uint64_t)&a1->f0x4078_64, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                    v31 = v28 == v30;
                    v32 = v31 ? v28 : v30;
                    if (v28 == v32) goto L_b17;
                    v28 = v32;
                }
                if (v29 == 1) break;
                v29 = v29 - 1;
            }
        }
        v33 = a1->f0x4078_64;
        do {
            local_48 = v33;
            for (; v33 <= 4294967295; v33 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 0x4078, 1, &local_48) != 0) goto L_b17;
            }
            v34 = atomic_cas64((uint64_t)&a1->f0x4078_64, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
            v35 = v33 == v34;
            v33 = v35 ? v33 : v34;
        } while (local_48 != (uint64_t)v33);
    L_b17:
        v1 = v24;
    }
}
