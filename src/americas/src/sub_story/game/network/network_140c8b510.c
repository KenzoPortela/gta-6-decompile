#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140c8b510.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140058e00.h"
#include "americas/src/sub_story/game/audio/audio_140058e40.h"
#include "americas/src/sub_story/game/stats/stats_140469a20.h"
#include "americas/src/sub_story/game/network/network_1407a03d0.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"

void sub_140c8b510(struct s_140c8b510_0 *a1, void *a2, uint32_t a3)
{
    if (a1 == NULL) {
        *(uint32_u *)a2 = *(uint32_u *)&g_148d47530;
    } else {
        sub_140c8b560(a2, a1->f0x7c_32, a1->f0x80_64, a1->f0x8_32, a1->f0x28_32, 0xf574261b, a3);
    }
    return;
}

void sub_140c8b560(void *a1, uint32_t a2, struct s_140c8b560_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v10, v14, v16, v18, v19, v22, v23, v24, v25, v26, v28, v29, v30;
    uint8_t v3, v9;
    uint64_t v4, v6, v7;
    struct s_140c8b560_2 *v5;
    void *v8, *v15, *v20, *v27;
    struct s_140c8b560_32 *v11;
    struct s_141212300_0 *v12;
    struct s_140c8b560_33 *v13;
    uint128_t v17, v21;
    uint64_t local_58;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = a7;
    v2 = a6;
    local_58 = (uint64_t)a1;
    local_50 = a4;
    v3 = (uint8_t)sub_144db6ef0(0);
    sub_1435ad670(local_4c, v2, 0xffffffff, v1, v3);
    v4 = a2;
    if (a2 == 0) {
        v5 = a3;
    } else {
        v6 = v4;
        v5 = a3;
        do {
            v7 = v6 >> 1;
            v8 = (void *)v5 + ((v7 + (v6 & 0xfffffffffffffffe)) << 2);
            v9 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_1435ad6b0)(v8, local_4c, 255);
            v6 = v9 == 0 ? v7 : ~v7 + v6;
            v5 = (struct s_140c8b560_2 *)(v9 != 0 ? (uint64_t)v8 + 12 : (uint64_t)v5);
        } while ((int64_t)v6 > 0);
    }
    v10 = a6;
    if ((uint64_t)v5 == (uint64_t)a3 + v4 * 12 || v5->f0x0_32 != v10 || v5->f0x8_8 != a7 || v5->f0x9_8 != v3) {
        v11 = *(ptr_u *)&g_148d47538;
        v12 = (struct s_141212300_0 *)sub_140058e40(v11->f0x10_32, v11->f0x18_64, local_50);
        if (v12 == NULL) {
            v13 = *(ptr_u *)&g_148d47520;
            v14 = v13->f0x10_32;
            if (v14 == 0) {
                v15 = (void *)v13->f0x18_64;
            } else {
                v15 = (void *)v13->f0x18_64;
                v16 = v14 - 1;
                v17 = (uint8_t)v10 & 0x7f;
                v18 = v10 >> 7;
                for (;;) {
                    v19 = v18 & v16;
                    v20 = v15 + (uint64_t)v19 * 144;
                    v21 = *(uint128_t *)v20;
                    v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v22 != 0) {
                        v23 = (uint16_t)v22;
                        do {
                            v24 = ctz32(v23);
                            if (*(uint32_u *)(v20 + ((uint64_t)v24 << 3) + 16) != v10) goto continue_140c8b6df;
                            v25 = v24 | (v19 << 4);
                            if (v25 == -1) {
                                v26 = v14 << 4;
                                v27 = (void *)local_58;
                                *(uint32_u *)v27 = *(uint32_u *)(v15 + (uint64_t)(v26 >> 4) * 144 + ((uint64_t)(v26 & 0xf) << 3) + 20);
                                return;
                            }
                            v28 = v14 << 4;
                            if (v25 == v28) {
                                v26 = v25;
                                v27 = (void *)local_58;
                                *(uint32_u *)v27 = *(uint32_u *)(v15 + (uint64_t)(v26 >> 4) * 144 + ((uint64_t)(v26 & 0xf) << 3) + 20);
                                return;
                            }
                            v26 = v25;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v26 >> 4) * 144 + (v26 & 0xf)))) {
                                    v27 = (void *)local_58;
                                    *(uint32_u *)v27 = *(uint32_u *)(v15 + (uint64_t)(v26 >> 4) * 144 + ((uint64_t)(v26 & 0xf) << 3) + 20);
                                    return;
                                }
                                v29 = v26 + 1;
                                v26 = v29;
                            } while (v28 != v26);
                            v26 = v28;
                            v27 = (void *)local_58;
                            *(uint32_u *)v27 = *(uint32_u *)(v15 + (uint64_t)(v26 >> 4) * 144 + ((uint64_t)(v26 & 0xf) << 3) + 20);
                            return;
                        continue_140c8b6df:
                            v30 = (v23 - 1) & v23;
                            v23 = v30;
                        } while (v23 != 0);
                    }
                    if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                    v18 = v19 + 1;
                }
            }
            v26 = v14 << 4;
            v27 = (void *)local_58;
            *(uint32_u *)v27 = *(uint32_u *)(v15 + (uint64_t)(v26 >> 4) * 144 + ((uint64_t)(v26 & 0xf) << 3) + 20);
            return;
        }
        sub_141212300(v12, local_58, v10, a5, a7);
    } else {
        *(uint32_u *)local_58 = v5->f0x4_32;
    }
    return;
}
