#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141950e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/audio/audio_1409ea7e0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/network/network_14553a390.h"

void sub_141950e10(void)
{
    uint128_t v1, v4, v17, v18;
    int32_t v2;
    float v3, v5, v19;
    int64_t v6, v7;
    void *v8, *v9, *v14, *v15, *v25, *v26, *v27, *v30, *v31, *v32, *v35, *v38;
    uint32_t v10, v12, v13, v22, v23, v24, v28, v29, v33, v34, v36, v37;
    struct s_141950e10_32 *v11;
    struct s_141950e10_33 *v16;
    uint8_t v20;
    struct s_141950e10_34 *v21;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (*(uint8_t *)&g_14a210c78 == 1) {
        sub_1419511d0(); return;
    }
    sub_144f8c5c0(&local_88);
    ((void (*)(FD_ANYARGS))sub_141951100)(0, 1, 0,   &v1);
    v2 = *(uint32_u *)&g_148001e6c;
    if (v2 < 1) {
        return;
    }
    v3 = as_f32((uint32_t)v1) + 50.0f;
    v5 = v3 * v3;
    v4 = local_88;
    v6 = (int64_t)v2 * 24 - 24;
    v7 = v2;
    for (;;) {
        v8 = *(ptr_u *)&g_148001e70;
        v9 = v8 + v6;
        v10 = *(uint32_u *)v9;
        if (v10 != 0x1ffff) {
            v11 = *(ptr_u *)&g_14abbe8c8;
            v12 = v10 & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
            if ((~v13 & v11->f0x30_32) == 0) {
                if (__builtin_expect(!!((v13 & 0x7fe0000) == (v10 & 0xfffe0000)), 1)) {
                    v14 = (void *)v11->f0x0_64;
                    if (__builtin_expect(!!(v14 != NULL), 0)) {
                        v15 = v14 + v12 * v11->f0x8_32;
                        v16 = (struct s_141950e10_33 *)sub_144f855e0(*(uint32_u *)(v15 + 156));
                        if (__builtin_expect(!!(v16 == NULL || v16->f0x1e0_8 == 11), 1)) {
                            if (__builtin_expect(!!((uint8_t)sub_141951140(v15) == 0), 1)) {
                                local_a8 = *(uint128_t *)(v15 + 112);
                                sub_144dc3790(&local_a8, &local_98);
                                v17 = v_fsub32x4(local_98, v4);
                                v18 = v_fmul32x4(v17, v17);
                                v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
                                if (v5 > v19) goto continue_b11;
                                if (422500.0f > v19) {
                                    v20 = *(uint8_t *)(v15 + 48);
                                    v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3));
                                    v22 = (uint32_t)(((uint64_t)v15 - v21->f0x0_64) / v21->f0x8_32) << 2;
                                    if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v20 << 4)) + ((uint64_t)(v22 >> 5) << 2)) >> (v22 & 0x1f)) & 1) goto continue_b11;
                                }
                                sub_1409ea7e0(v15, 0);
                                v23 = *(uint32_u *)&g_148001e6c;
                                if (v7 == v23) {
                                    v24 = v23;
                                    goto L_b15;
                                }
                                v25 = *(ptr_u *)&g_148001e70;
                                v26 = v25 + (uint64_t)(v23 - 1) * 24;
                                v27 = v25 + v6;
                                *(uint64_u *)(v27 + 16) = *(uint64_u *)(v26 + 16);
                                *(uint128_u *)v27 = *(uint128_u *)v26;
                                v24 = *(uint32_u *)&g_148001e6c;
                                goto L_b15;
                            }
                            v28 = *(uint32_u *)&g_148001e6c;
                            if (v7 == v28) {
                                v29 = v28;
                                *(uint32_u *)&g_148001e6c = v29 - 1;
                                goto continue_b11;
                            }
                            v30 = *(ptr_u *)&g_148001e70;
                            v31 = v30 + (uint64_t)(v28 - 1) * 24;
                            v32 = v30 + v6;
                            *(uint64_u *)(v32 + 16) = *(uint64_u *)(v31 + 16);
                            *(uint128_u *)v32 = *(uint128_u *)v31;
                            v33 = *(uint32_u *)&g_148001e6c;
                        } else {
                            v34 = *(uint32_u *)&g_148001e6c;
                            if (v7 != v34) {
                                v35 = v8 + (uint64_t)(v34 - 1) * 24;
                                *(uint64_u *)(v9 + 16) = *(uint64_u *)(v35 + 16);
                                *(uint128_u *)v9 = *(uint128_u *)v35;
                                v36 = *(uint32_u *)&g_148001e6c;
                                *(uint32_u *)&g_148001e6c = v36 - 1;
                                goto continue_b11;
                            }
                            v33 = v34;
                        }
                        *(uint32_u *)&g_148001e6c = v33 - 1;
                        goto continue_b11;
                    }
                }
            }
        }
        v37 = *(uint32_u *)&g_148001e6c;
        if (v7 != v37) {
            v38 = v8 + (uint64_t)(v37 - 1) * 24;
            *(uint64_u *)(v9 + 16) = *(uint64_u *)(v38 + 16);
            v24 = *(uint32_u *)&g_148001e6c;
            *(uint128_u *)v9 = *(uint128_u *)v38;
        } else {
            v24 = v37;
        }
    L_b15:
        *(uint32_u *)&g_148001e6c = v24 - 1;
        sub_14553a390(*(uint64_u *)(v9 + 8));
    continue_b11:
        if (v7 > 1) {
            v6 = v6 - 24;
            v7 = v7 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_141951100(uint8_t a1, uint8_t a2, uint8_t a3)
{
    return;
}

int8_t sub_141951140(struct s_141951140_0 *a1)
{
    struct s_141951140_32 *v1;
    struct s_141951140_33 *v2;
    uint32_t v3;
    uint8_t v4;
    uint32_t local_2c;
    uint8_t local_28[32];

    v1 = (struct s_141951140_32 *)sub_144eb34d0(a1->f0x9c_32);
    if (v1 == NULL || (v1->f0x10_8 & 2) == 0) {
        v2 = *(ptr_u *)&g_14abbe8c8;
        v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        local_2c = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        *(ptr_u *)local_28 = &local_2c;
        *(ptr_u *)&local_28[8] = (void *)sub_14311b0b0;
        *(ptr_u *)&local_28[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_28);
        v4 = 1;
    } else {
        v4 = 0;
    }
    return v4;
}

void sub_1419511d0(void)
{
    uint32_t v1, v6, v8, v9;
    void *v2, *v5, *v10, *v11;
    uint64_t v3, v4;
    struct s_1419511d0_32 *v7;
    struct s_1419511d0_33 *v12;

    v1 = *(uint32_u *)&g_148001e6c;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        *(uint32_u *)&g_148001e6c = 0;
        return;
    }
    v2 = *(ptr_u *)&g_148001e70;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v4 = 0;
    for (;;) {
        v5 = v2 + v4;
        v6 = *(uint32_u *)v5;
        if (__builtin_expect(!!(v6 != 0x1ffff), 0)) {
            v7 = *(ptr_u *)&g_14abbe8c8;
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) == 0) {
                if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                    v10 = (void *)v7->f0x0_64;
                    if (v10 != NULL) {
                        v11 = v10 + v8 * v7->f0x8_32;
                        v12 = (struct s_1419511d0_33 *)sub_144f855e0(*(uint32_u *)(v11 + 156));
                        if (v12 == NULL || v12->f0x1e0_8 == 11) {
                            if ((uint8_t)sub_141951140(v11) == 0) {
                                sub_1409ea7e0(v11, 0);
                                sub_14553a390(*(uint64_u *)(v5 + 8));
                            }
                        }
                    }
                }
            }
        }
        v4 = v4 + 24;
        if (v3 == v4) break;
    }
    *(uint32_u *)&g_148001e6c = 0;
    return;
}
