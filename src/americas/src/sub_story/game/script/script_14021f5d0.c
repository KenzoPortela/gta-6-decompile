#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14021f5d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/streaming/streaming_140310f00.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/peds/peds_1450e7610.h"
#include "americas/src/sub_story/game/physics/physics_1453c1f50.h"
#include "americas/src/sub_story/game/physics/physics_1455bdee0.h"

void sub_14021f5d0(uint64_t a1, struct s_14021f5d0_1 *a2, uint32_t a3, void *a4)
{
    struct s_14021f5d0_32 *v1;
    uint32_t v2, v4, v13, v15, v16, v17, v18, v21, v23, v24, v25, v26, v27, v28, v32, v33;
    void *v3, *v5, *v9, *v10, *v14, *v19, *v22;
    uint128_t v6, v20;
    struct s_14021f5d0_33 *v7;
    uint8_t v8;
    struct s_14021f5d0_35 *v11;
    struct s_14021f5d0_36 *v12;
    uint64_t v29, v30, v31;
    struct s_14021f5d0_37 *v34;
    struct s_14021f5d0_38 *v35;
    struct s_14021f5d0_39 *v36;

    a2->f0x10_64 = 0;
    *(uint128_u *)a2 = 0;
    v1 = (struct s_14021f5d0_32 *)sub_144e68150(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    v2 = v1->f0x304_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x308_64;
    v4 = a3 >> 7;
    v5 = v3 + ((uint64_t)v2 << 3);
    v6 = (uint8_t)a3 & 0x7f;
    do {
        v7 = *(ptr_u *)v3;
        v8 = v7->f0x70_8;
        if (v8 == 0) goto continue_b23;
        v9 = (void *)v7->f0x30_64;
        v10 = v9 + ((uint64_t)v8 << 3);
        do {
            v11 = *(ptr_u *)(*(uint64_u *)v9 + 40);
            if (v11 == NULL) goto continue_b16;
            v12 = (struct s_14021f5d0_36 *)sub_140310f00(v11->f0x10_64);
            v13 = v12->f0x0_32;
            if (v13 == 0) {
                v14 = (void *)v12->f0x8_64;
                v15 = v13 << 4;
            } else {
                v14 = (void *)v12->f0x8_64;
                v16 = v13 - 1;
                v17 = v4;
                for (;;) {
                    v18 = v17 & v16;
                    v19 = v14 + (uint64_t)v18 * 272;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v21 != 0) {
                        v22 = v19 + 16;
                        v23 = (uint16_t)v21;
                        do {
                            v24 = ctz32(v23);
                            if (*(uint32_u *)(v22 + (v24 << 4)) != a3) goto continue_14021f6bf;
                            v25 = v24 | (v18 << 4);
                            if (v25 == -1) {
                                v15 = v13 << 4;
                                goto L_b15;
                            }
                            v26 = v13 << 4;
                            if (v25 == v26) {
                                v15 = v25;
                                goto L_b15;
                            }
                            v15 = v25;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) goto L_b15;
                                v27 = v15 + 1;
                                if (v26 == v27) {
                                    v15 = v26;
                                    goto L_b15;
                                }
                                v15 = v27;
                            }
                        continue_14021f6bf:
                            v28 = (v23 - 1) & v23;
                            v23 = v28;
                        } while (v23 != 0);
                    }
                    if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                    v17 = v18 + 1;
                }
                v15 = v13 << 4;
            }
        L_b15:
            v29 = (uint64_t)(v15 >> 4) * 272 + (uint8_t)(v15 << 4);
            if (v29 == (uint64_t)(v13 & 0xfffffff) * 272) goto continue_b16;
            v30 = *(uint64_u *)(v14 + (v29 + 16) + 8);
            *(uint64_u *)a4 = v30;
            if ((uint16_t)(v30 >> 16) == 0) {
                return;
            }
            v31 = v11->f0x10_64;
            v32 = (uint16_t)v30;
            v33 = v32 + ((uint32_t)v30 >> 16);
            v34 = (struct s_14021f5d0_37 *)sub_1450e7610(v31);
            if (v33 > v34->f0x4_32) {
                return;
            }
            a2->f0x0_64 = (v32 << 4) + v34->f0x8_64;
            v35 = (struct s_14021f5d0_38 *)sub_1455bdee0(v31);
            if (v35->f0x4_32 != 0) {
                a2->f0x8_64 = v35->f0x8_64;
            }
            v36 = (struct s_14021f5d0_39 *)sub_1453c1f50(v31);
            if (v36->f0x4_32 == 0) {
                return;
            }
            a2->f0x10_64 = v36->f0x8_64;
            return;
        continue_b16:
            v9 = v9 + 8;
        } while (v9 != v10);
    continue_b23:
        v3 = v3 + 8;
    } while (v3 != v5);
    return;
}
