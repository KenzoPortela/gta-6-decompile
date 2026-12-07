#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411cf530.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc690.h"
#include "americas/src/sub_story/game/audio/audio_1411cf9d0.h"
#include "americas/src/sub_story/game/audio/audio_1414bc900.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee0c20.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145b58820.h"

int32_t sub_1411cf530(void *a1)
{
    struct s_144079490_0 *v1;
    uint64_t v2, v4, v5, v8, v9, v14, v15, v33, v34, v35;
    uint16_t v3, v7, v32;
    struct s_142ee0ca0_0 *v6;
    int64_t v10;
    struct s_1414bc900_0 *v11;
    void *v12, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30,
        *v31;
    uint32_t v13;
    uint8_t local_50[41];

    v1 = *(ptr_u *)&g_14abcd240;
    *(uint32_u *)local_50 = 0;
    *(uint64_u *)&local_50[8] = 0;
    *(uint32_u *)&local_50[16] = 0;
    *(uint128_u *)&local_50[24] = 0;
    *(uint8_t *)&local_50[40] = 0;
    v2 = sub_145b58820(v1, a1, 0, local_50);
    if ((uint8_t)v2 != 0) {
        v3 = *(uint16_u *)&local_50[16];
        *(uint8_t *)&g_147ed5100 = 1;
        if (v3 != 0) {
            v4 = 0;
            v5 = 0;
            do {
                v6 = (struct s_142ee0ca0_0 *)sub_1411cf810(*(uint32_u *)(*(uint64_u *)&local_50[8] + v4));
                if (v6 != NULL) {
                    sub_142ee0ca0(v6, *(uint64_u *)&local_50[8] + v4);
                } else {
                    v7 = *(uint16_u *)&g_14aa552b0;
                    if (__builtin_expect(!!(v7 == *(uint16_u *)&g_14aa552b2), 0)) {
                        sub_1411cf890((uint64_t)v7 + 16, v7);
                        v8 = *(uint16_u *)&g_14aa552b0;
                    } else {
                        v8 = v7;
                    }
                    v9 = *(uint64_u *)&local_50[8];
                    *(uint16_u *)&g_14aa552b0 = v8 + 1;
                    sub_1411cf7b0(((uint32_t)((uint64_t)(uint16_t)v8 * 3) << 3) + *(uint64_u *)&g_14aa552a8, v9 + v4);
                }
                v5 = v5 + 1;
                v4 = v4 + 24;
            } while (v5 < *(uint16_u *)&local_50[16]);
        }
        v10 = *(uint16_u *)&g_14aa552b0;
        v11 = *(ptr_u *)&g_14aa552a8;
        sub_1414bc900(v11, (void *)v11 + v10 * 24, v10);
        *(uint8_t *)&g_147ed5100 = 0;
    }
    v12 = *(ptr_u *)&local_50[32];
    v13 = *(uint32_u *)&local_50[24];
    if (__builtin_expect(!!(v13 != 0), 0)) {
        v14 = (uint64_t)v13 * 272;
        v15 = 0;
        do {
            v16 = v12 + v15;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v16 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v16 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v16 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v16 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v16 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v16 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v16 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v16 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v16 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v16 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v16 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v16 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v16 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v16 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v16 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v15 = v15 + 272;
        } while (v14 != v15);
        v12 = *(ptr_u *)&local_50[32];
    }
    *(uint32_u *)&local_50[28] = 0;
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        sub_144d9c130(v12);
    }
    *(uint32_u *)&local_50[24] = 0;
    *(uint64_u *)&local_50[32] = 0;
    v32 = *(uint16_u *)&local_50[18];
    if (v32 == 0) {
        return v2;
    }
    v33 = *(uint64_u *)&local_50[8];
    v34 = (uint64_t)((uint32_t)v32 << 3) * 3;
    v35 = 0;
    do {
        sub_1411cf9d0(v33 + v35);
        v35 = v35 + 24;
    } while (v34 != v35);
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    return v2;
}

void sub_1411cf7b0(struct s_1411cf7b0_0 *a1, struct s_1411cf7b0_1 *a2)
{
    uint64_t v1;

    a1->f0x0_32 = a2->f0x0_32;
    if (__builtin_expect(!!(a1->f0x12_16 != 0), 0)) {
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x10_32 = a2->f0x10_32;
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    return;
}

void *sub_1411cf810(uint32_t a1)
{
    void *v1, *v3;
    uint16_t v2;
    uint64_t v4, v5;
    uint32_t v6, v7;
    bool v8;
    uint32_t local_28;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = NULL;
    } else {
        sub_140ddc690(&local_28);
        v2 = *(uint16_u *)&g_14aa552b0;
        local_28 = a1;
        if (v2 == 0) {
            v1 = NULL;
            sub_1411cf9d0(&local_28);
            return v1;
        }
        v3 = *(ptr_u *)&g_14aa552a8;
        v4 = 0;
        v5 = (uint32_t)v2 - 1;
        for (;;) {
            v6 = (uint32_t)(v4 + v5) >> 1;
            v1 = v3 + (uint64_t)v6 * 24;
            v7 = *(uint32_u *)v1;
            v8 = v7 < a1;
            if (v7 == a1) break;
            if (v8) {
                v4 = v6 + 1;
            } else {
                v5 = v6 - 1;
            }
            if ((int32_t)v4 > (int32_t)v5) {
                v1 = NULL;
                sub_1411cf9d0(&local_28);
                return v1;
            }
        }
        sub_1411cf9d0(&local_28);
    }
    return v1;
}

void sub_1411cf890(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3, v5, v10, v13, v14, v15, v17, v20;
    struct s_1411cf890_32 *v2, *v8, *v19;
    struct s_1411cf890_33 *v4, *v7;
    void *v6, *v12;
    uint16_t v9, v11, v18;
    struct s_140ddc690_0 *v16;
    uint32_t local_44;

    v1 = a1;
    v2 = *(ptr_u *)&g_14aa552a8;
    local_44 = a1;
    v3 = (v1 << 3) + (v1 << 4);
    v4 = (struct s_1411cf890_33 *)sub_144d9c140(8, v3);
    v5 = a2;
    if (a2 != 0) {
        v6 = (void *)v2 + v5 * 24;
        v7 = v4;
        v8 = v2;
        do {
            if (v7 == NULL) goto continue_b7;
            v7->f0x0_32 = v8->f0x0_32;
            v7->f0x8_64 = 0;
            v7->f0x10_32 = 0;
            v9 = v8->f0x10_16;
            if (v9 == 0) goto continue_b7;
            v7->f0x10_16 = v9;
            v7->f0x12_16 = v9;
            v10 = sub_144d9c140(8, (uint32_t)v9 << 3);
            v7->f0x8_64 = v10;
            v11 = v7->f0x10_16;
            if (v11 == 0) goto continue_b7;
            v12 = (void *)v8->f0x8_64;
            v13 = (uint32_t)v11 << 3;
            v14 = 0;
            do {
                *(uint64_u *)(v10 + v14) = *(uint64_u *)(v12 + v14);
                v14 = v14 + 8;
            } while (v13 != v14);
        continue_b7:
            v8 = (void *)v8 + 24;
            v7 = (void *)v7 + 24;
        } while (v8 != v6);
    }
    if (__builtin_expect(!!(a2 != a1), 1)) {
        v15 = (v5 << 3) + (v5 << 4);
        v16 = (void *)v4 + v15;
        v17 = v3 - v15;
        do {
            if (v16 != NULL) {
                sub_140ddc690(v16);
            }
            v16 = (void *)v16 + 24;
            v17 = v17 - 24;
        } while (v17 != 0);
    }
    v18 = *(uint16_u *)&g_14aa552b2;
    if (v18 != 0) {
        v19 = v2;
        v20 = (uint64_t)((uint32_t)v18 << 3) * 3;
        do {
            sub_1411cf9d0(v19);
            v19 = (void *)v19 + 24;
            v20 = v20 - 24;
        } while (v20 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint16_u *)&g_14aa552b2 = a1;
    *(ptr_u *)&g_14aa552a8 = v4;
    return;
}
