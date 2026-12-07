#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1404dccd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"

void sub_1404dccd0(struct s_1404dccd0_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v4, v5, v9, v12, v13, v16, v18, v19, v21, v23, v25, v27, v29;
    bool v3, v26, v31, v35;
    uint64_t v6, v7, v8, v22, v24;
    void *v10, *v14, *v17, *v20;
    uint128_t v11, v15;
    int64_t v28, v30, v32, v33, v34;
    uint8_t local_50[16];

    *(ptr_u *)&local_50[8] = a2;
    v1 = a1->f0x4070_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x3840_32;
            if (v4 == 0) {
                *(uint128_t *)*(uint64_u *)&local_50[8] = 0;
                sub_140323580((void *)a1 + 0x4070); return;
            }
            v5 = v4 - 1;
            v6 = a3 >> 32;
            v7 = (((uint64_t)(uint32_t)a3 + 0x651e95c4d06fbfb1) ^ v6) * 0x9ddfea08eb382d69;
            v8 = ((v7 >> 47) ^ (v6 ^ v7)) * 0x9ddfea08eb382d69;
            v9 = ((v8 >> 47) ^ v8) * 0xeb382d69;
            v10 = (void *)a1->f0x3850_64;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = v9 >> 7;
            for (;;) {
                v13 = v12 & v5;
                v14 = v10 + (uint64_t)v13 * 784;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = v14 + 16;
                    v18 = (uint16_t)v16;
                    do {
                        v19 = ctz32(v18);
                        v20 = v17 + v19 * 48;
                        if (*(uint32_u *)(v20 + 4) != (uint32_t)(a3 >> 32) || *(uint32_u *)v20 != (uint32_t)a3) goto continue_1404dce72;
                        v21 = (v13 << 4) | v19;
                        if (v21 == -1) {
                            *(uint128_t *)*(uint64_u *)&local_50[8] = 0;
                            sub_140323580((void *)a1 + 0x4070); return;
                        }
                        v22 = (v19 & 0xf) * 48 + ((uint64_t)v10 + (uint64_t)(v21 >> 4) * 784);
                        if (*(uint16_u *)(v22 + 50) == 0) {
                            *(uint128_t *)*(uint64_u *)&local_50[8] = 0;
                            sub_140323580((void *)a1 + 0x4070); return;
                        }
                        *(uint128_t *)*(uint64_u *)&local_50[8] = *(uint128_t *)(v22 + 32);
                        sub_140323580((void *)a1 + 0x4070); return;
                    continue_1404dce72:
                        v23 = (v18 - 1) & v18;
                        v18 = v23;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
            *(uint128_t *)*(uint64_u *)&local_50[8] = 0;
            sub_140323580((void *)a1 + 0x4070); return;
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
            *(uint64_u *)local_50 = v33;
            for (; v33 <= 4294967295; v33 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180((void *)a1 + 0x4078, 1, local_50) != 0) goto L_b17;
            }
            v34 = atomic_cas64((uint64_t)&a1->f0x4078_64, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
            v35 = v33 == v34;
            v33 = v35 ? v33 : v34;
        } while (*(uint64_u *)local_50 != (uint64_t)v33);
    L_b17:
        v1 = v24;
    }
}
