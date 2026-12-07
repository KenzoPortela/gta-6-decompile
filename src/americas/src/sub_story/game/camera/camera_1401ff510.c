#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"

float sub_1401ff510(struct s_1401ff510_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v10, v13, v14, v17, v19, v20, v22, v24, v26, v28, v30;
    bool v3, v27, v32, v36;
    uint64_t v7, v8, v9, v23, v25;
    void *v11, *v15, *v18, *v21;
    uint128_t v12, v16;
    int64_t v29, v31, v33, v34, v35;
    uint64_t local_60;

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
                return as_f32(v5);
            }
            v6 = v4 - 1;
            v7 = a2 >> 32;
            v8 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v7) * 0x9ddfea08eb382d69;
            v9 = ((v8 >> 47) ^ (v7 ^ v8)) * 0x9ddfea08eb382d69;
            v10 = ((v9 >> 47) ^ v9) * 0xeb382d69;
            v11 = (void *)a1->f0x2580_64;
            v12 = (uint8_t)v10 & 0x7f;
            v13 = v10 >> 7;
            for (;;) {
                v14 = v13 & v6;
                v15 = v11 + (uint64_t)v14 * 272;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = v15 + 16;
                    v19 = (uint16_t)v17;
                    do {
                        v20 = ctz32(v19);
                        v21 = v18 + (v20 << 4);
                        if (*(uint32_u *)(v21 + 4) != (uint32_t)(a2 >> 32) || *(uint32_u *)v21 != (uint32_t)a2) goto continue_1401ff6b7;
                        v22 = (v14 << 4) | v20;
                        if (v22 == -1) {
                            v5 = 0;
                            sub_140323580((void *)a1 + 0x4070);
                            return as_f32(v5);
                        }
                        v23 = ((v20 & 0xf) << 4) + ((uint64_t)v11 + (uint64_t)(v22 >> 4) * 272);
                        if (*(uint16_u *)(v23 + 30) == 0) {
                            v5 = 0;
                            sub_140323580((void *)a1 + 0x4070);
                            return as_f32(v5);
                        }
                        v5 = *(uint32_u *)(v23 + 24);
                        sub_140323580((void *)a1 + 0x4070);
                        return as_f32(v5);
                    continue_1401ff6b7:
                        v24 = (v19 - 1) & v19;
                        v19 = v24;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                    v5 = 0;
                    break;
                }
                v13 = v14 + 1;
            }
            sub_140323580((void *)a1 + 0x4070);
            return as_f32(v5);
        }
        v25 = v1;
        v26 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 256);
        v27 = v1 == v26;
        if (v1 != v26) {
            v1 = v27 ? v25 : (uint64_t)v26;
            continue;
        }
        v28 = ((uint32_t)a1->f0x4078_64 >> 7) & 0xffffff;
        if (v28 != 0) {
            v29 = a1->f0x4078_64;
            v30 = v28;
            for (;;) {
                if (v29 < 4294967296) {
                    pause();
                    v29 = a1->f0x4078_64;
                } else {
                    v31 = atomic_cas64((uint64_t)&a1->f0x4078_64, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
                    v32 = v29 == v31;
                    v33 = v32 ? v29 : v31;
                    if (v29 == v33) goto L_b17;
                    v29 = v33;
                }
                if (v30 == 1) break;
                v30 = v30 - 1;
            }
        }
        v34 = a1->f0x4078_64;
        do {
            local_60 = v34;
            for (; v34 <= 4294967295; v34 = local_60) {
                if ((uint8_t)sub_140006180((void *)a1 + 0x4078, 1, &local_60) != 0) goto L_b17;
            }
            v35 = atomic_cas64((uint64_t)&a1->f0x4078_64, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
            v36 = v34 == v35;
            v34 = v36 ? v34 : v35;
        } while (local_60 != (uint64_t)v34);
    L_b17:
        v1 = v25;
    }
}
