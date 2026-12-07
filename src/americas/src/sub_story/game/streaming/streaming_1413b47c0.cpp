#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b47c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1466865e0::vf50(uint128_t a2)
{
    struct s_1413b47c0_33 *v1;
    struct s_1413b47c0_34 *v2;
    struct s_1413b47c0_35 *v3;
    uint32_t v4, v6, v7, v8, v13, v15, v18, v19, v20, v23, v28, v31, v34, v37, v38, v39, v41;
    void *v5, *v14, *v17, *v33, *v36;
    uint64_t v9, v10, v11, v12, v21, v27, v29, v30, v32, v40, v42;
    struct s_1413b47c0_36 *v16;
    uint128_t v22;
    struct s_1413b47c0_37 *v24;
    struct s_1413b47c0_38 *v25;
    struct s_1413b47c0_39 *v26;
    struct s_1413b47c0_40 *v35;
    uint8_t local_c8[40];
    uint8_t local_a0[56];
    uint8_t local_68[16];

    v1 = (struct s_1413b47c0_33 *)this->f0x8_64;
    if ((uint8_t)sub_1413b4c70(v1) == 0) {
        return;
    }
    sub_1413b4c50(v1->f0x38_64, v1->f0x40_64, ((struct s_14007c4d0_32 *)(local_68)));
    v2 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    *(ptr_u *)&local_a0[48] = this;
    if (v2->f0x8_8 == 0) {
        sub_1455db994();
        v3 = (struct s_1413b47c0_35 *)this->f0x48_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            a2 = __clobbered_xmm1;
        } else {
            sub_1455db994();
            a2 = __clobbered_xmm1;
        }
    } else {
        v3 = (struct s_1413b47c0_35 *)this->f0x48_64;
    }
    *(uint64_u *)&local_a0[24] = 0x100000;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x4d0_32;
    v5 = (void *)v3->f0x4e0_64;
    v6 = v4 << 4;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    *(ptr_u *)&local_a0[32] = v5;
    *(uint32_u *)&local_a0[40] = v6;
    *(uint32_u *)&local_a0[44] = v7;
    v9 = v7 >> 4;
    v10 = (uint8_t)(v7 << 4);
    v11 = v4 & 0xfffffff;
    v12 = v9 * 272 + v10;
    if (v12 == v11 * 272) {
        v13 = v7;
        v14 = v5;
        v15 = v4;
    } else {
        v16 = ((struct s_140001140_32 *)(((char *)(v5)) + (v12 + 16)));
        for (;;) {
            v17 = (void *)v16->f0x8_64;
            v18 = ((uint32_t (*)(FD_ANYARGS))VCALL(v17, 6))(v17, v16, v10, v12);
            if ((*(uint32_u *)(local_c8 + ((uint64_t)(v18 >> 5) << 2) + 64) >> (v18 & 0x1f)) & 1) break;
            if (v7 == v6) {
                v13 = v6;
                goto continue_b15;
            }
            v13 = v7 + 1;
            for (;;) {
                if (v13 >= v6) {
                    if (v13 == v6) {
                        v13 = v6;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) break;
                v13 = v13 + 1;
            }
        continue_b15:
            *(uint32_u *)&local_a0[44] = v13;
            v19 = v3->f0x4d0_32;
            v9 = v13 >> 4;
            v14 = (void *)v3->f0x4e0_64;
            v10 = (v13 & 0xf) << 4;
            v11 = v19 & 0xfffffff;
            v12 = v10 + (v9 * 272 + (uint64_t)v5);
            if (v12 == v11 * 272 + (uint64_t)v14) {
                a2 = __clobbered_xmm1;
                v15 = v19;
                goto L_b20;
            }
            v16 = (struct s_1413b47c0_36 *)(v12 + 16);
            v7 = v13;
        }
        v20 = v3->f0x4d0_32;
        v9 = v7 >> 4;
        v11 = v20 & 0xfffffff;
        v13 = v7;
        v14 = (void *)v3->f0x4e0_64;
        a2 = __clobbered_xmm1;
        v15 = v20;
    }
L_b20:
    v21 = v9 * 272 + (uint64_t)v5 + ((v13 & 0xf) << 4);
    if (v21 == v11 * 272 + (uint64_t)v14) {
        return;
    }
    v22 = *(uint64_u *)&local_68[4];
    v23 = *(uint32_u *)local_68;
    *(uint32_u *)&local_c8[36] = *(uint32_u *)&local_68[12];
    v24 = (struct s_1413b47c0_37 *)(v21 + 16);
    do {
        v25 = (struct s_1413b47c0_38 *)v24->f0x8_64;
        if (v25 == NULL) break;
        v26 = (struct s_1413b47c0_39 *)v25->f0x1c8_64;
        sub_1413b4c50(v26->f0x2c8_64, v26->f0x2d0_64, ((struct s_14007c4d0_32 *)(local_a0)));
        if (v23 == *(uint32_u *)local_a0) {
            a2 = v_eq32x4(a2, a2);
            if ((~v_sext32to64x2((uint64_t)v_eq32x4(v22, (uint128_t)*(uint64_u *)&local_a0[4])) & a2 & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                if (*(uint32_u *)&local_c8[36] == *(uint32_u *)&local_a0[12]) {
                    v27 = *(uint64_u *)&local_a0[48] + 377;
                    *(uint8_t *)v27 = *(uint8_t *)v27 & 0xfd;
                    break;
                }
            }
        }
        if (v13 == v6) {
            v28 = v6;
        } else {
            v28 = v13 + 1;
            for (;;) {
                if (v28 >= v6) {
                    if (v28 == v6) {
                        v28 = v6;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) break;
                v28 = v28 + 1;
            }
        }
        *(uint32_u *)&local_a0[44] = v28;
        v29 = v28 >> 4;
        v30 = v15 & 0xfffffff;
        v31 = v28 & 0xf;
        v32 = v29 * 272 + (uint64_t)v5;
        v33 = (void *)(v32 + (v31 << 4));
        if ((uint64_t)v33 == v30 * 272 + (uint64_t)v14) {
            v34 = v31;
            goto continue_b42;
        }
        v35 = ((struct s_140001140_32 *)(((char *)(v33)) + 16));
        for (;;) {
            v36 = (void *)v35->f0x8_64;
            v37 = ((uint32_t (*)(FD_ANYARGS))VCALL(v36, 6))(v36, v32, v30, v35);
            if ((*(uint32_u *)(local_c8 + ((uint64_t)(v37 >> 5) << 2) + 64) >> (v37 & 0x1f)) & 1) break;
            if (v28 == v6) {
                v32 = v6;
                goto continue_b39;
            }
            v32 = v28 + 1;
            for (;;) {
                if ((uint32_t)v32 >= v6) {
                    if ((uint32_t)v32 == v6) {
                        v32 = v6;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)((uint32_t)v32 >> 4) * 272 + ((uint32_t)v32 & 0xf)))) break;
                v32 = (uint32_t)v32 + 1;
            }
            *(uint32_u *)&local_a0[44] = v32;
        continue_b39:
            v38 = v3->f0x4d0_32;
            v14 = (void *)v3->f0x4e0_64;
            v28 = v32;
            v29 = (uint32_t)v32 >> 4;
            v39 = (uint32_t)v32 & 0xf;
            v30 = v38 & 0xfffffff;
            v40 = (v39 << 4) + (v29 * 272 + (uint64_t)v5);
            v23 = v23;
            if (v40 == v30 * 272 + (uint64_t)v14) {
                v34 = v39;
                a2 = __clobbered_xmm1;
                v15 = v38;
                goto continue_b42;
            }
            v35 = (struct s_1413b47c0_40 *)(v40 + 16);
        }
        v41 = v3->f0x4d0_32;
        v29 = v28 >> 4;
        v30 = v41 & 0xfffffff;
        v34 = v28 & 0xf;
        v14 = (void *)v3->f0x4e0_64;
        a2 = __clobbered_xmm1;
        v15 = v41;
    continue_b42:
        v42 = (v34 << 4) + (v29 * 272 + (uint64_t)v5);
        v24 = (struct s_1413b47c0_37 *)(v42 + 16);
        v13 = v28;
    } while (v42 != v30 * 272 + (uint64_t)v14);
    return;
}

void sub_1413b4c50(uint64_t a1, uint64_t a2, struct s_1413b4c50_2 *a3)
{
    a3->f0x0_32 = a1;
    a3->f0x4_32 = (uint32_t)(a1 >> 32);
    a3->f0x8_32 = a2;
    a3->f0xc_32 = (uint32_t)(a2 >> 32);
    return;
}

int8_t sub_1413b4c70(struct s_1413b4c70_0 *a1)
{
    uint8_t v1;
    uint128_t local_28;

    sub_1413b4c50(a1->f0x38_64, a1->f0x40_64, ((struct s_14007c4d0_32 *)(&local_28)));
    if (local_28 == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x68_8 ^ 1;
    }
    return v1;
}
