#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a19040.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/script/script_140aede00.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417f8520.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_142a19040(struct s_142a19040_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_142a19040_32 *v1;
    uint32_t v2, v3, v5, v7, v11, v13, v14, v17, v19, v20, v22, v30, v31;
    int32_t v4;
    void *v6, *v15, *v18, *v21, *v29;
    uint64_t v8, v9, v10, v26, v28;
    uint128_t v12, v16;
    struct s_142a19040_33 *v23;
    uint16_t v24;
    struct s_142a19040_34 *v25, *v27;

    sub_140004b40(&g_149df78b0);
    v1 = (struct s_142a19040_32 *)sub_1417f8520();
    if (v1 == NULL) {
        v2 = 0;
        sub_144d9dab0(&g_149df78b0);
        return v2;
    }
    sub_140004b40(&g_149df78b0);
    v3 = a1->f0x130f0_32;
    if (v3 != 0) {
        v4 = v1->f0x4_32;
        v5 = v1->f0x0_32;
        v6 = (void *)a1->f0x130f8_64;
        v7 = v3 - 1;
        v8 = (int64_t)v4 << 32;
        v9 = ((v8 >> 33) ^ (v8 + v5)) * 0xff51afd7ed558ccd;
        v10 = ((v9 >> 33) ^ v9) * 0xc4ceb9fe1a85ec53;
        v11 = (v10 >> 33) ^ v10;
        v12 = (uint8_t)v11 & 0x7f;
        v13 = v11 >> 7;
        for (;;) {
            v14 = v13 & v7;
            v15 = v6 + (uint64_t)v14 * 656;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = v15 + 16;
                v19 = (uint16_t)v17;
                do {
                    v20 = ctz32(v19);
                    v21 = v18 + (uint64_t)v20 * 40;
                    if (*(uint32_u *)v21 != v5 || *(uint32_u *)(v21 + 4) != (uint32_t)v4) goto continue_142a19134;
                    v22 = (v14 << 4) | v20;
                    sub_144d9dab0(&g_149df78b0);
                    if (v22 == -1 || a3 != 0x34d90761) {
                        v2 = 0;
                        sub_144d9dab0(&g_149df78b0);
                        return v2;
                    }
                    v23 = *(ptr_u *)(v6 + (uint64_t)(v22 >> 4) * 656 + (uint64_t)(v20 & 0xf) * 40 + 24);
                    if (v23 == NULL) {
                        v2 = 0;
                        sub_144d9dab0(&g_149df78b0);
                        return v2;
                    }
                    v24 = v23->f0x108_16;
                    if (v24 == 0) {
                        v2 = 0;
                        sub_144d9dab0(&g_149df78b0);
                        return v2;
                    }
                    v25 = (struct s_142a19040_34 *)v23->f0x100_64;
                    v26 = v24;
                    v27 = v25;
                    do {
                        v28 = v26 >> 1;
                        v29 = (void *)v27 + (v28 << 5);
                        v30 = *(uint32_u *)v29;
                        v26 = v30 >= a2 ? v28 : ~v28 + v26;
                        v27 = (struct s_142a19040_34 *)(v30 < a2 ? (uint64_t)v29 + 32 : (uint64_t)v27);
                    } while ((int64_t)v26 > 0);
                    if ((uint64_t)v27 == (uint64_t)v25 + ((uint32_t)v24 << 5) || v27->f0x0_32 != a2) {
                        v2 = 0;
                        sub_144d9dab0(&g_149df78b0);
                        return v2;
                    }
                    v2 = v27->f0x18_16;
                    sub_144d9dab0(&g_149df78b0);
                    return v2;
                continue_142a19134:
                    v31 = (v19 - 1) & v19;
                    v19 = v31;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
            v13 = v14 + 1;
        }
    }
    sub_144d9dab0(&g_149df78b0);
    v2 = 0;
    sub_144d9dab0(&g_149df78b0);
    return v2;
}
