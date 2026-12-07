#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438cef00.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/camera/camera_1430af060.h"

int32_t sub_1438cef00(struct s_1438cef00_0 *a1, void *a2, void *a3, uint8_t a4)
{
    void *rsi;
    uint32_t v1, v2, v3, v24;
    int32_t v4, v7, v11, v16, v19, v21, v25;
    uint64_t v5, v6, v8, v12, v13, v14, v17, v18, v20, v22, v26, v27;
    struct s_1438cef00_32 *v9;
    bool v10;
    struct s_1438cef00_33 *v15;
    struct s_1438cef00_34 *v23;
    uint8_t local_158[304];

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 == 9) {
        v2 = 55;
        v3 = 0;
        *(uint32_u *)a2 = v2;
        return v3;
    }
    if (v1 != 33) {
        if (v1 != 30) {
            v2 = 1;
            v3 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
            *(uint32_u *)a2 = v2;
            return v3;
        }
        v4 = a1->f0x68_32;
        if (v4 < 1) {
            v2 = 55;
            v3 = 0;
            *(uint32_u *)a2 = v2;
            return v3;
        }
        v5 = (int64_t)v4 + 1;
        v6 = v5;
        v7 = 0;
        do {
            v8 = *(uint64_u *)((void *)a1 + (v6 << 3) + 16);
            if (v8 != 0) {
                *(uint64_u *)(local_158 + ((int64_t)v7 << 3) + 40) = v8;
                v7 = v7 + 1;
            }
            v6 = v6 - 1;
        } while (v6 > 1);
        while (v7 != 0) {
            v9 = *(ptr_u *)(local_158 + ((int64_t)v7 << 3) + 32);
            if ((v9->f0xd0_32 & 0x7ff) == 13) {
                v10 = sub_1416a4a50(v9) != (uint64_t)a3;
                if ((uint8_t)sub_14134c740(v9, v10, 0, 0, 0) == 0) {
                    v2 = 146;
                    v3 = 0;
                    *(uint32_u *)a2 = v2;
                    return v3;
                }
                rsi = NULL;
                v2 = 1;
                v3 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
                *(uint32_u *)a2 = v2;
                return v3;
            }
            v11 = v9->f0x68_32;
            v7 = v7 - 1;
            if (v11 < 1) continue;
            v12 = (int64_t)v11 + 1;
            do {
                v13 = *(uint64_u *)((void *)v9 + (v12 << 3) + 16);
                if (v13 != 0) {
                    *(uint64_u *)(local_158 + ((int64_t)v7 << 3) + 40) = v13;
                    v7 = v7 + 1;
                }
                v12 = v12 - 1;
            } while (v12 > 1);
        }
        if (a4 == 0) {
            v2 = 55;
            v3 = 0;
            *(uint32_u *)a2 = v2;
            return v3;
        }
        rsi = NULL;
        do {
            v14 = *(uint64_u *)((void *)a1 + (v5 << 3) + 16);
            if (v14 != 0) {
                *(uint64_u *)(local_158 + ((int64_t)(int32_t)(uint64_t)rsi << 3) + 40) = v14;
                rsi = (void *)(uint64_t)((uint32_t)(uint64_t)rsi + 1);
            }
            v5 = v5 - 1;
        } while (v5 > 1);
        if ((uint32_t)(uint64_t)rsi == 0) {
            v2 = 55;
            v3 = 0;
            *(uint32_u *)a2 = v2;
            return v3;
        }
        do {
            v15 = *(ptr_u *)(local_158 + ((int64_t)(int32_t)(uint64_t)rsi << 3) + 32);
            if ((v15->f0xd0_32 & 0x7ff) == 347) {
                v2 = 1;
                v3 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
                *(uint32_u *)a2 = v2;
                return v3;
            }
            v16 = v15->f0x68_32;
            rsi = (void *)(uint64_t)((uint32_t)(uint64_t)rsi - 1);
            if (v16 < 1) continue;
            v17 = (int64_t)v16 + 1;
            do {
                v18 = *(uint64_u *)((void *)v15 + (v17 << 3) + 16);
                if (v18 != 0) {
                    *(uint64_u *)(local_158 + ((int64_t)(int32_t)(uint64_t)rsi << 3) + 40) = v18;
                    rsi = (void *)(uint64_t)((uint32_t)(uint64_t)rsi + 1);
                }
                v17 = v17 - 1;
            } while (v17 > 1);
        } while ((uint32_t)(uint64_t)rsi != 0);
        v2 = 55;
        v3 = 0;
        *(uint32_u *)a2 = v2;
        return v3;
    }
    v19 = a1->f0x68_32;
    if (v19 < 1) {
        v2 = 1;
        v3 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
        *(uint32_u *)a2 = v2;
        return v3;
    }
    v20 = (int64_t)v19 + 1;
    v21 = 0;
    do {
        v22 = *(uint64_u *)((void *)a1 + (v20 << 3) + 16);
        if (v22 != 0) {
            *(uint64_u *)(local_158 + ((int64_t)v21 << 3) + 40) = v22;
            v21 = v21 + 1;
        }
        v20 = v20 - 1;
    } while (v20 > 1);
    if (v21 == 0) {
        v2 = 1;
        v3 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
        *(uint32_u *)a2 = v2;
        return v3;
    }
    for (;;) {
        v23 = *(ptr_u *)(local_158 + ((int64_t)v21 << 3) + 32);
        v24 = v23->f0xd0_32 & 0x7ff;
        if (v24 == 356) break;
        v25 = v23->f0x68_32;
        v21 = v21 - 1;
        if (v25 < 1) goto continue_b45;
        v26 = (int64_t)v25 + 1;
        do {
            v27 = *(uint64_u *)((void *)v23 + (v26 << 3) + 16);
            if (v27 != 0) {
                *(uint64_u *)(local_158 + ((int64_t)v21 << 3) + 40) = v27;
                v21 = v21 + 1;
            }
            v26 = v26 - 1;
        } while (v26 > 1);
    continue_b45:
        if (v21 == 0) {
            v2 = 1;
            v3 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
            *(uint32_u *)a2 = v2;
            return v3;
        }
    }
    if ((uint8_t)sub_1430af4e0(v23, 1, 255, v24) == 0) {
        v2 = 55;
        v3 = 0;
        *(uint32_u *)a2 = v2;
        return v3;
    }
    rsi = a2;
    v2 = 1;
    v3 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
    *(uint32_u *)a2 = v2;
    return v3;
}
