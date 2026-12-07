#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142146a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142146a70(void *a1, void *a2, struct s_142146a70_2 *a3)
{
    uint64_t v1, v8, v9, v10, v11, v18, v22, v24, v25, v28, v30, v33, v39, v40;
    void *v2, *v4, *v13, *v17, *v21, *v34;
    uint32_t v3, v5, v6, v7, v14, v16, v19, v20, v26, v29, v32, v35, v37, v38;
    struct s_142146a70_39 *v12;
    bool v15, v27, v36;
    struct s_142146a70_35 *v23;
    struct s_142146a70_38 *v31;
    uint8_t local_98[48];
    uint8_t local_68[32];
    uint64_t local_48;

    if (a3 != NULL) {
        if ((uint8_t)sub_1450fe3e0(a3) != 0) {
            sub_145227d10(a1 + 80, &local_48);
            v1 = local_48;
            *(uint64_u *)&local_98[40] = v1;
            if (v1 != 0) {
                v2 = *(ptr_u *)&local_98[40];
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 7) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    *(uint64_u *)&local_68[8] = 256;
                    v3 = a3->f0x4d0_32;
                    v4 = (void *)a3->f0x4e0_64;
                    v5 = v3 << 4;
                    if (v5 == 0) {
                        v6 = 0;
                    } else {
                        v6 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 272 + (v6 & 0xf)))) break;
                            v7 = v6 + 1;
                            if (v5 == v7) {
                                v6 = v5;
                                break;
                            }
                            v6 = v7;
                        }
                    }
                    *(ptr_u *)&local_68[16] = v4;
                    *(uint32_u *)&local_68[24] = v5;
                    *(uint32_u *)&local_68[28] = v6;
                    v8 = v6 >> 4;
                    v9 = v3 & 0xfffffff;
                    v10 = (uint8_t)(v6 << 4);
                    v11 = v8 * 272 + v10;
                    if (v11 != v9 * 272) {
                        v12 = v4 + (v11 + 16);
                        for (;;) {
                            v13 = (void *)v12->f0x8_64;
                            v14 = ((uint32_t (*)(FD_ANYARGS))VCALL(v13, 6))(v13, v10, v8, v9);
                            if ((*(uint32_u *)(local_98 + ((uint64_t)(v14 >> 5) << 2) + 56) >> (v14 & 0x1f)) & 1) break;
                            if (v6 == v5) {
                                v10 = v5;
                                goto continue_b48;
                            }
                            v10 = v6 + 1;
                            for (;;) {
                                v15 = (uint32_t)v10 == v5;
                                if ((uint32_t)v10 >= v5) {
                                    if (v15) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)((uint32_t)v10 >> 4) * 272 + ((uint32_t)v10 & 0xf)))) goto continue_b48;
                                v10 = (uint32_t)v10 + 1;
                            }
                            v10 = v5;
                        continue_b48:
                            *(uint32_u *)&local_68[28] = v10;
                            v16 = a3->f0x4d0_32;
                            v8 = (uint32_t)v10 >> 4;
                            v17 = (void *)a3->f0x4e0_64;
                            v9 = v16 & 0xfffffff;
                            v18 = (((uint32_t)v10 & 0xf) << 4) + (v8 * 272 + (uint64_t)v4);
                            if (v18 == v9 * 272 + (uint64_t)v17) {
                                v19 = v16;
                                goto L_b17;
                            }
                            v12 = (struct s_142146a70_39 *)(v18 + 16);
                            v6 = v10;
                        }
                        v20 = a3->f0x4d0_32;
                        v8 = v6 >> 4;
                        v9 = v20 & 0xfffffff;
                        v10 = v6;
                        v17 = (void *)a3->f0x4e0_64;
                        v19 = v20;
                    } else {
                        v10 = v6;
                        v17 = v4;
                        v19 = v3;
                    }
                L_b17:
                    v21 = v17 + v9 * 272;
                    v22 = v8 * 272 + (uint64_t)v4 + (((uint32_t)v10 & 0xf) << 4);
                    if (v22 != (uint64_t)v21) {
                        v23 = (struct s_142146a70_35 *)(v22 + 16);
                        v24 = (uint64_t)v21 + 16;
                        for (;;) {
                            v25 = v23->f0x8_64;
                            if (v25 == 0) break;
                            if (*(uint32_u *)(*(uint64_u *)(v25 + 8) + 68) == *(uint32_u *)(*(uint64_u *)&local_98[40] + 132)) {
                                *(uint64_u *)a2 = v25;
                                return;
                            }
                            if ((uint32_t)v10 != v5) {
                                v26 = (uint32_t)v10 + 1;
                                for (;;) {
                                    v27 = v26 == v5;
                                    if (v26 >= v5) {
                                        if (v27) break;
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v26 >> 4) * 272 + (v26 & 0xf)))) goto L_b22;
                                    v26 = v26 + 1;
                                }
                                v26 = v5;
                            } else {
                                v26 = v5;
                            }
                        L_b22:
                            *(uint32_u *)&local_68[28] = v26;
                            v28 = v26 >> 4;
                            v29 = v26 & 0xf;
                            v30 = v28 * 272 + (uint64_t)v4;
                            v31 = (struct s_142146a70_38 *)((v29 << 4) + v30 + 16);
                            if ((uint64_t)v31 == v24) {
                                v32 = v29;
                                goto continue_b42;
                            }
                            v33 = v29;
                            for (;;) {
                                v34 = (void *)v31->f0x8_64;
                                v35 = ((uint32_t (*)(FD_ANYARGS))VCALL(v34, 6))(v34, v30, v24, v33);
                                if ((*(uint32_u *)(local_98 + ((uint64_t)(v35 >> 5) << 2) + 56) >> (v35 & 0x1f)) & 1) break;
                                if (v26 == v5) {
                                    v30 = v5;
                                    goto continue_b33;
                                }
                                v30 = v26 + 1;
                                for (;;) {
                                    v36 = (uint32_t)v30 == v5;
                                    if ((uint32_t)v30 >= v5) {
                                        if (v36) {
                                            v30 = v5;
                                            break;
                                        }
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)((uint32_t)v30 >> 4) * 272 + ((uint32_t)v30 & 0xf)))) break;
                                    v30 = (uint32_t)v30 + 1;
                                }
                                *(uint32_u *)&local_68[28] = v30;
                            continue_b33:
                                v37 = a3->f0x4d0_32;
                                v17 = (void *)a3->f0x4e0_64;
                                v28 = (uint32_t)v30 >> 4;
                                v38 = (uint32_t)v30 & 0xf;
                                v26 = v30;
                                v24 = (v38 << 4) + (v28 * 272 + (uint64_t)v4);
                                if (v24 == (uint64_t)(v37 & 0xfffffff) * 272 + (uint64_t)v17) {
                                    v19 = v37;
                                    v32 = v38;
                                    goto continue_b42;
                                }
                                v31 = (struct s_142146a70_38 *)(v24 + 16);
                                v33 = v38;
                            }
                            v28 = v26 >> 4;
                            v19 = a3->f0x4d0_32;
                            v32 = v26 & 0xf;
                            v17 = (void *)a3->f0x4e0_64;
                        continue_b42:
                            v39 = (v32 << 4) + (v28 * 272 + (uint64_t)v4);
                            v40 = (uint64_t)v17 + (uint64_t)(v19 & 0xfffffff) * 272;
                            if (v39 == v40) break;
                            v23 = (struct s_142146a70_35 *)(v39 + 16);
                            v10 = v26;
                            v24 = v40 + 16;
                        }
                    }
                }
            }
        }
    }
    sub_140240750(a3, local_68, 0x88d71bba, 1, 0);
    *(uint64_u *)a2 = *(uint64_u *)local_68;
    return;
}
