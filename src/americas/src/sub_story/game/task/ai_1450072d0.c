#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1450072d0.h"
#include "americas/src/sub_story/game/task/ai_140140e40.h"

void sub_1450072d0(struct s_1450072d0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    void *v1, *v9, *v11, *v19, *v21, *v29;
    uint32_t v2, v3, v4, v10, v12, v13, v14, v20, v22, v23, v24, v30;
    uint64_t v5, v6, v7, v8, v15, v16, v17, v18, v25, v26, v27, v28;

    if (a2 != 0) {
        v1 = (void *)a1->f0x58_64;
        v2 = a1->f0x50_32 << 4;
        if (v2 == 0) {
            v3 = 0;
        } else {
            v3 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) break;
                v4 = v3 + 1;
                if (v2 == v4) {
                    v3 = v2;
                    break;
                }
                v3 = v4;
            }
        }
        v5 = (uint64_t)v2 * 9;
        v6 = (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3);
        if (v6 != v5) {
            v7 = v5 + 16;
            v8 = v6 + 16;
            do {
                v9 = v1 + v8;
                sub_140140e40(a1, *(uint32_u *)v9, *(uint32_u *)(v9 + 4));
                if (v3 == v2) {
                    v10 = v2;
                    goto continue_b9;
                }
                v10 = v3 + 1;
                for (;;) {
                    if (v10 >= v2) {
                        if (v10 == v2) {
                            v10 = v2;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v10 >> 4) * 144 + (v10 & 0xf)))) break;
                    v10 = v10 + 1;
                }
            continue_b9:
                v8 = (uint64_t)(v10 >> 4) * 144 + ((uint64_t)(v10 & 0xf) << 3) + 16;
                v3 = v10;
            } while (v8 != v7);
        }
    }
    if (a3 != 0) {
        v11 = (void *)a1->f0x68_64;
        v12 = a1->f0x60_32 << 4;
        if (v12 == 0) {
            v13 = 0;
        } else {
            v13 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v13 >> 4) * 144 + (v13 & 0xf)))) break;
                v14 = v13 + 1;
                if (v12 == v14) {
                    v13 = v12;
                    break;
                }
                v13 = v14;
            }
        }
        v15 = (uint64_t)v12 * 9;
        v16 = (uint64_t)(v13 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3);
        if (v16 != v15) {
            v17 = v15 + 16;
            v18 = v16 + 16;
            do {
                v19 = v11 + v18;
                sub_140140e40(a1, *(uint32_u *)v19, *(uint32_u *)(v19 + 4));
                if (v13 == v12) {
                    v20 = v12;
                    goto continue_b31;
                }
                v20 = v13 + 1;
                for (;;) {
                    if (v20 >= v12) {
                        if (v20 == v12) {
                            v20 = v12;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v20 >> 4) * 144 + (v20 & 0xf)))) break;
                    v20 = v20 + 1;
                }
            continue_b31:
                v18 = (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 16;
                v13 = v20;
            } while (v18 != v17);
        }
    }
    if (a4 == 0) {
        return;
    }
    v21 = (void *)a1->f0x78_64;
    v22 = a1->f0x70_32 << 4;
    if (v22 == 0) {
        v23 = 0;
    } else {
        v23 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v23 >> 4) * 144 + (v23 & 0xf)))) break;
            v24 = v23 + 1;
            if (v22 == v24) {
                v23 = v22;
                break;
            }
            v23 = v24;
        }
    }
    v25 = (uint64_t)v22 * 9;
    v26 = (uint64_t)(v23 >> 4) * 144 + ((uint64_t)(v23 & 0xf) << 3);
    if (v26 == v25) {
        return;
    }
    v27 = v25 + 16;
    v28 = v26 + 16;
    for (;;) {
        v29 = v21 + v28;
        sub_140140e40(a1, *(uint32_u *)v29, *(uint32_u *)(v29 + 4));
        if (v23 == v22) {
            v30 = v22;
        } else {
            v30 = v23 + 1;
            for (;;) {
                if (v30 >= v22) {
                    if (v30 == v22) {
                        v30 = v22;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v30 >> 4) * 144 + (v30 & 0xf)))) break;
                v30 = v30 + 1;
            }
        }
        v28 = (uint64_t)(v30 >> 4) * 144 + ((uint64_t)(v30 & 0xf) << 3) + 16;
        if (v28 == v27) break;
        v23 = v30;
    }
    return;
}
