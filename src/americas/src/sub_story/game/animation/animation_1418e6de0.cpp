#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418e6de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/frontend/frontend_1405c63d0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/frontend_1407bca30.h"
#include "americas/src/sub_story/game/frontend/frontend_140b454a0.h"
#include "americas/src/sub_story/game/animation/animation_1418e7210.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a6010.h"
#include "americas/src/sub_story/game/audio/audio_144f21b90.h"

uint64_t class_146310470::class_1461a4170__vf39_off1()
{
    int32_t v1, v21, v35;
    uint64_t v2, v11, v12, v16, v17, v18, v19, v31, v32, v37, v38, v45;
    uint128_t v3, v23;
    struct s_1418e6de0_32 *v4;
    struct s_1418e6de0_33 *v5;
    uint32_t v6, v9, v14, v25, v28, v29, v30, v33, v34, v36, v39, v40, v41, v42, v43, v44;
    uint8_t v7;
    void *v8, *v10, *v15, *v20, *v24, *v26, *v27;
    float v13;
    struct s_1418e6de0_34 *v22;
    uint8_t local_118[44];
    uint8_t local_ec[36];
    uint128_t local_c8;
    uint8_t local_b8[17];
    uint8_t local_a0[17];

    *(uint32_u *)&local_ec[24] = 0;
    v1 = this->f0x16c_32;
    if (__builtin_expect(!!(v1 >= 1), 0)) {
        v2 = (int64_t)v1 + 1;
        v3 = 0;
        do {
            v4 = (struct s_1418e6de0_32 *)sub_1405c63d0(this->f0x16c_32, ((void *)(this->f0x170_64)), v2 - 2);
            if (v4 == NULL) goto continue_b8;
            v5 = (struct s_1418e6de0_33 *)sub_1418e71d0(((void *)(v4->f0xf8_64)));
            if (v5 == NULL) goto continue_b8;
            v6 = v5->f0x18_32;
            *(uint32_u *)local_ec = v6;
            v7 = v4->f0x155_8;
            if (__builtin_expect(!!(v7 == 1), 0)) {
                v8 = ((char *)((void *)this)) + 448;
                *(ptr_u *)&local_ec[28] = v8;
                sub_1422a60b0(((struct s_141f69030_32 *)(v8)), ((uint64_t)(local_a0)), ((uint64_t)(local_ec)));
                v9 = *(uint32_u *)&local_a0[12];
                v10 = *(ptr_u *)local_a0;
                v12 = v9 >> 4;
                v11 = v9 & 0xf;
                if (__builtin_expect(!!(*(uint8_t *)&local_a0[16] != 1), 0)) {
                    v13 = *(float_u *)(((char *)(v10)) + v12 * 144 + (v11 << 3) + 20);
                    if (v13 > as_f32((uint32_t)v3)) {
                        v3 = (uint128_t)as_u32(v13);
                    } else {
                        sub_1422a60b0(((struct s_141f69030_32 *)(*(uint64_u *)&local_ec[28])), ((uint64_t)(local_b8)), ((uint64_t)(local_ec)));
                        v14 = *(uint32_u *)&local_b8[12];
                        v16 = v14 & 0xf;
                        v15 = *(ptr_u *)local_b8;
                        v17 = v14 >> 4;
                        if (*(uint8_t *)&local_b8[16] == 1) {
                            *(uint32_u *)(((char *)(v15)) + v17 * 144 + (v16 << 3) + 16) = v6;
                        }
                        v18 = (uint64_t)v15 + v17 * 144 + (v16 << 3) + 20;
                        *(uint32_u *)v18 = v3;
                    }
                } else {
                    v19 = (uint64_t)v10 + v12 * 144 + (v11 << 3);
                    *(uint32_u *)(v19 + 16) = v6;
                    v20 = (void *)(v19 + 20);
                    *(uint32_u *)v20 = v3;
                }
                v21 = *(uint32_u *)&local_ec[24];
                *(uint32_u *)&local_ec[24] = v21 + 1;
                *(uint32_u *)(local_118 + ((int64_t)v21 << 2) + 48) = v6;
            }
            v22 = (struct s_1418e6de0_34 *)sub_1407bcd50(v4);
            v23 = insert128(v3, as_u32(as_f32((uint32_t)v3) + v22->f0x4_f32), 0, 32);
            local_c8 = v_shuffle32x4(insert128(0xbf000000, as_u32(-0.5f * v22->f0x0_f32), 0, 32), v23 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 2, 3);
            sub_144f21c60(((struct s_140007b80_0 *)(local_b8)), &local_c8, v22);
            sub_140b46740(v4, ((struct s_140070be0_0 *)(local_b8)));
            if (__builtin_expect(!!(v7 == 0), 0)) {
                v23 = v3;
            }
            v3 = v23;
        continue_b8:
            v2 = v2 - 1;
        } while (v2 > 1);
    }
    v24 = ((char *)((void *)this)) + 448;
    v25 = *(uint32_u *)v24;
    v26 = ((char *)((void *)this)) + 456;
    v27 = *(ptr_u *)v26;
    v28 = v25 << 4;
    if (__builtin_expect(!!(v28 != 0), 0)) {
        v29 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) break;
            v30 = v29 + 1;
            if (v28 == v30) {
                v29 = v28;
                break;
            }
            v29 = v30;
        }
    } else {
        v29 = 0;
    }
    v31 = (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3) + 16;
    if (__builtin_expect(!!(v31 >= (uint64_t)(v25 & 0xfffffff) * 144 + 16), 1)) {
        return (uint64_t)v27;
    }
    v32 = v31 + (uint64_t)v27;
    v33 = v28;
    v34 = v25;
    for (;;) {
        v35 = *(uint32_u *)&local_ec[24];
        if (__builtin_expect(!!(v35 >= 1), 0)) {
            v36 = *(uint32_u *)v32;
            v37 = 0;
            do {
                v38 = (uint64_t)local_118 + (v37 << 2) + 48;
                if (*(uint32_u *)v38 != v36) goto continue_1418e70b6;
                v39 = v35 - 1;
                *(uint32_u *)&local_ec[24] = v39;
                *(uint32_u *)v38 = *(uint32_u *)(local_118 + ((uint64_t)v39 << 2) + 48);
                if (v29 == v33) {
                    v33 = v29;
                    goto L_b35;
                }
                for (;;) {
                    v40 = v29 + 1;
                    if (v40 >= v33) {
                        if (v40 == v33) break;
                        v29 = v40;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v40 >> 4) * 144 + (v40 & 0xf)))) {
                            v29 = v40;
                            goto L_b35;
                        }
                        v29 = v40;
                    }
                }
                v29 = v33;
                goto L_b35;
            continue_1418e70b6:
                v37 = v37 + 1;
            } while ((uint64_t)v35 != v37);
        }
        if (v29 != v33) {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) break;
                v41 = v29 + 1;
                if (v33 == v41) {
                    v29 = v33;
                    break;
                }
                v29 = v41;
            }
        }
        sub_1422a6420(((struct s_1400598b0_0 *)(v24)), v29);
        v42 = *(uint32_u *)v24;
        v27 = *(ptr_u *)v26;
        v43 = v42 << 4;
        if (v29 != v43) {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) {
                    v34 = v42;
                    v33 = v43;
                    break;
                }
                v44 = v29 + 1;
                if (v43 == v44) {
                    v33 = v43;
                    v34 = v42;
                    v29 = v33;
                    break;
                }
                v29 = v44;
            }
        } else {
            v34 = v42;
            v33 = v29;
        }
    L_b35:
        v45 = (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3);
        v32 = (uint64_t)v27 + v45 + 16;
        if (v45 + 16 >= (uint64_t)(v34 & 0xfffffff) * 144 + 16) break;
    }
    return (uint64_t)v27;
}

void *sub_1418e71d0(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        sub_1418e7210(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}
