#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14193af00.h"
#include "americas/src/sub_story/game/frontend/frontend_140113f50.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"

int32_t sub_14193af00(struct s_14193af00_0 *a1)
{
    int32_t v1, v3, v4, v5, v6, v7, v13, v18, v23;
    void *v2, *v12, *v14, *v21;
    uint64_t v8, v9, v10, v11, v15, v16, v17, v20, v22, v24;
    uint16_t v19;

    v1 = a1->f0x0_32;
    v3 = v1 << 4;
    v2 = (void *)a1->f0x8_64;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1040 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v6 = v3;
                goto L_b7;
            }
            v4 = v5;
        }
    }
    if (v4 == v3) {
        v6 = v3;
    } else {
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1040 + (v4 & 0xf)))) {
                v6 = v4;
                goto L_b7;
            }
            v7 = v4 + 1;
            v4 = v7;
        } while (v3 != v4);
        v6 = v3;
    }
L_b7:
    v8 = (uint64_t)(v1 & 0xfffffff) * 1040;
    v9 = (uint64_t)(v6 >> 4) * 1040 + ((v6 & 0xf) << 6);
    if (v9 != v8) {
        v10 = v8 + 16;
        v11 = v9 + 16;
        do {
            v12 = v2 + v11;
            v13 = *(uint32_u *)v12;
            if (v13 <= 113) {
                v14 = v12 + 8;
                if ((*(uint8_t *)v14 & 0x40) != 0) {
                    v15 = (uint64_t)a1 + ((uint64_t)(v13 >> 5) << 2) + 32;
                    *(uint32_u *)v15 = *(uint32_u *)v15 | ((uint32_t)1 << ((uint8_t)v13 & 0x1f));
                }
                if ((uint8_t)sub_14193b100(v14, 0) != 0) {
                    v16 = (uint64_t)a1 + ((uint64_t)(v13 >> 5) << 2) + 48;
                    *(uint32_u *)v16 = *(uint32_u *)v16 | ((uint32_t)1 << ((uint8_t)v13 & 0x1f));
                }
                if ((uint8_t)sub_14193b150(v14, 0) != 0) {
                    v17 = (uint64_t)a1 + ((uint64_t)(v13 >> 5) << 2) + 64;
                    *(uint32_u *)v17 = *(uint32_u *)v17 | ((uint32_t)1 << ((uint8_t)v13 & 0x1f));
                }
            }
            if (v6 == v3) {
                v18 = v3;
                goto continue_b19;
            }
            v18 = v6 + 1;
            for (;;) {
                if (v18 >= v3) {
                    if (v18 == v3) {
                        v18 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v18 >> 4) * 1040 + (v18 & 0xf)))) break;
                v18 = v18 + 1;
            }
        continue_b19:
            v11 = (uint64_t)(v18 >> 4) * 1040 + ((v18 & 0xf) << 6) + 16;
            v6 = v18;
        } while (v11 != v10);
    }
    v19 = a1->f0x18_16;
    if (v19 == 0) {
        v20 = v19;
    } else {
        v21 = (void *)a1->f0x10_64;
        v20 = (uint32_t)v19 << 2;
        v22 = 0;
        do {
            v23 = *(uint32_u *)(v21 + v22);
            v22 = v22 + 4;
            v24 = (uint64_t)a1 + ((uint64_t)(v23 >> 5) << 2) + 80;
            *(uint32_u *)v24 = *(uint32_u *)v24 | ((uint32_t)1 << ((uint8_t)v23 & 0x1f));
        } while (v20 != v22);
    }
    return v20;
}

int8_t sub_14193b100(struct s_14193b100_0 *a1, uint32_t a2)
{
    int8_t v1;
    uint8_t v2, v3;
    uint16_t v4;
    void *v5;
    uint64_t v6, v7;
    bool v8;

    v1 = a1->f0x0_32;
    if ((v1 & 1) != 0) {
        return 1;
    }
    v2 = a2 == 0;
    v3 = v2;
    if (__builtin_expect(!!(((v1 > -1) | v2) != 0), 0)) {
        return 0;
    }
    v4 = a1->f0x10_16;
    if (v4 != 0) {
        v5 = (void *)a1->f0x8_64;
        v6 = (uint64_t)v4 - 1;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(v5 + (v7 << 2)) == a2;
            v3 = v8;
            if (v8) {
                return v3;
            }
            if (v6 == v7) {
                return v3;
            }
            v7 = v7 + 1;
        }
    }
    return 0;
}

int8_t sub_14193b150(struct s_14193b150_0 *a1, uint32_t a2)
{
    uint16_t v1, v4;
    uint8_t v2, v3;
    void *v5;
    uint64_t v6, v7;
    bool v8;

    v1 = a1->f0x0_32;
    if ((v1 >> 8) & 1) {
        return 1;
    }
    v2 = a2 == 0;
    v3 = v2;
    if (__builtin_expect(!!((((int8_t)v1 > -1) | v2) != 0), 0)) {
        return 0;
    }
    v4 = a1->f0x20_16;
    if (v4 != 0) {
        v5 = (void *)a1->f0x18_64;
        v6 = (uint64_t)v4 - 1;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(v5 + (v7 << 2)) == a2;
            v3 = v8;
            if (v8) {
                return v3;
            }
            if (v6 == v7) {
                return v3;
            }
            v7 = v7 + 1;
        }
    }
    return 0;
}
