#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/peds/peds_1401141c0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/physics/physics_1406529a0.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb170.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145796ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_145796f20.h"
#include "americas/src/sub_story/game/frontend/frontend_145796f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a5bc0.h"

void *sub_14167eb70(struct s_14167eb70_0 *a1, uint32_t a2, void *a3)
{
    uint128_t v1, v5, v11, v16;
    uint64_t v2, v4, v8, v9, v18, v19;
    uint8_t v3, v13, v26;
    struct s_14167eb70_32 *v6;
    uint32_t v7, v10, v12, v14, v15, v17, v20, v21, v22, v25;
    bool v23, v24;
    uint8_t local_f1;
    uint32_t local_f0;
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a3;
    v2 = sub_14167ee90(a2);
    local_68 = v1;
    sub_14167ee80(&local_68, &local_f0);
    v3 = a1->f0x199bd_8;
    if (v3 != 0) {
        v4 = sub_144fd53c0();
        v5 = local_f0;
        v6 = (void *)a1 + 1152;
        local_88 = 0;
        v7 = (uint32_t)v4 + 0x240c8400;
        local_78 = v5;
        v8 = sub_144fdb170(&local_78, &local_88);
        if (__builtin_expect(!!(v2 == 0), 1)) {
            v9 = 0;
            v10 = v3;
            for (;;) {
                local_f1 = v8;
                if (__builtin_expect(!!((uint8_t)v8 != 0), 0)) {
                    v11 = v6->f0x14_32;
                    local_c8 = v5;
                    local_b8 = v11;
                    v8 = sub_144fdb1a0(&local_b8, &local_c8);
                    if ((uint8_t)v8 != 0) break;
                }
                if (v3 != 32) goto continue_b35;
                v12 = v6->f0x2c_32;
                v8 = sub_140006170(v12);
                v13 = v6->f0x3e_8 & 0x10;
                if (__builtin_expect(!!(((uint8_t)v8 & (v13 == 0)) != 0), 0)) {
                    v8 = sub_144e3f250(v12, v7);
                    if ((uint8_t)v8 != 0) {
                        v14 = v9;
                        v15 = v12;
                    } else {
                        v14 = v10;
                        v15 = v7;
                    }
                    v7 = v15;
                    v10 = v14;
                } else if (v13 == 0) {
                    v10 = v9;
                    goto L_b14;
                }
            continue_b35:
                v9 = v9 + 1;
                if (v3 == v9) goto L_b14;
                v8 = (v8 & 0xffffffffffffff00) | local_f1;
                v6 = (void *)v6 + 64;
            }
        } else {
            v10 = v3;
            v9 = 0;
            for (;;) {
                if ((uint8_t)v8 != 0) {
                    v16 = v6->f0x14_32;
                    local_a8 = v5;
                    local_98 = v16;
                    if ((uint8_t)sub_144fdb1a0(&local_98, &local_a8) != 0) break;
                    v8 = (uint32_t)v8;
                }
                v17 = v6->f0x10_32;
                if (v17 == 0x1ffff) {
                    v18 = 0;
                } else {
                    v19 = *(uint64_u *)&g_14abb6918;
                    v20 = v17 & 0x1ffff;
                    v21 = *(uint32_u *)(*(uint64_u *)(v19 + 40) + ((uint64_t)v20 << 2));
                    if ((~v21 & *(uint32_u *)(v19 + 48)) != 0) {
                        v18 = 0;
                    } else if ((v21 & 0x7fe0000) != (v17 & 0xfffe0000)) {
                        v18 = 0;
                    } else {
                        v18 = v20 * *(uint32_u *)(v19 + 8) + *(uint64_u *)v19;
                    }
                }
                if (v18 == v2) break;
                local_f1 = v8;
                if (v3 != 32) goto continue_b42;
                v22 = v6->f0x2c_32;
                v8 = sub_140006170(v22);
                v23 = (v6->f0x3e_8 & 0x10) == 0;
                if (__builtin_expect(!!((v23 & (uint8_t)v8) == 1), 1)) {
                    v8 = sub_144e3f250(v22, v7);
                    v24 = (uint8_t)v8 != 0;
                    v7 = v24 ? v22 : v7;
                    v10 = v24 ? (uint32_t)v9 : v10;
                } else if (v23) {
                    v10 = v9;
                    goto L_b14;
                }
            continue_b42:
                v9 = v9 + 1;
                if (v3 == v9) goto L_b14;
                v8 = (v8 & 0xffffffffffffff00) | local_f1;
                v6 = (void *)v6 + 64;
            }
        }
        if ((uint8_t)sub_140006170(v6->f0x2c_32) == 0 || (v6->f0x3e_8 & 0x10) != 0) {
            return (void *)v6;
        }
        sub_14167eee0(a1, (uint32_t)v9);
        return (void *)v6;
    }
    v10 = v3;
L_b14:
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v25 = local_f0;
        local_e8 = 0;
        local_d8 = v25;
        if ((uint8_t)sub_144fdb170(&local_d8, &local_e8) == 0) {
            return sub_145796ef0(a1, v10);
        }
        local_ec = v25;
        v6 = (struct s_14167eb70_32 *)sub_1424d0e80(a1, v10, &local_ec);
        if (v6 == NULL) {
            return sub_145796ef0(a1, v10);
        }
    } else {
        if ((uint8_t)sub_14167f0b0(a1, v10, v2) == 0) {
            return sub_145796ef0(a1, v10);
        }
        v6 = NULL;
    }
    v26 = a1->f0x199bd_8;
    if (v10 == v26) {
        a1->f0x199bd_8 = v26 + 1;
    }
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        return (void *)v6;
    }
    return sub_145796ef0(a1, v10);
}

void sub_14167ee80(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)a1;
    return;
}

void *sub_14167ee90(uint32_t a1)
{
    struct s_14167ee90_32 *v1;
    uint32_t v2, v3;

    if (a1 != 0x1ffff) {
        v1 = *(ptr_u *)&g_14abb6918;
        v2 = a1 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((~v3 & v1->f0x30_32) == 0 && (v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            return (void *)(v2 * v1->f0x8_32 + v1->f0x0_64);
        }
    }
    return NULL;
}

void sub_14167eee0(struct s_14167eee0_0 *a1, int32_t a2)
{
    void *v1, *v6, *v7, *v9, *v10;
    uint32_t v2, v4, v5, v13;
    struct s_14167eee0_32 *v3;
    uint64_t v8;
    struct s_140bf3f80_0 *v11;
    uint128_t v12, v14;
    float v15;
    uint8_t v16, v17;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a1 + ((int64_t)a2 << 6);
    v2 = *(uint32_u *)(v1 + 1168);
    if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
        return;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return;
    }
    v7 = (void *)a1 + 0x19950;
    v8 = v4 * v3->f0x8_32;
    v9 = v1 + 1152;
    local_58 = *(uint128_t *)v7;
    if ((uint8_t)sub_14167f080(&local_58) == 0) {
        sub_140481530(v1 + 1196); return;
    }
    v10 = v6 + v8;
    v11 = (struct s_140bf3f80_0 *)sub_144fc0590(*(uint32_u *)(v10 + 156));
    if (v11 == NULL) {
        v12 = 0;
        sub_145796f20(v9, v12);
        sub_140481530(v1 + 1196); return;
    }
    v13 = a1->f0x199a0_32;
    local_38 = 0;
    if ((uint8_t)sub_140bf3f80(v11, v13, &g_14a9d6070, &g_14a9d6070, 0, &local_38) == 0) {
        v12 = 0;
        sub_145796f20(v9, v12);
        sub_140481530(v1 + 1196); return;
    }
    local_68 = *(uint128_t *)(v10 + 112);
    sub_144dc3790(&local_68, &local_48);
    local_88 = local_48;
    v14 = *(uint128_t *)v7;
    local_78 = v14;
    v12 = sub_145796f30(&local_78, &local_88);
    v15 = *(float_u *)(v1 + 1180);
    if (!(v15 > 0.0f)) {
        sub_145796f20(v9, v12);
        sub_140481530(v1 + 1196); return;
    }
    if (as_f32((uint32_t)v12) - v15 >= *(float_u *)&g_148764ec0) {
        v16 = (*(uint8_t *)(v1 + 1214) & 0xfc) | 2;
    } else {
        v17 = *(uint8_t *)(v1 + 1214) & 0xfc;
        if (v15 - as_f32((uint32_t)v12) >= *(float_u *)&g_148764ec4) {
            v16 = v17 | 1;
        } else {
            v16 = v17;
        }
    }
    *(uint8_t *)(v1 + 1214) = v16;
    sub_140481530(v1 + 1196); return;
}

int8_t sub_14167f080(void *a1)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a1;
    v2 = v_fcmp_oeq32x4(v1, 0);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v2) & 7) == 0), 1)) {
        return 0;
    }
    return (~v_fcmp_oeq32x4(v1, v1) & v_eq32x4(v2, v2)) == 0;
}

int8_t sub_14167f0b0(struct s_14167f0b0_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_14167f0b0_32 *v1;
    uint32_t v2, v5, v6, v7;
    struct s_14167f0b0_33 *v3;
    void *v4;

    v1 = (struct s_14167f0b0_32 *)sub_1458a5bc0(a1, a2);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = v1->f0x10_32;
    v3 = *(ptr_u *)&g_14abb6918;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v5 = v2 & 0x1ffff;
        v4 = (void *)v3->f0x28_64;
        v6 = *(uint32_u *)(v4 + ((uint64_t)v5 << 2));
        if ((~v6 & v3->f0x30_32) == 0) {
            if ((v6 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                if (v5 * v3->f0x8_32 + v3->f0x0_64 == a3) goto L_b4;
            }
        }
    } else {
        v4 = (void *)v3->f0x28_64;
    }
    v7 = (uint32_t)((a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    v1->f0x10_32 = (*(uint32_u *)(v4 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
L_b4:
    sub_140481530((void *)v1 + 44);
    v1->f0x20_32 = a1->f0x199a0_32;
    return v1 != NULL;
}
