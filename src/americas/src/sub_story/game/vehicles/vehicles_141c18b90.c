#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c18b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c18e90.h"

uint64_t sub_141c18b90(struct s_141c18b90_0 *a1)
{
    uint32_t v1, v3, v4, v5, v10, v11, v12, v14, v15, v16, v21, v22, v23, v25, v26, v27, v33;
    void *v2, *v13, *v24;
    uint64_t v6, v7, v8, v9, v17, v18, v19, v20, v28, v29, v30, v31, v32;

    v1 = a1->f0x90_32;
    v2 = (void *)a1->f0x98_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1168 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 1168;
    v7 = (uint64_t)(v4 >> 4) * 1168 + (v4 & 0xf) * 72;
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        do {
            v10 = *(uint32_u *)(v2 + v9 + 60);
            if (v10 != 0) {
                sub_141c18e90(v10);
            }
            if (v4 == v3) {
                v11 = v3;
                goto continue_b11;
            }
            v11 = v4 + 1;
            for (;;) {
                if (v11 >= v3) {
                    if (v11 == v3) {
                        v11 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 1168 + (v11 & 0xf)))) break;
                v11 = v11 + 1;
            }
        continue_b11:
            v9 = (uint64_t)(v11 >> 4) * 1168 + (v11 & 0xf) * 72 + 16;
            v4 = v11;
        } while (v9 != v8);
    }
    v12 = a1->f0xa0_32;
    v13 = (void *)a1->f0xa8_64;
    v14 = v12 << 4;
    if (v14 == 0) {
        v15 = 0;
    } else {
        v15 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v15 >> 4) * 1296 + (v15 & 0xf)))) break;
            v16 = v15 + 1;
            if (v14 == v16) {
                v15 = v14;
                break;
            }
            v15 = v16;
        }
    }
    v17 = (uint64_t)(v12 & 0xfffffff) * 1296;
    v18 = (uint64_t)(v15 >> 4) * 1296 + (v15 & 0xf) * 80;
    if (v18 != v17) {
        v19 = v17 + 16;
        v20 = v18 + 16;
        do {
            v21 = *(uint32_u *)(v13 + v20 + 76);
            if (v21 != 0) {
                sub_141c18e90(v21);
            }
            if (v15 == v14) {
                v22 = v14;
                goto continue_b27;
            }
            v22 = v15 + 1;
            for (;;) {
                if (v22 >= v14) {
                    if (v22 == v14) {
                        v22 = v14;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v22 >> 4) * 1296 + (v22 & 0xf)))) break;
                v22 = v22 + 1;
            }
        continue_b27:
            v20 = (uint64_t)(v22 >> 4) * 1296 + (v22 & 0xf) * 80 + 16;
            v15 = v22;
        } while (v20 != v19);
    }
    v23 = a1->f0xb0_32;
    v24 = (void *)a1->f0xb8_64;
    v25 = v23 << 4;
    if (v25 == 0) {
        v26 = 0;
    } else {
        v26 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 784 + (v26 & 0xf)))) break;
            v27 = v26 + 1;
            if (v25 == v27) {
                v26 = v25;
                break;
            }
            v26 = v27;
        }
    }
    v28 = (uint64_t)(v23 & 0xfffffff) * 784;
    v29 = (uint64_t)(v26 >> 4) * 784;
    v30 = v29 + (v26 & 0xf) * 48;
    if (v30 == v28) {
        return v29;
    }
    v31 = v28 + 16;
    v32 = v30 + 16;
    do {
        v33 = *(uint32_u *)(v24 + v32 + 40);
        if (v33 != 0) {
            sub_141c18e90(v33);
        }
        if (v26 == v25) {
            v29 = v25;
            goto continue_b42;
        }
        v29 = v26 + 1;
        for (;;) {
            if ((uint32_t)v29 >= v25) {
                if ((uint32_t)v29 == v25) {
                    v29 = v25;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)((uint32_t)v29 >> 4) * 784 + ((uint32_t)v29 & 0xf)))) break;
            v29 = (uint32_t)v29 + 1;
        }
    continue_b42:
        v32 = (uint64_t)((uint32_t)v29 >> 4) * 784 + ((uint32_t)v29 & 0xf) * 48 + 16;
        v26 = v29;
    } while (v32 != v31);
    return v29;
}
