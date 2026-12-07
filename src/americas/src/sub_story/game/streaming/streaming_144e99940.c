#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144e99940.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/script/script_145068250.h"

int32_t sub_144e99940(struct s_144e99940_0 *a1, struct s_144e99940_1 *a2, struct s_145068250_0 *a3, struct s_14005b720_0 *a4, uint64_t a5)
{
    struct s_144e99940_40 *v1;
    uint32_t v2, v3;
    void *v4, *v9, *v13, *v16, *v20, *v24, *v28;
    struct s_144e99940_33 *v5;
    struct s_144e99940_34 *v6;
    struct s_144e99940_35 *v7;
    uint8_t v8;
    uint64_t v10;
    struct s_144e99940_36 *v11;
    struct s_144e99940_37 *v12;
    bool v14;
    struct s_144e99940_38 *v15;
    uint128_t v17, v18, v21, v22, v25, v26;
    int32_t v19, v23, v27;

    v1 = (struct s_144e99940_40 *)a5;
    v2 = a1->f0x30_32;
    v3 = a2->f0x30_32;
    v4 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v5 = *(ptr_u *)(v4 + ((uint32_t)(uint16_t)v2 << 4));
    v6 = *(ptr_u *)(v4 + ((uint32_t)(uint16_t)v3 << 4));
    v7 = (struct s_144e99940_35 *)v5->f0x38_64;
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v8 = 1;
        v9 = NULL;
    } else {
        v10 = v7->f0x88_64;
        v11 = (struct s_144e99940_36 *)v7->f0xa8_64;
        if (__builtin_expect(!!(v10 == 0), 0)) {
            v9 = (void *)v11->f0x30_64;
            if ((v11->f0x52_8 & 0x20) != 0) goto L_b15;
        } else {
            if (__builtin_expect(!!((v11->f0x52_8 & 0x20) != 0), 1)) {
                v9 = NULL;
                goto L_b15;
            }
            v9 = NULL;
        }
        v12 = (struct s_144e99940_37 *)v5->f0x20_64;
        v8 = 1;
        if (v12 != NULL) {
            if ((v12->f0x26e_8 & 2) != 0) {
                v13 = (void *)v12->f0x528_64;
                if ((uint8_t)sub_144e99bf0(v12->f0x524_32, v13) != 0) goto L_b15;
            }
        }
        if (v10 != 0) {
            return sub_14005b720(a4, a3, (uint16_t)v2, v3);
        }
        goto L_b7;
    L_b15:
        if (v10 != 0) {
            return sub_14005b720(a4, a3, (uint16_t)v2, v3);
        }
        v8 = 0;
    }
L_b7:
    v14 = (uint16_t)(v3 ^ v2) == 0;
    if ((v14 & v8) != 0) {
        return sub_14005b720(a4, a3, (uint16_t)v2, v3);
    }
    v15 = (struct s_144e99940_38 *)v6->f0x38_64;
    if (__builtin_expect(!!(v15 != NULL), 1)) {
        if (__builtin_expect(!!(v15->f0x88_64 != 0), 1)) {
            return sub_14005b720(a4, a3, (uint16_t)v2, v3);
        }
        v16 = *(ptr_u *)(v15->f0xa8_64 + 48);
        if (v9 == NULL) goto L_b27;
        if (v16 != NULL) {
            v17 = v_fcmp_ole32x4(*(uint128_t *)v9, *(uint128_u *)(v16 + 16)) & v_fcmp_ole32x4(*(uint128_t *)v16, *(uint128_u *)(v9 + 16));
            v18 = (uint32_t)v17;
            if ((v_shuffle32x4(v18, v18, 0, 0, 0, 0) & v_shuffle32x4(v17, v17, 1, 1, 5, 5) & v_shuffle32x4(v17, v17, 2, 2, 6, 6)) != 0) {
                v19 = v1->f0x4010_32;
                if (v19 <= 1023) {
                    v1->f0x4010_32 = v19 + 1;
                    v20 = (void *)v1 + ((int64_t)v19 << 4);
                    *(ptr_u *)(v20 + 16) = v9;
                    *(ptr_u *)(v20 + 24) = v16;
                }
            }
        }
    } else {
        if (v9 == NULL) {
            return sub_14005b720(a4, a3, (uint16_t)v2, v3);
        }
        v16 = NULL;
    }
    v21 = v_fcmp_ole32x4(*(uint128_t *)v9, *(uint128_u *)((void *)a2 + 16)) & v_fcmp_ole32x4(*(uint128_t *)a2, *(uint128_u *)(v9 + 16));
    v22 = (uint32_t)v21;
    if (__builtin_expect(!!((v_shuffle32x4(v22, v22, 0, 0, 0, 0) & v_shuffle32x4(v21, v21, 1, 1, 5, 5) & v_shuffle32x4(v21, v21, 2, 2, 6, 6)) != 0), 0)) {
        v23 = v1->f0x4010_32;
        if (v23 <= 1023) {
            v1->f0x4010_32 = v23 + 1;
            v24 = (void *)v1 + ((int64_t)v23 << 4);
            *(ptr_u *)(v24 + 16) = v9;
            *(ptr_u *)(v24 + 24) = a2;
        }
    }
L_b27:
    if (v14 || v16 == NULL) {
        return sub_14005b720(a4, a3, (uint16_t)v2, v3);
    }
    v25 = v_fcmp_ole32x4(*(uint128_t *)a1, *(uint128_u *)(v16 + 16)) & v_fcmp_ole32x4(*(uint128_t *)v16, *(uint128_u *)((void *)a1 + 16));
    v26 = (uint32_t)v25;
    if ((v_shuffle32x4(v26, v26, 0, 0, 0, 0) & v_shuffle32x4(v25, v25, 1, 1, 5, 5) & v_shuffle32x4(v25, v25, 2, 2, 6, 6)) == 0) {
        return sub_14005b720(a4, a3, (uint16_t)v2, v3);
    }
    v27 = v1->f0x4010_32;
    if (v27 > 1023) {
        return sub_14005b720(a4, a3, (uint16_t)v2, v3);
    }
    v1->f0x4010_32 = v27 + 1;
    v28 = (void *)v1 + ((int64_t)v27 << 4);
    *(ptr_u *)(v28 + 16) = a1;
    *(ptr_u *)(v28 + 24) = v16;
    return sub_14005b720(a4, a3, (uint16_t)v2, v3);
}

int8_t sub_144e99bf0(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    void *v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 5;
    v2 = 0;
    for (;;) {
        v3 = a2 + v2;
        if ((*(uint8_t *)(*(uint64_u *)v3 + 28) & 1) == 0 && *(uint32_u *)(v3 + 16) != 0) break;
        v2 = v2 + 32;
        if (v1 == v2) {
            return 0;
        }
    }
    return 1;
}
