#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"

int32_t sub_14027f120(struct s_14027f120_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v2, v4, v5, v6, v11, v13, v14, v17, v19, v20, v23, v25, v27, v29, v31;
    bool v3, v28, v33, v37;
    uint64_t v7, v8, v9, v21, v24, v26;
    void *v10, *v15, *v18, *v22;
    uint128_t v12, v16;
    int64_t v30, v32, v34, v35, v36;
    uint8_t local_50[16];

    *(ptr_u *)&local_50[8] = a3;
    v1 = a1->f0x4070_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x2570_32;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580((void *)a1 + 0x4070);
                return v5;
            }
            v6 = v4 - 1;
            v7 = a2 >> 32;
            v8 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v7) * 0x9ddfea08eb382d69;
            v9 = ((v8 >> 47) ^ (v7 ^ v8)) * 0x9ddfea08eb382d69;
            v10 = (void *)a1->f0x2580_64;
            v11 = ((v9 >> 47) ^ v9) * 0xeb382d69;
            v12 = (uint8_t)v11 & 0x7f;
            v13 = v11 >> 7;
            for (;;) {
                v14 = v13 & v6;
                v15 = v10 + (uint64_t)v14 * 272;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = v15 + 16;
                    v19 = (uint16_t)v17;
                    do {
                        v20 = ctz32(v19);
                        v21 = v20 << 4;
                        v22 = v18 + v21;
                        if (*(uint32_u *)(v22 + 4) != (uint32_t)(a2 >> 32) || *(uint32_u *)v22 != (uint32_t)a2) goto continue_14027f2be;
                        v23 = (v14 << 4) | v20;
                        if (v23 == -1) {
                            v5 = 0;
                            sub_140323580((void *)a1 + 0x4070);
                            return v5;
                        }
                        v24 = ((v20 & 0xf) << 4) + ((uint64_t)v10 + (uint64_t)(v23 >> 4) * 272);
                        if (*(uint16_u *)(v24 + 30) == 0) {
                            v5 = 0;
                            sub_140323580((void *)a1 + 0x4070);
                            return v5;
                        }
                        *(uint32_u *)*(uint64_u *)&local_50[8] = *(uint32_u *)(v24 + 24);
                        v5 = (v21 & 0xffffffffffffff00) | 1;
                        sub_140323580((void *)a1 + 0x4070);
                        return v5;
                    continue_14027f2be:
                        v25 = (v19 - 1) & v19;
                        v19 = v25;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                v13 = v14 + 1;
            }
            v5 = 0;
            sub_140323580((void *)a1 + 0x4070);
            return v5;
        }
        v26 = v1;
        v27 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 256);
        v28 = v1 == v27;
        if (v1 != v27) {
            v1 = v28 ? v26 : (uint64_t)v27;
            continue;
        }
        v29 = ((uint32_t)a1->f0x4078_64 >> 7) & 0xffffff;
        if (v29 != 0) {
            v30 = a1->f0x4078_64;
            v31 = v29;
            for (;;) {
                if (v30 < 4294967296) {
                    pause();
                    v30 = a1->f0x4078_64;
                } else {
                    v32 = atomic_cas64((uint64_t)&a1->f0x4078_64, (uint64_t)v30, (uint64_t)(v30 + -4294967296));
                    v33 = v30 == v32;
                    v34 = v33 ? v30 : v32;
                    if (v30 == v34) goto L_b17;
                    v30 = v34;
                }
                if (v31 == 1) break;
                v31 = v31 - 1;
            }
        }
        v35 = a1->f0x4078_64;
        do {
            *(uint64_u *)local_50 = v35;
            for (; v35 <= 4294967295; v35 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180((void *)a1 + 0x4078, 1, local_50) != 0) goto L_b17;
            }
            v36 = atomic_cas64((uint64_t)&a1->f0x4078_64, (uint64_t)v35, (uint64_t)(v35 + -4294967296));
            v37 = v35 == v36;
            v35 = v37 ? v35 : v36;
        } while (*(uint64_u *)local_50 != (uint64_t)v35);
    L_b17:
        v1 = v26;
    }
}
