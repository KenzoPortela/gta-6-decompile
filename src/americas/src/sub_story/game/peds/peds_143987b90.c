#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143987b90.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/control/control_141a1a290.h"
#include "americas/src/sub_story/game/peds/peds_143987ab0.h"
#include "americas/src/sub_story/game/network/network_143b273a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14550d550.h"

void sub_143987b90(struct s_143987b90_0 *a1, struct s_143987c10_2 *a2)
{
    struct s_1401ee370_0 *v1;
    struct s_1401ee370_0 *v2;

    v1 = (struct s_1401ee370_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_1401ee370(v1) != 0) {
            if ((uint8_t)sub_143987c10(a1, 0, a2) == 0) {
                sub_143987ab0(a1, 0);
            }
        }
    }
    v2 = (struct s_1401ee370_0 *)a1->f0x18_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_1401ee370(v2) != 0) {
            if ((uint8_t)sub_143987c10(a1, 1, a2) == 0) {
                sub_143987ab0(a1, 1); return;
            }
        }
    }
    return;
}

int8_t sub_143987c10(struct s_143987c10_0 *a1, uint32_t a2, struct s_143987c10_2 *a3)
{
    int32_t v1, v9, v10, v28, v29;
    void *v2, *v11, *v15, *v20, *v24, *v30;
    int64_t v3, v12, v19, v21, v31;
    struct s_143987c10_32 *v4;
    uint32_t v5, v13, v14, v22, v23;
    uint64_t v6, v7, v8, v16, v17, v18, v25, v26, v27;

    v1 = a1->f0xb8_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)a1->f0xb0_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if (__builtin_expect(!!(v1 == v3), 0)) {
            return 0;
        }
    }
    if (a3 == NULL) {
        for (;;) {
            v5 = v4->f0x0_32;
            if (a2 != 1) {
                v6 = sub_143987e70(v5);
            } else {
                v6 = sub_143987ed0(v5);
            }
            if ((uint8_t)v6 != 0) {
                v7 = a1->f0x8_64 & 0xfffffffffffffff0;
                if (v7 != 0) {
                    if ((uint8_t)sub_14550d550(*(uint32_u *)(v7 + 52), *(uint32_u *)(v7 + 156)) != 0) {
                        v8 = sub_143b27600(a1->f0xb0_64, a1->f0xb8_32, v5);
                        if ((uint8_t)v8 != 0) {
                            return 1;
                        }
                    }
                }
            }
            v4 = (struct s_143987c10_32 *)v4->f0x18_64;
            if (v4 != NULL) goto continue_b49;
            v9 = a1->f0xb8_32;
            v10 = (uint32_t)v3 + 1;
            if (v10 >= v9) {
                return 0;
            }
            v11 = (void *)a1->f0xb0_64;
            v12 = (int64_t)v10 + 1;
            for (;;) {
                v4 = *(ptr_u *)(v11 + (v12 << 3) - 8);
                if (v4 != NULL) break;
                if (v12 < v9) {
                    v12 = v12 + 1;
                } else {
                    break;
                }
            }
            v3 = v12 - 1;
        continue_b49:
            if (v4 == NULL) {
                return 0;
            }
        }
    }
    if (a2 != 1) {
        for (;;) {
            v13 = v4->f0x0_32;
            v14 = a3->f0x4_32;
            if (v14 != 0) {
                v15 = (void *)a3->f0x8_64;
                v16 = (uint64_t)v14 << 2;
                v17 = 0;
                do {
                    if (*(uint32_u *)(v15 + v17) == v13) goto L_b31;
                    v17 = v17 + 4;
                } while (v16 != v17);
            }
            if ((uint8_t)sub_143987e70(v13) != 0) {
                v18 = a1->f0x8_64 & 0xfffffffffffffff0;
                if (v18 != 0) {
                    if ((uint8_t)sub_14550d550(*(uint32_u *)(v18 + 52), *(uint32_u *)(v18 + 156)) != 0) {
                        v8 = sub_143b27600(a1->f0xb0_64, a1->f0xb8_32, v13);
                        if ((uint8_t)v8 != 0) {
                            return 1;
                        }
                    }
                }
            }
        L_b31:
            v4 = (struct s_143987c10_32 *)v4->f0x18_64;
            if (v4 != NULL) continue;
            v19 = (int32_t)a1->f0xb8_32;
            v20 = (void *)a1->f0xb0_64;
            v21 = (int32_t)v3;
            do {
                v3 = v21 + 1;
                if (v3 >= v19) {
                    return 0;
                }
                v4 = *(ptr_u *)(v20 + (v21 << 3) + 8);
                v21 = v3;
            } while (v4 == NULL);
        }
    }
    do {
        v22 = v4->f0x0_32;
        v23 = a3->f0x4_32;
        if (v23 != 0) {
            v24 = (void *)a3->f0x8_64;
            v25 = (uint64_t)v23 << 2;
            v26 = 0;
            do {
                if (*(uint32_u *)(v24 + v26) == v22) goto L_b15;
                v26 = v26 + 4;
            } while (v25 != v26);
        }
        if ((uint8_t)sub_143987ed0(v22) != 0) {
            v27 = a1->f0x8_64 & 0xfffffffffffffff0;
            if (v27 != 0) {
                if ((uint8_t)sub_14550d550(*(uint32_u *)(v27 + 52), *(uint32_u *)(v27 + 156)) != 0) {
                    v8 = sub_143b27600(a1->f0xb0_64, a1->f0xb8_32, v22);
                    if ((uint8_t)v8 != 0) {
                        return 1;
                    }
                }
            }
        }
    L_b15:
        v4 = (struct s_143987c10_32 *)v4->f0x18_64;
        if (v4 != NULL) continue;
        v28 = a1->f0xb8_32;
        v29 = (uint32_t)v3 + 1;
        if (v29 >= v28) {
            return 0;
        }
        v30 = (void *)a1->f0xb0_64;
        v31 = (int64_t)v29 + 1;
        for (;;) {
            v4 = *(ptr_u *)(v30 + (v31 << 3) - 8);
            if (v4 != NULL) break;
            if (v31 < v28) {
                v31 = v31 + 1;
            } else {
                break;
            }
        }
        v3 = v31 - 1;
    } while (v4 != NULL);
    return 0;
}

int32_t sub_143987e70(uint32_t a1)
{
    uint16_t v1;
    struct s_143987e70_32 *v2, *v4;
    uint64_t v3;
    int64_t v5;
    void *v6, *v7;

    v1 = *(uint16_u *)&g_1492e2810;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1492e2808;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = (void *)v4 + v3 * 56;
        if (*(uint32_u *)v6 < a1) {
            v3 = ~v3 + v5;
            v4 = v6 + 56;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 56 && v4->f0x0_32 == a1) {
        v7 = (void *)v4->f0x28_64;
        if (v7 != NULL) {
            return sub_143b27790(v7);
        }
    }
    return 0;
}

int32_t sub_143987ed0(uint32_t a1)
{
    uint16_t v1;
    struct s_143987ed0_32 *v2, *v4;
    uint64_t v3;
    int64_t v5;
    void *v6, *v7;

    v1 = *(uint16_u *)&g_1492e2810;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1492e2808;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = (void *)v4 + v3 * 56;
        if (*(uint32_u *)v6 < a1) {
            v3 = ~v3 + v5;
            v4 = v6 + 56;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 56 && v4->f0x0_32 == a1) {
        v7 = (void *)v4->f0x28_64;
        if (v7 != NULL) {
            return sub_143b276f0(v7);
        }
    }
    return 0;
}
