#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141670590.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/renderer/renderer_1403aa0e0.h"
#include "americas/src/sub_story/game/task/ai_140a5e540.h"
#include "americas/src/sub_story/game/system/system_141425030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265df30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_141670590(struct s_141670590_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v13, v20, v22, v24, v25;
    void *v2, *v7, *v19, *v28;
    uint128_t v4, v8;
    struct s_141670590_32 *v14, *v29;
    uint64_t v15, v21, v23, v26, v27, v31, v32;
    struct s_141670590_33 *v16;
    struct s_141670590_34 *v17;
    uint16_t v18;
    uint8_t v30;

    v1 = a1->f0x128_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = v1 - 1;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = a2 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = v2 + (uint64_t)v6 * 80;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v7 + ((uint64_t)v11 << 2) + 16) == a2) {
                        if ((v11 | (v6 << 4)) == -1) goto break_b9;
                        return v3;
                    }
                    v12 = (v10 - 1) & v10;
                    v10 = v12;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b9:
    v13 = a1->f0xf8_32;
    if (v13 == 0) {
        v14 = (struct s_141670590_32 *)a1->f0xc8_64;
        if (v14 == NULL) {
            v15 = 200;
        } else {
            v16 = (struct s_141670590_33 *)v14->f0x20_64;
            if (v16 == NULL) {
                v15 = 200;
            } else {
                v17 = (struct s_141670590_34 *)v16->f0xe8_64;
                v18 = v17->f0x8_16;
                if (v18 == 0) {
                    return (uint64_t)v17;
                }
                v15 = v18;
            }
        }
        v19 = (void *)sub_144d9c140(8, (uint32_t)(v15 << 3) * 3);
        v20 = a1->f0xfc_32;
        if (__builtin_expect(!!(v20 != 0), 0)) {
            memcpy(v19, a1->f0x100_64, ((uint64_t)v20 << 3) + ((uint64_t)v20 << 4));
        }
        v21 = a1->f0x100_64;
        if (__builtin_expect(!!(v21 != 0), 0)) {
            sub_144d9c130(v21);
        }
        a1->f0x100_64 = (uint64_t)v19;
        a1->f0xf8_32 = v15;
    } else {
        v19 = (void *)a1->f0x100_64;
        v15 = v13;
    }
    v22 = a1->f0xfc_32;
    v17 = (struct s_141670590_34 *)sub_141425530(v22, v19, a2);
    if ((uint32_t)(uint64_t)v17 != -1) {
        return (uint64_t)v17;
    }
    if (v22 != (uint32_t)v15) {
        v23 = v22;
    } else {
        v24 = ((uint32_t)v15 > 1 ? (uint32_t)v15 >> 1 : 1) + (uint32_t)v15;
        v19 = (void *)sub_144d9c140(8, ((uint64_t)v24 << 3) + ((uint64_t)v24 << 4));
        v25 = a1->f0xfc_32;
        if (__builtin_expect(!!(v25 != 0), 0)) {
            memcpy(v19, a1->f0x100_64, ((uint64_t)v25 << 3) + ((uint64_t)v25 << 4));
        }
        v26 = a1->f0x100_64;
        if (__builtin_expect(!!(v26 != 0), 0)) {
            sub_144d9c130(v26);
        }
        a1->f0x100_64 = (uint64_t)v19;
        a1->f0xf8_32 = v24;
        v23 = a1->f0xfc_32;
    }
    a1->f0xfc_32 = v23 + 1;
    v27 = (uint32_t)v23;
    v17 = (struct s_141670590_34 *)(v27 * 3);
    v28 = v19 + v27 * 24;
    *(uint32_u *)v28 = a2;
    *(uint32_u *)(v28 + 4) = 0x7fff;
    *(uint8_t *)(v28 + 8) = a4;
    *(uint64_u *)(v28 + 16) = 0;
    if ((a4 & 0x40) != 0) {
        return (uint64_t)v17;
    }
    v29 = (struct s_141670590_32 *)a1->f0xc8_64;
    if (v29 == NULL) {
        return (uint64_t)v17;
    }
    v30 = v29->f0x3fc_8;
    if ((v30 & 0x10) == 0) {
        return (uint64_t)v17;
    }
    if (a3 == 0 || *(uint8_t *)&g_146c69946 != 1) {
        v31 = a1->f0xfc_32 - 1;
        v32 = a1->f0x100_64 + v31 * 24 + 8;
        *(uint8_t *)v32 = *(uint8_t *)v32 | 0x10;
        return v31 * 3;
    }
    return sub_14265df30(v29, a2, (v30 & 4) >> 2);
}
