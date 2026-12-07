#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1406b7c10.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1406b7be0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"

struct s_1406b7c10_1 *class_1462e68f0__vf33(struct class_1462e68f0 *self, struct s_1406b7c10_1 *a2, struct s_1406b7c10_2 *a3)
{
    uint64_t v1, v7, v12, v13, v28;
    struct s_1406b7c10_33 *v2;
    uint16_t v3;
    uint32_t v4, v6, v8, v10, v11, v14, v16, v17, v20, v22, v23, v24, v25, v26, v27;
    struct s_1406b7c10_32 *v5;
    void *v9, *v18, *v21, *v29;
    uint128_t v15, v19;
    struct s_1406b7c10_34 *v30;
    uint8_t local_30[16];

    v1 = a3->f0x0_64;
    if (v1 == 0) {
        v2 = (struct s_1406b7c10_33 *)self->f0x38_64;
        if (v2 == NULL) {
            a2->f0x0_64 = 0xffffffff00000000;
            return a2;
        }
        v3 = a3->f0x8_16;
        if ((uint8_t)sub_1406b7be0(v2, v3) == 0) {
            a2->f0x0_64 = 0xffffffff00000000;
            return a2;
        }
        a2->f0x4_16 = v3;
        a2->f0x6_16 = 0xffff;
        v4 = v2->f0x10_32;
    } else {
        v5 = (struct s_1406b7c10_32 *)sub_144e525d0(self->f0x9c_32);
        if (v5 == NULL) {
            a2->f0x0_64 = 0xffffffff00000000;
            return a2;
        }
        v6 = a3->f0x8_32;
        *(uint64_u *)local_30 = v1;
        *(uint32_u *)&local_30[8] = v6;
        *(uint32_u *)&local_30[12] = 0;
        v7 = sub_144db9200(local_30, 16);
        v8 = v5->f0x48_32;
        if (v8 == 0) {
            v9 = (void *)v5->f0x50_64;
            v10 = v8 << 4;
        } else {
            v11 = v8 - 1;
            v12 = ((v7 >> 33) ^ v7) * 0xff51afd7ed558ccd;
            v13 = ((v12 >> 33) ^ v12) * 0xc4ceb9fe1a85ec53;
            v9 = (void *)v5->f0x50_64;
            v14 = (v13 >> 33) ^ v13;
            v15 = (uint8_t)v14 & 0x7f;
            v16 = v14 >> 7;
            for (;;) {
                v17 = v16 & v11;
                v18 = v9 + (uint64_t)v17 * 272;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v20 != 0) {
                    v21 = v18 + 16;
                    v22 = (uint16_t)v20;
                    do {
                        v23 = ctz32(v22);
                        if (*(uint64_u *)(v21 + (v23 << 4)) != v7) goto continue_1406b7cfe;
                        v24 = v23 | (v17 << 4);
                        if (v24 == -1) {
                            v10 = v8 << 4;
                            goto L_b21;
                        }
                        v25 = v8 << 4;
                        if (v24 == v25) {
                            v10 = v24;
                            goto L_b21;
                        }
                        v10 = v24;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) goto L_b21;
                            v26 = v10 + 1;
                            if (v25 == v26) {
                                v10 = v25;
                                goto L_b21;
                            }
                            v10 = v26;
                        }
                    continue_1406b7cfe:
                        v27 = (v22 - 1) & v22;
                        v22 = v27;
                    } while (v22 != 0);
                }
                if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                v16 = v17 + 1;
            }
            v10 = v8 << 4;
        }
    L_b21:
        v28 = (uint64_t)(v10 >> 4) * 272 + (uint8_t)(v10 << 4);
        if (v28 == (uint64_t)(v8 & 0xfffffff) * 272) {
            a2->f0x0_64 = 0xffffffff00000000;
            return a2;
        }
        v29 = v9 + (v28 + 16);
        v30 = *(ptr_u *)*(uint64_u *)(v5->f0x20_64 + ((uint64_t)*(uint16_u *)(v29 + 8) << 3));
        a2->f0x4_16 = *(uint16_u *)(v29 + 10);
        a2->f0x6_16 = 0xffff;
        if (v30 == NULL) {
            a2->f0x0_32 = 0;
            return a2;
        }
        v4 = v30->f0x10_32;
    }
    if (v4 == 0) {
        a2->f0x0_32 = 1;
        return a2;
    }
    a2->f0x0_32 = v4;
    return a2;
}
