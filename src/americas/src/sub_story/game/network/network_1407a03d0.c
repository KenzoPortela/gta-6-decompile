#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407a03d0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140058e00.h"
#include "americas/src/sub_story/game/audio/audio_140058e40.h"
#include "americas/src/sub_story/game/stats/stats_140469a20.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"

int32_t sub_1407a03d0(uint32_t a1, struct s_1407a03d0_1 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3, v11, v12, v18, v20, v22, v23, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    uint8_t v4, v10;
    uint64_t v5, v7, v8, v14, v16;
    struct s_1407a03d0_1 *v6;
    void *v9, *v19, *v24;
    struct s_1407a03d0_32 *v13;
    struct s_141211c80_0 *v15;
    struct s_1407a03d0_33 *v17;
    uint128_t v21, v25;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_4c[12];

    v1 = a7;
    v2 = a6;
    v3 = a5;
    local_60 = (uint64_t)a4;
    local_58 = (uint64_t)a3;
    v4 = (uint8_t)sub_144db6ef0(v1);
    sub_1435ad670(local_4c, v3, 0, v2, v4);
    v5 = a1;
    if (a1 == 0) {
        v6 = a2;
    } else {
        v7 = v5;
        v6 = a2;
        do {
            v8 = v7 >> 1;
            v9 = (void *)v6 + ((v8 + (v7 & 0xfffffffffffffffe)) << 2);
            v10 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_1435ad6b0)(v9, local_4c, 0);
            v7 = v10 == 0 ? v8 : ~v8 + v7;
            v6 = (struct s_1407a03d0_1 *)(v10 != 0 ? (uint64_t)v9 + 12 : (uint64_t)v6);
        } while ((int64_t)v7 > 0);
    }
    v11 = a5;
    if ((uint64_t)v6 == (uint64_t)a2 + v5 * 12 || v6->f0x0_32 != v11 || v6->f0x8_8 != a6 || v6->f0x9_8 != v4) {
        v12 = a7;
        if (v12 <= 7) {
            v13 = *(ptr_u *)&g_148d47538;
            v14 = (uint64_t)v12 << 2;
            v15 = (struct s_141211c80_0 *)sub_140058e40(v13->f0x10_32, v13->f0x18_64, *(uint32_u *)(local_58 + v14));
            if (v15 != NULL) {
                v16 = sub_141211c80(v15, v11, *(uint32_u *)(local_60 + v14), a6);
                return v16;
            }
        }
        v17 = *(ptr_u *)&g_148d47520;
        v18 = v17->f0x20_32;
        if (v18 == 0) {
            v19 = (void *)v17->f0x28_64;
        } else {
            v19 = (void *)v17->f0x28_64;
            v20 = v18 - 1;
            v21 = (uint8_t)v11 & 0x7f;
            v22 = v11 >> 7;
            for (;;) {
                v23 = v22 & v20;
                v24 = v19 + (uint64_t)v23 * 144;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v26 != 0) {
                    v27 = (uint16_t)v26;
                    do {
                        v28 = ctz32(v27);
                        if (*(uint32_u *)(v24 + ((uint64_t)v28 << 3) + 16) != v11) goto continue_1407a0557;
                        v29 = v28 | (v23 << 4);
                        if (v29 == -1) {
                            v30 = v18 << 4;
                            v31 = v30;
                            return (uint64_t)*(uint32_u *)(v19 + (uint64_t)(v31 >> 4) * 144 + ((uint64_t)(v31 & 0xf) << 3) + 20);
                        }
                        v32 = v18 << 4;
                        if (v29 == v32) {
                            v31 = v29;
                            return (uint64_t)*(uint32_u *)(v19 + (uint64_t)(v31 >> 4) * 144 + ((uint64_t)(v31 & 0xf) << 3) + 20);
                        }
                        v31 = v29;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v31 >> 4) * 144 + (v31 & 0xf)))) {
                                return (uint64_t)*(uint32_u *)(v19 + (uint64_t)(v31 >> 4) * 144 + ((uint64_t)(v31 & 0xf) << 3) + 20);
                            }
                            v33 = v31 + 1;
                            v31 = v33;
                        } while (v32 != v31);
                        v30 = v32;
                        v31 = v30;
                        return (uint64_t)*(uint32_u *)(v19 + (uint64_t)(v31 >> 4) * 144 + ((uint64_t)(v31 & 0xf) << 3) + 20);
                    continue_1407a0557:
                        v34 = (v27 - 1) & v27;
                        v27 = v34;
                    } while (v27 != 0);
                }
                if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
                v22 = v23 + 1;
            }
        }
        v30 = v18 << 4;
        v31 = v30;
        return (uint64_t)*(uint32_u *)(v19 + (uint64_t)(v31 >> 4) * 144 + ((uint64_t)(v31 & 0xf) << 3) + 20);
    }
    return (uint64_t)v6->f0x4_32;
}
