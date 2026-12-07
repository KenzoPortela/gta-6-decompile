#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140bfd050.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_1431419e0.h"

uint64_t sub_140bfd050(void *a1, float a2)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_34;
    uint8_t local_30[17];

    local_34 = as_u32(a2);
    v1 = sub_140bfd0b0(a1 + 576, local_30, &local_34);
    if (*(uint8_t *)&local_30[16] == 1) {
        v2 = *(uint32_u *)&local_30[12];
        v1 = v2 & 0xf;
        *(float_u *)((uint64_t)(v2 >> 4) * 80 + *(uint64_u *)local_30 + (v1 << 2) + 16) = a2;
    }
    return v1;
}

uint64_t sub_140bfd0b0(struct s_140bfd0b0_0 *a1, struct s_140bfd0b0_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v9, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v28, v29, v30;
    float v2, v15;
    void *v7, *v10, *v27;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(float_u *)a3;
            v3 = v1 - 1;
            v4 = ((as_u32(v2) >> 16) ^ as_u32(v2)) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = (void *)a1->f0x10_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v3;
            for (;;) {
                v10 = v7 + (uint64_t)v9 * 80;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    for (;;) {
                        v14 = ctz32(v13);
                        v15 = *(float_u *)(v10 + ((uint64_t)v14 << 2) + 16);
                        if (v15 == v2) {
                            v16 = v1 << 4;
                            v17 = v14 | (v9 << 4);
                            if (v17 == v16) {
                                v18 = v16;
                            } else {
                                v19 = v17;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v19 >> 4) * 80 + (v19 & 0xf)))) {
                                        v18 = v19;
                                        goto L_b19;
                                    }
                                    v20 = v19 + 1;
                                    v19 = v20;
                                } while (v16 != v19);
                                v18 = v16;
                            }
                        L_b19:
                            a2->f0x8_32 = v16;
                            a2->f0xc_32 = v18;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v7;
                            return (uint64_t)v7;
                        }
                        v21 = (v13 - 1) & v13;
                        if (v21 == 0) break;
                        v13 = v21;
                    }
                }
                v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v22 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v23 = a1->f0x4_32;
            if (v23 == v1 * 1392 / 100) {
                v24 = v23;
                goto continue_b21;
            }
            v25 = ctz32(v22);
            *(uint8_t *)(v10 + v25) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v26 = (v9 << 4) | v25;
            v27 = (void *)a1->f0x10_64;
            v28 = a1->f0x0_32 << 4;
            if (v26 == v28) {
                v29 = v26;
            } else {
                v29 = v26;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 80 + (v29 & 0xf)))) break;
                    v30 = v29 + 1;
                    if (v28 == v30) {
                        v29 = v28;
                        break;
                    }
                    v29 = v30;
                }
            }
            a2->f0x0_64 = (uint64_t)v27;
            a2->f0x8_32 = v28;
            a2->f0xc_32 = v29;
            a2->f0x10_8 = 1;
            v7 = (void *)(uint64_t)v28;
            break;
        }
        v24 = 0;
    continue_b21:
        sub_1431428e0(a1, v24 << 1);
    }
    return (uint64_t)v7;
}
