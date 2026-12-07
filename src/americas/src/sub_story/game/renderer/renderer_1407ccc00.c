#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ccc00.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/text/text_14042a280.h"
#include "americas/src/sub_story/game/stats/stats_14044f6b0.h"
#include "americas/src/sub_story/game/task/ai_140577310.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/camera/camera_14207b8a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143774cf0.h"
#include "americas/src/sub_story/game/audio/audio_143b57190.h"
#include "americas/src/sub_story/game/camera/camera_143b6d4a0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/network/network_1455c1420.h"

float sub_1407ccc00(struct s_1407ccc00_0 *a1, uint32_t a2)
{
    float v1, v2, v3, v4, v10, v12, v16;
    struct s_1407ccc00_32 *v5;
    uint32_t v6, v13, v19;
    void *v7, *v14;
    uint8_t v8, v20;
    uint128_t v9, v15;
    uint64_t v11, v17;
    int32_t v18;
    uint128_t local_68;
    uint128_t local_58;

    if (a1->f0x7e_8 == 0) {
        if ((~a2 & 0x3fffff) == 0) {
            v1 = 0.0f;
            v2 = 0.0f;
            v3 = 0.0f;
            v4 = 10.0f;
            return v2 + v3 + v1 + v4;
        }
        v5 = (struct s_1407ccc00_32 *)sub_144e929d0(a2);
        if (v5 == NULL) {
            v1 = 0.0f;
            v2 = 0.0f;
            v3 = 0.0f;
            v4 = 10.0f;
            return v2 + v3 + v1 + v4;
        }
        v6 = (uint32_t)v5->f0x99_8 & 7;
        if (v6 != 6) {
            if (v6 != 5) {
                v1 = 0.0f;
                v2 = 0.0f;
                v3 = 0.0f;
                v4 = 10.0f;
                return v2 + v3 + v1 + v4;
            }
            if (__builtin_expect(!!((uint8_t)sub_140577310(a2) != 0), 0)) {
                if (__builtin_expect(!!(a1->f0x20_f32 > 0.0f), 0)) {
                    v7 = (void *)a1 + 16;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v7)) & 7) == 0) {
                        v8 = 0;
                    } else {
                        local_68 = *(uint128_t *)v7;
                        v9 = sub_143774cf0(v5, &local_68);
                        v10 = a1->f0x20_f32;
                        if (v10 * v10 > as_f32((uint32_t)v9)) {
                            v8 = 1;
                            v11 = sub_14042a280(v5);
                            v12 = (float)(int32_t)v11 * 0.01f;
                            goto L_b35;
                        }
                        v8 = 0;
                    }
                } else {
                    v8 = 0;
                }
                v11 = sub_14042a280(v5);
                v12 = (float)(int32_t)v11 * 0.01f;
                goto L_b35;
            }
            v13 = v5->f0x270_32;
        } else {
            if (__builtin_expect(!!((uint8_t)sub_1407cce70(a2) != 0), 0)) {
                if (!(a1->f0x20_f32 > 0.0f)) {
                    v8 = 0;
                } else {
                    v14 = (void *)a1 + 16;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v14)) & 7) == 0) {
                        v8 = 0;
                    } else {
                        local_58 = *(uint128_t *)v14;
                        v15 = sub_1407cd0e0(v5, &local_58);
                        v16 = a1->f0x20_f32;
                        if (v16 * v16 > as_f32((uint32_t)v15)) {
                            v8 = 1;
                        } else {
                            v8 = 0;
                        }
                    }
                }
                v17 = sub_14044f6b0(v5);
                v18 = (uint32_t)sub_1407ccec0(a2) + (uint32_t)v17;
                v11 = (uint32_t)v18;
                v12 = (float)v18 * 0.01f;
                goto L_b35;
            }
            v13 = v5->f0x158_32;
        }
        if (v13 == 0) {
            v1 = 1.0f;
            v2 = 0.0f;
            v3 = 0.0f;
            v4 = 10.0f;
            return v2 + v3 + v1 + v4;
        }
        v19 = *(uint32_u *)&g_14abbef44;
        if ((uint8_t)sub_144e3f230(v13, v19) == 0) {
            v1 = f32_min_x86((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06d0(v13, v19) * 1e-5f, 1.0f);
            v2 = 0.0f;
            v3 = 0.0f;
            v4 = 10.0f;
            return v2 + v3 + v1 + v4;
        }
        v1 = 0.0f;
        v2 = 0.0f;
        v3 = 0.0f;
        v4 = 10.0f;
        return v2 + v3 + v1 + v4;
    }
    return 1.0f;
L_b35:
    v20 = a1->f0x7f_8;
    v2 = 1.0f - f32_min_x86(v12, 1.0f);
    if (__builtin_expect(!!(v8 == 0), 0)) {
        if (__builtin_expect(!!(v20 == 0), 1)) {
            v3 = 0.0f;
            v4 = 10.0f;
            v1 = 0.0f;
            return v2 + v3 + v1 + v4;
        }
        v4 = 10.0f;
    } else {
        if (v20 == 0) {
            v3 = 0.0f;
            v1 = 0.0f;
            v4 = 0.0f;
            return v2 + v3 + v1 + v4;
        }
        v4 = 0.0f;
    }
    v3 = 5.0f;
    v1 = 0.0f;
    return v2 + v3 + v1 + v4;
}

uint64_t sub_1407cce70(uint32_t a1)
{
    uint32_t local_c;

    if ((~a1 & 0x3fffff) == 0) {
        return 0;
    }
    sub_144d9edb0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)*(uint32_u *)&g_14ab5d128 << 3)) + 8), &local_c, a1);
    return sub_144e51f40(local_c);
}

int32_t sub_1407ccec0(uint32_t a1)
{
    uint32_t local_34;
    uint64_t local_30;
    uint8_t local_28[32];

    *(ptr_u *)local_28 = &local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_143b6d4a0;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    local_34 = 0;
    local_30 = (uint64_t)&local_34;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1407ccf10(a1, local_28);
    return local_34;
}

void sub_1407ccf10(uint32_t a1, struct s_1407ccf10_1 *a2)
{
    struct s_1407ccf80_0 *v1;
    uint8_t local_30[16];
    uint8_t local_20[32];

    if (a2->f0x8_64 != 0) {
        if ((a1 & 0x3fffff) != 0x3fffff) {
            v1 = *(ptr_u *)&g_14aad3cd0;
            *(uint32_u *)local_30 = a1;
            *(ptr_u *)&local_30[8] = a2;
            *(ptr_u *)local_20 = local_30;
            *(ptr_u *)&local_20[8] = (void *)sub_143b5b870;
            *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_20[24] = (void *)sub_140004380;
            sub_1407ccf80(v1, local_20);
        }
    }
    return;
}

void sub_1407ccf80(struct s_1407ccf80_0 *a1, struct s_1407ccf80_1 *a2)
{
    uint32_t v1, v2, v4, v15, v17, v19;
    bool v3, v16, v21, v25;
    void *v5, *v8, *v12;
    uint64_t v6, v7, v9, v10, v11, v13, v14;
    uint64_t v18, v20, v22, v23, v24;
    uint64_t local_40;

    if (a2->f0x8_64 == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)a1, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x1c_32;
            if (v4 == 0) {
                sub_140323580(a1); return;
            }
            v5 = (void *)a1->f0x20_64;
            v6 = ((uint64_t)v4 << 3) - 8;
            v7 = 0;
            for (;;) {
                v8 = *(ptr_u *)(v5 + v7);
                v9 = a2->f0x0_64;
                v10 = a2->f0x8_64;
                v11 = *(uint32_u *)v8;
                v12 = v8 + 1072;
                if (v9 == 0) {
                    v13 = ((fn_t)v10)(v11, v12);
                } else {
                    v13 = ((fn_t)v10)(v9, v11, v12);
                }
                if ((uint8_t)v13 == 0 || v6 == v7) break;
                v7 = v7 + 8;
            }
            sub_140323580(a1); return;
        }
        v14 = v1;
        v15 = atomic_cas32((uint64_t)a1, v1, v1 + 256);
        v16 = v1 == v15;
        if (v1 != v15) {
            v1 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
        if (v17 != 0) {
            v18 = a1->f0x8_64;
            v19 = v17;
            for (;;) {
                if (__builtin_expect(!!(v18 < 4294967296), 0)) {
                    pause();
                    v18 = a1->f0x8_64;
                } else {
                    v20 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                    v21 = v18 == v20;
                    v22 = v21 ? v18 : v20;
                    if (v18 == v22) goto L_b18;
                    v18 = v22;
                }
                if (v19 == 1) break;
                v19 = v19 - 1;
            }
        }
        v23 = a1->f0x8_64;
        do {
            local_40 = v23;
            for (; v23 <= 4294967295; v23 = local_40) {
                if ((uint8_t)sub_140006180((void *)a1 + 8, 1, &local_40) != 0) goto L_b18;
            }
            v24 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
            v25 = v23 == v24;
            v23 = v25 ? v23 : v24;
        } while (local_40 != (uint64_t)v23);
    L_b18:
        v1 = v14;
    }
}

float sub_1407cd0e0(struct s_1407cd0e0_0 *a1, void *a2)
{
    uint32_t v1, v2, v7, v13, v14, v17, v19, v21;
    bool v3, v18, v23, v27;
    uint16_t v4;
    float v5, v15;
    void *v6;
    uint64_t v8, v16;
    uint128_t v9, v10, v11, v12;
    uint64_t v20, v22, v24, v25, v26;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint32_u *)&g_148fdd478;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_148fdd478, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x1f0_16;
            if (v4 == 0) {
                v5 = 999999.0f;
            } else {
                v6 = (void *)a1->f0x1e8_64;
                v7 = 0;
                v5 = 999999.0f;
                do {
                    v8 = sub_1455c1420(v6, v7);
                    if (v8 != 0) {
                        v9 = *(uint128_t *)a2;
                        local_a8 = *(uint128_t *)(v8 + 112);
                        sub_144dc3790(&local_a8, &local_98);
                        v10 = v_fsub32x4(local_98, v9);
                        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                        v5 = f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))), v5);
                    }
                    v13 = v7 + 1;
                    v7 = v13;
                } while (v4 != v7);
            }
            v14 = a1->f0x5c_32;
            local_88 = *(uint128_t *)a2;
            v15 = f32_min_x86(as_f32((uint32_t)sub_14207b8a0(&local_88, v14)), v5);
            sub_140323580(&g_148fdd478);
            return v15;
        }
        v16 = v1;
        v17 = atomic_cas32((uint64_t)&g_148fdd478, v1, v1 + 256);
        v18 = v1 == v17;
        if (v1 != v17) {
            v1 = v18 ? v16 : (uint64_t)v17;
            continue;
        }
        v19 = ((uint32_t)*(uint64_u *)&g_148fdd480 >> 7) & 0xffffff;
        if (v19 != 0) {
            v20 = *(uint64_u *)&g_148fdd480;
            v21 = v19;
            for (;;) {
                if (__builtin_expect(!!(v20 < 4294967296), 0)) {
                    pause();
                    v20 = *(uint64_u *)&g_148fdd480;
                } else {
                    v22 = atomic_cas64((uint64_t)&g_148fdd480, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                    v23 = v20 == v22;
                    v24 = v23 ? v20 : v22;
                    if (v20 == v24) goto L_b17;
                    v20 = v24;
                }
                if (v21 == 1) break;
                v21 = v21 - 1;
            }
        }
        v25 = *(uint64_u *)&g_148fdd480;
        do {
            local_b0 = v25;
            for (; v25 <= 4294967295; v25 = local_b0) {
                if ((uint8_t)sub_140006180(&g_148fdd480, 1, &local_b0) != 0) goto L_b17;
            }
            v26 = atomic_cas64((uint64_t)&g_148fdd480, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
            v27 = v25 == v26;
            v25 = v27 ? v25 : v26;
        } while (local_b0 != (uint64_t)v25);
    L_b17:
        v1 = v16;
    }
}
