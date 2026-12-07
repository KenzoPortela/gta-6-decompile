#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140488640.h"
#include "americas/src/sub_story/game/audio/audio_140488420.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"

int8_t sub_140488640(struct s_140488640_0 *a1, struct s_140488640_1 *a2, struct class_14652d3e0 *a3)
{
    uint32_t v1, v4, v6, v8, v9, v12, v13, v15, v16, v17, v19, v21, v22, v25, v26, v27, v28, v30, v32,
        v33, v36, v37, v38;
    uint64_t v2, v14;
    uint8_t v3;
    void *v5, *v10, *v18, *v23, *v29, *v34;
    uint128_t v7, v11, v20, v24, v31, v35;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x58_32;
    v2 = sub_144ebabf0(a3);
    v3 = 1;
    if ((uint32_t)v2 != 5) {
        if ((uint32_t)v2 != 4) {
            if ((uint32_t)v2 != 3) {
                return v3;
            }
            if (a1->f0x84_32 == 0) {
                return v3;
            }
            v4 = a1->f0x80_32;
            if (v4 == 0) {
                return 0;
            }
            v5 = (void *)a1->f0x88_64;
            v6 = v4 - 1;
            v7 = (uint8_t)v1 & 0x7f;
            v8 = v1 >> 7;
            for (;;) {
                v9 = v8 & v6;
                v10 = v5 + (uint64_t)v9 * 80;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v10 + (v14 << 2) + 16) == v1) {
                            v15 = v9;
                            return ((uint32_t)v14 | (v15 << 4)) != -1;
                        }
                        v16 = (v13 - 1) & v13;
                        v13 = v16;
                    } while (v13 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
                v8 = v9 + 1;
            }
        } else {
            if (a1->f0xa4_32 == 0) {
                return v3;
            }
            v17 = a1->f0xa0_32;
            if (v17 == 0) {
                return 0;
            }
            v18 = (void *)a1->f0xa8_64;
            v19 = v17 - 1;
            v20 = (uint8_t)v1 & 0x7f;
            v21 = v1 >> 7;
            for (;;) {
                v22 = v21 & v19;
                v23 = v18 + (uint64_t)v22 * 80;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v25 != 0) {
                    v26 = (uint16_t)v25;
                    do {
                        v14 = ctz32(v26);
                        if (*(uint32_u *)(v23 + (v14 << 2) + 16) == v1) {
                            v15 = v22;
                            return ((uint32_t)v14 | (v15 << 4)) != -1;
                        }
                        v27 = (v26 - 1) & v26;
                        v26 = v27;
                    } while (v26 != 0);
                }
                if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
                v21 = v22 + 1;
            }
        }
    } else {
        if (a1->f0x94_32 == 0) {
            return v3;
        }
        v28 = a1->f0x90_32;
        if (v28 == 0) {
            return 0;
        }
        v29 = (void *)a1->f0x98_64;
        v30 = v28 - 1;
        v31 = (uint8_t)v1 & 0x7f;
        v32 = v1 >> 7;
        for (;;) {
            v33 = v32 & v30;
            v34 = v29 + (uint64_t)v33 * 80;
            v35 = *(uint128_t *)v34;
            v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v36 != 0) {
                v37 = (uint16_t)v36;
                do {
                    v14 = ctz32(v37);
                    if (*(uint32_u *)(v34 + (v14 << 2) + 16) == v1) {
                        v15 = v33;
                        return ((uint32_t)v14 | (v15 << 4)) != -1;
                    }
                    v38 = (v37 - 1) & v37;
                    v37 = v38;
                } while (v37 != 0);
            }
            if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) break;
            v32 = v33 + 1;
        }
    }
    return 0;
}
