#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144fe3520.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f3750.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"

uint64_t sub_144fe3520(uint32_t a1, uint8_t a2)
{
    struct s_144fe3520_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v42, v43, v44, v45, v46;
    void *v8, *v12, *v26, *v40;
    uint128_t v9, v13, v23, v27, v37, v41;

    v1 = (struct s_144fe3520_32 *)sub_144fe37f0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = v2 - 1;
    v4 = *(uint32_u *)(*(uint64_u *)&g_146c481c0 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v1->f0x38_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v3;
        v12 = v8 + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v4) goto continue_144fe35ca;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) goto break_144fe35f5;
                if (*(uint64_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(v8 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3)) == 0 || (uint8_t)(a2 - 9) > 2) goto break_144fe35f5;
                return (uint64_t)v1;
            continue_144fe35ca:
                v18 = (v15 - 1) & v15;
                v15 = v18;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
break_144fe35f5:
    v19 = *(uint32_u *)(*(uint64_u *)&g_146c4e598 + 104);
    v20 = ((v19 >> 16) ^ v19) * 0x85ebca6b;
    v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
    v22 = (v21 >> 16) ^ v21;
    v23 = (uint8_t)v22 & 0x7f;
    v24 = v22 >> 7;
    for (;;) {
        v25 = v24 & v3;
        v26 = v8 + (uint64_t)v25 * 144;
        v27 = *(uint128_t *)v26;
        v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v28 != 0) {
            v29 = (uint16_t)v28;
            do {
                v30 = ctz32(v29);
                if (*(uint32_u *)(v26 + ((uint64_t)v30 << 3) + 16) != v19) goto continue_144fe3672;
                v31 = (v25 << 4) | v30;
                if (v31 == -1) goto break_144fe369d;
                if (*(uint64_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(v8 + (uint64_t)(v31 >> 4) * 144 + ((uint64_t)(v30 & 0xf) << 3) + 20) << 3)) == 0) goto break_144fe369d;
                return (uint64_t)v1;
            continue_144fe3672:
                v32 = (v29 - 1) & v29;
                v29 = v32;
            } while (v29 != 0);
        }
        if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
        v24 = v25 + 1;
    }
break_144fe369d:
    v33 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
    v34 = ((v33 >> 16) ^ v33) * 0x85ebca6b;
    v35 = ((v34 >> 13) ^ v34) * 0xc2b2ae35;
    v36 = (v35 >> 16) ^ v35;
    v37 = (uint8_t)v36 & 0x7f;
    v38 = v36 >> 7;
    for (;;) {
        v39 = v38 & v3;
        v40 = v8 + (uint64_t)v39 * 144;
        v41 = *(uint128_t *)v40;
        v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v42 != 0) {
            v43 = (uint16_t)v42;
            do {
                v44 = ctz32(v43);
                if (*(uint32_u *)(v40 + ((uint64_t)v44 << 3) + 16) != v33) goto continue_144fe371a;
                v45 = (v39 << 4) | v44;
                if (v45 == -1) {
                    return (uint64_t)v1;
                }
                v1 = *(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(v8 + (uint64_t)(v45 >> 4) * 144 + ((uint64_t)(v44 & 0xf) << 3) + 20) << 3));
                if (__builtin_expect(!!(v1 == NULL), 1)) {
                    return (uint64_t)v1;
                }
                return (uint64_t)v1;
            continue_144fe371a:
                v46 = (v43 - 1) & v43;
                v43 = v46;
            } while (v43 != 0);
        }
        if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) break;
        v38 = v39 + 1;
    }
    return (uint64_t)v1;
}
