#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e5bd0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/renderer/renderer_1410107b0.h"
#include "americas/src/sub_story/game/scene/scene_141010d30.h"
#include "americas/src/sub_story/game/network/network_141010e60.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

void sub_1454e5bd0(struct s_1454e5bd0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v9, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    void *v2;
    uint64_t v6, v11, v26;
    struct s_1454e5bd0_32 *v7;
    struct s_1454e5bd0_33 *v10;
    int32_t v12;

    v1 = a1->f0x2940_32;
    v2 = (void *)a1->f0x2948_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 272) {
        a1->f0x2958_8 = 0;
        return;
    }
    v7 = v2 + (v6 + 16);
    v8 = v3;
    v9 = v1;
    do {
        v10 = (struct s_1454e5bd0_33 *)v7->f0x8_64;
        v11 = sub_144dc06c0(v10->f0xc_32);
        if ((v10->f0x14_8 & 2) == 0) {
            if ((uint32_t)v11 <= *(uint32_u *)&g_14875e520) {
                v12 = v10->f0x10_32;
                if (a1->f0x2958_8 == 1) {
                    if (v12 < 2 || (uint32_t)v11 > *(uint32_u *)&g_14875e518) {
                        sub_141010d30(v10, 0);
                        if (v4 != v8) {
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
                                v13 = v4 + 1;
                                if (v8 == v13) {
                                    v4 = v8;
                                    break;
                                }
                                v4 = v13;
                            }
                        }
                        sub_141010e60((void *)a1 + 0x2940, v4);
                        v14 = a1->f0x2940_32;
                        v2 = (void *)a1->f0x2948_64;
                        v15 = v14 << 4;
                        if (v4 == v15) {
                            v9 = v14;
                            v8 = v4;
                            goto continue_b16;
                        }
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
                                v9 = v14;
                                v8 = v15;
                                goto continue_b16;
                            }
                            v16 = v4 + 1;
                            if (v15 == v16) {
                                v8 = v15;
                                v9 = v14;
                                v4 = v8;
                                goto continue_b16;
                            }
                            v4 = v16;
                        }
                    }
                } else if (v12 == 0 && (uint32_t)v11 > *(uint32_u *)&g_14875e51c) {
                    sub_141010d30(v10, 0);
                    if (v4 != v8) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
                            v17 = v4 + 1;
                            if (v8 == v17) {
                                v4 = v8;
                                break;
                            }
                            v4 = v17;
                        }
                    }
                    sub_141010e60((void *)a1 + 0x2940, v4);
                    v18 = a1->f0x2940_32;
                    v2 = (void *)a1->f0x2948_64;
                    v19 = v18 << 4;
                    if (v4 == v19) {
                        v9 = v18;
                        v8 = v4;
                        goto continue_b16;
                    }
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
                            v9 = v18;
                            v8 = v19;
                            goto continue_b16;
                        }
                        v20 = v4 + 1;
                        if (v19 == v20) {
                            v8 = v19;
                            v9 = v18;
                            v4 = v8;
                            goto continue_b16;
                        }
                        v4 = v20;
                    }
                }
                if (v4 == v8) {
                    v8 = v4;
                    goto continue_b16;
                }
                for (;;) {
                    v21 = v4 + 1;
                    if (v21 >= v8) {
                        if (v21 == v8) {
                            v4 = v8;
                            goto continue_b16;
                        }
                        v4 = v21;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v21 >> 4) * 272 + (v21 & 0xf)))) {
                            v4 = v21;
                            goto continue_b16;
                        }
                        v4 = v21;
                    }
                }
            }
        }
        sub_141010d30(v10, 0);
        if (v4 != v8) {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
                v22 = v4 + 1;
                if (v8 == v22) {
                    v4 = v8;
                    break;
                }
                v4 = v22;
            }
        }
        sub_141010e60((void *)a1 + 0x2940, v4);
        v23 = a1->f0x2940_32;
        v2 = (void *)a1->f0x2948_64;
        v24 = v23 << 4;
        if (v4 == v24) {
            v9 = v23;
            v8 = v4;
        } else {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
                    v9 = v23;
                    v8 = v24;
                    break;
                }
                v25 = v4 + 1;
                if (v24 == v25) {
                    v8 = v24;
                    v9 = v23;
                    v4 = v8;
                    break;
                }
                v4 = v25;
            }
        }
    continue_b16:
        v26 = (uint8_t)(v4 << 4) + (uint64_t)(v4 >> 4) * 272;
        v7 = v2 + v26 + 16;
    } while (v26 != (uint64_t)(v9 & 0xfffffff) * 272);
    a1->f0x2958_8 = 0;
    return;
}
