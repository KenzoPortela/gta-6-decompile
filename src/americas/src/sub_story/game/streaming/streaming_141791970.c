#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141791970.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/peds/peds_1407bab10.h"
#include "americas/src/sub_story/game/physics/physics_14086c990.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cee0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141791cb0.h"
#include "americas/src/sub_story/game/task/ai_141791cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"

void sub_141791970(struct s_141791970_0 *a1, struct s_141791970_1 *a2)
{
    uint32_t v1, v6, v8, v13, v15, v16, v19, v21, v22, v23, v24, v28, v32, v36, v38, v39, v42, v44, v45,
        v46, v47;
    uint16_t v2;
    void *v3, *v9, *v12, *v17, *v20, *v27, *v30, *v31, *v35, *v40, *v43, *v48;
    uint64_t v4, v5, v10, v25, v26, v33, v49, v50;
    struct s_141791970_33 *v7;
    uint128_t v11, v14, v18, v34, v37, v41;
    struct s_141791970_32 *v29;
    uint8_t local_48[17];

    if ((a1->f0x88_8 & 1) == 0) {
        return;
    }
    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x54_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x10_16;
    if (v2 != 0) {
        v3 = (void *)a2->f0x8_64;
        v4 = (uint32_t)v2 << 3;
        v5 = 0;
        do {
            sub_141791970(a1, *(uint64_u *)(v3 + v5));
            v5 = v5 + 8;
        } while (v4 != v5);
        v6 = a1->f0x54_32;
    } else {
        v6 = v1;
    }
    v7 = (struct s_141791970_33 *)sub_141791c60(v6, a1->f0x58_64, a2);
    if (v7->f0x0_32 != 0xa1212100) {
        v8 = v7->f0x8_32;
        v9 = (void *)a2 + 32;
        if (v8 != 0) {
            *(uint128_t *)local_48 = *(uint128_u *)v9;
            v10 = sub_144dd1900(local_48, 16, 0);
            v11 = *(uint128_u *)v9;
            v12 = (void *)v7->f0x10_64;
            v13 = v8 - 1;
            v14 = (uint8_t)v10 & 0x7f;
            v15 = (uint32_t)v10 >> 7;
            for (;;) {
                v16 = v15 & v13;
                v17 = v12 + (uint64_t)v16 * 400;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v19 != 0) {
                    v20 = v17 + 16;
                    v21 = (uint16_t)v19;
                    do {
                        v22 = ctz32(v21);
                        if (v11 == *(uint128_u *)(v20 + (uint64_t)v22 * 24)) {
                            if ((v22 | (v16 << 4)) == -1) goto break_b25;
                            return;
                        }
                        v23 = (v21 - 1) & v21;
                        v21 = v23;
                    } while (v21 != 0);
                }
                if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                v15 = v16 + 1;
            }
        }
    break_b25:
        sub_141791cf0((void *)v7 + 8, local_48, v9);
        v24 = *(uint32_u *)&local_48[12];
        if (*(uint8_t *)&local_48[16] == 0) {
            v25 = v24 >> 4;
            v26 = v24 & 0xf;
            v27 = *(ptr_u *)local_48;
        } else {
            v27 = *(ptr_u *)local_48;
            v26 = v24 & 0xf;
            v25 = v24 >> 4;
            *(uint128_u *)(v27 + v25 * 400 + v26 * 24 + 16) = *(uint128_u *)v9;
        }
        *(ptr_u *)(v27 + v25 * 400 + v26 * 24 + 32) = a2;
    } else {
        v28 = a1->f0x54_32;
        if (v28 == 0) {
            return;
        }
        v29 = (struct s_141791970_32 *)a1->f0x58_64;
        v30 = (void *)a2 + 32;
        v31 = (void *)v29 + (uint64_t)v28 * 24;
        do {
            v32 = v29->f0x8_32;
            if (v32 != 0) {
                *(uint128_t *)local_48 = *(uint128_u *)v30;
                v33 = sub_144dd1900(local_48, 16, 0);
                v34 = *(uint128_u *)v30;
                v35 = (void *)v29->f0x10_64;
                v36 = v32 - 1;
                v37 = (uint8_t)v33 & 0x7f;
                v38 = (uint32_t)v33 >> 7;
                for (;;) {
                    v39 = v38 & v36;
                    v40 = v35 + (uint64_t)v39 * 400;
                    v41 = *(uint128_t *)v40;
                    v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v42 != 0) {
                        v43 = v40 + 16;
                        v44 = (uint16_t)v42;
                        do {
                            v45 = ctz32(v44);
                            if (v34 == *(uint128_u *)(v43 + (uint64_t)v45 * 24)) {
                                if ((v45 | (v39 << 4)) != -1) goto continue_b17;
                                goto break_b14;
                            }
                            v46 = (v44 - 1) & v44;
                            v44 = v46;
                        } while (v44 != 0);
                    }
                    if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) break;
                    v38 = v39 + 1;
                }
            }
        break_b14:
            sub_141791cf0((void *)v29 + 8, local_48, v30);
            v47 = *(uint32_u *)&local_48[12];
            v48 = *(ptr_u *)local_48;
            v49 = v47 & 0xf;
            v50 = v47 >> 4;
            if (*(uint8_t *)&local_48[16] == 1) {
                *(uint128_u *)(v48 + v50 * 400 + v49 * 24 + 16) = *(uint128_u *)v30;
            }
            *(ptr_u *)(v48 + v50 * 400 + v49 * 24 + 32) = a2;
        continue_b17:
            v29 = (void *)v29 + 24;
        } while (v29 != v31);
    }
    return;
}

uint64_t sub_141791c60(uint32_t a1, void *a2, struct s_1408fa480_0 *a3)
{
    return sub_141791c70(a1, a2, a3);
}

void *sub_141791c70(uint32_t a1, void *a2, struct s_1408fa480_0 *a3)
{
    uint32_t local_1c;

    if (a1 == 1) {
        return a2;
    }
    sub_1408fa480(a3, &local_1c);
    return sub_141791cb0(a1, a2, local_1c);
}
