#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"

void sub_14013fb30(struct s_14013fb30_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v4, v5, v7, v11, v14, v15, v18, v20, v21, v23, v25, v27, v29, v31;
    bool v3, v28, v33, v37;
    void *v6, *v12, *v16, *v19, *v22;
    uint64_t v8, v9, v10, v24, v26;
    uint128_t v13, v17;
    int64_t v30, v32, v34, v35, v36;
    uint64_t local_50;
    uint64_t local_48;

    local_50 = (uint64_t)a2;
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
                v6 = (void *)local_50;
                *(uint32_u *)v6 = v5;
                sub_140323580((void *)a1 + 0x4070); return;
            }
            v7 = v4 - 1;
            v8 = a3 >> 32;
            v9 = (((uint64_t)(uint32_t)a3 + 0x651e95c4d06fbfb1) ^ v8) * 0x9ddfea08eb382d69;
            v10 = ((v9 >> 47) ^ (v8 ^ v9)) * 0x9ddfea08eb382d69;
            v11 = ((v10 >> 47) ^ v10) * 0xeb382d69;
            v12 = (void *)a1->f0x2580_64;
            v13 = (uint8_t)v11 & 0x7f;
            v14 = v11 >> 7;
            for (;;) {
                v15 = v14 & v7;
                v16 = v12 + (uint64_t)v15 * 272;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v18 != 0) {
                    v19 = v16 + 16;
                    v20 = (uint16_t)v18;
                    do {
                        v21 = ctz32(v20);
                        v22 = v19 + (v21 << 4);
                        if (*(uint32_u *)(v22 + 4) != (uint32_t)(a3 >> 32) || *(uint32_u *)v22 != (uint32_t)a3) goto continue_14013fcd5;
                        v23 = (v15 << 4) | v21;
                        if (v23 == -1) {
                            v5 = 0;
                            v6 = (void *)local_50;
                            *(uint32_u *)v6 = v5;
                            sub_140323580((void *)a1 + 0x4070); return;
                        }
                        v6 = (void *)local_50;
                        v24 = ((v21 & 0xf) << 4) + ((uint64_t)v12 + (uint64_t)(v23 >> 4) * 272);
                        if (*(uint16_u *)(v24 + 30) == 0) {
                            v5 = 0;
                            *(uint32_u *)v6 = v5;
                            sub_140323580((void *)a1 + 0x4070); return;
                        }
                        v5 = *(uint32_u *)(v24 + 24);
                        *(uint32_u *)v6 = v5;
                        sub_140323580((void *)a1 + 0x4070); return;
                    continue_14013fcd5:
                        v25 = (v20 - 1) & v20;
                        v20 = v25;
                    } while (v20 != 0);
                }
                if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                v14 = v15 + 1;
            }
            v5 = 0;
            v6 = (void *)local_50;
            *(uint32_u *)v6 = v5;
            sub_140323580((void *)a1 + 0x4070); return;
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
            local_48 = v35;
            for (; v35 <= 4294967295; v35 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 0x4078, 1, &local_48) != 0) goto L_b17;
            }
            v36 = atomic_cas64((uint64_t)&a1->f0x4078_64, (uint64_t)v35, (uint64_t)(v35 + -4294967296));
            v37 = v35 == v36;
            v35 = v37 ? v35 : v36;
        } while (local_48 != (uint64_t)v35);
    L_b17:
        v1 = v26;
    }
}
