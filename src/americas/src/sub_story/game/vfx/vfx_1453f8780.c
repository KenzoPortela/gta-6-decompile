#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1453f8780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403484f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465a70.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/task/ai_144f014e0.h"

void sub_1453f8780(struct s_1453f8780_0 *a1, uint32_t a2, uint64_t a3)
{
    uint16_t v1, v7, v11;
    int32_t v2, v8, v16, v17, v18, v19, v20, v21, v23, v25, v26, v27, v29;
    void *v3, *v12, *v22, *v24;
    uint64_t v4, v5, v9, v10, v31, v32;
    struct s_1453f8780_32 *v6;
    bool v13;
    struct s_1453f8780_34 *v14;
    struct s_1453f89e0_1 *v15;
    uint8_t v28;
    struct s_1453f8780_35 *v30;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[20];
    uint128_t local_58;

    v1 = a1->f0xc8_16;
    local_78 = a3;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0xc0_64;
        v4 = (uint32_t)v1 << 6;
        v5 = 0;
        v2 = 0;
        do {
            v6 = *(ptr_u *)(v3 + v5);
            if (v6->f0x4_32 != -1) {
                v2 = v2 + v6->f0x8_32 * v6->f0xc_32;
            }
            v5 = v5 + 64;
        } while (v4 != v5);
    }
    if (v2 != *(uint16_u *)(sub_1453f8a80(a1) + 8)) {
        return;
    }
    v7 = a1->f0xd8_16;
    if (v7 == 0) {
        return;
    }
    local_80 = (uint64_t)a1;
    v8 = a2;
    v9 = 0;
    v10 = 0;
    v11 = v7;
    do {
        v12 = (void *)a1->f0xd0_64;
        v13 = v8 == 0;
        if (!v13 && (*(uint8_t *)(v12 + v9 + 20) & 1) == 0) goto continue_b28;
        v14 = *(ptr_u *)(v12 + v9);
        v15 = *(ptr_u *)(a1->f0xc0_64 + ((uint64_t)v14->f0x10_32 << 6));
        local_58 = v14->f0x0_64;
        sub_1453f89e0(local_70, v15, &local_58);
        v16 = *(uint32_u *)local_70;
        if (__builtin_expect(!!(v16 != 0), 1)) {
            v18 = *(uint32_u *)&local_70[16];
            v17 = *(uint32_u *)&local_70[4];
            v19 = *(uint32_u *)&local_70[8];
            local_88 = (uint64_t)v12;
            local_8c = v19;
            v20 = v17 * v18 + v19;
            v21 = v20 + v16;
            v22 = *(ptr_u *)sub_1453f8a80(local_80);
            v23 = *(uint32_u *)(v22 + ((uint64_t)(v21 - 1) << 2));
            v8 = v8;
            if (v13 || v23 == -1) {
                if (v23 == -1) goto L_b33;
                v24 = (void *)local_88;
            } else {
                v24 = (void *)local_88;
                if ((*(uint8_t *)(v24 + (uint64_t)v23 * 24 + 20) & 1) == 0) goto L_b33;
            }
            if (v16 != v18 - 1) {
                v25 = *(uint32_u *)(v22 + ((uint64_t)(uint32_t)(v16 + (uint64_t)v20 + 1) << 2));
                if (__builtin_expect(!!(v13 || v25 == -1), 0)) {
                    if (v25 == -1) goto L_b33;
                } else if ((*(uint8_t *)(v24 + (uint64_t)v25 * 24 + 20) & 1) == 0) goto L_b33;
                if (v17 != *(uint32_u *)&local_70[12] - 1) {
                    v26 = v16 + local_8c;
                    v27 = *(uint32_u *)(v22 + ((uint64_t)((v17 + 1) * v18 + v26) << 2));
                    v28 = v27 != -1;
                    if (!v13 && v27 != -1) {
                        v28 = *(uint8_t *)(v24 + (uint64_t)v27 * 24 + 20);
                    }
                    if ((v28 & 1) != 0 && v17 != 0) {
                        v29 = *(uint32_u *)(v22 + ((uint64_t)(v26 + (v17 - 1) * v18) << 2));
                        if (__builtin_expect(!!(v13 || v29 == -1), 0)) {
                            if (v29 != -1) {
                                a1 = (struct s_1453f8780_0 *)local_80;
                                v11 = a1->f0xd8_16;
                                goto continue_b28;
                            }
                        } else if ((*(uint8_t *)(v24 + (uint64_t)v29 * 24 + 20) & 1) != 0) {
                            a1 = (struct s_1453f8780_0 *)local_80;
                            v11 = a1->f0xd8_16;
                            goto continue_b28;
                        }
                    }
                }
            }
        }
    L_b33:
        v30 = (struct s_1453f8780_35 *)local_78;
        v31 = v30->f0x0_64;
        v32 = v30->f0x8_64;
        if (__builtin_expect(!!(v31 == 0), 0)) {
            ((fn_t)v32)((uint32_t)v10);
            a1 = (struct s_1453f8780_0 *)local_80;
            v11 = a1->f0xd8_16;
        } else {
            ((fn_t)v32)(v31, (uint32_t)v10);
            a1 = (struct s_1453f8780_0 *)local_80;
            v11 = a1->f0xd8_16;
        }
    continue_b28:
        v10 = v10 + 1;
        v9 = v9 + 24;
    } while (v10 < v11);
    return;
}

void sub_1453f89e0(struct s_1453f89e0_0 *a1, struct s_1453f89e0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint128_u *)a2;
    v2 = v_fsub32x4(*(uint128_t *)a3, (uint128_t)a2->f0x10_64);
    v3 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)v1));
    v4 = v_fmul32x4(v_fmax_x86_32x4(v2 ^ u128(0x8000000080000000, 0x8000000080000000), v2), v_shuffle32x4(v3, v3, 0, 0, 0, 0));
    v5 = v_ftosi_rtz32x4(v_fround_rtz32x4(v_fadd32x4(v4, (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3effffff3effffff, 0x3effffff3effffff))));
    a1->f0x0_64 = v5;
    a1->f0x8_32 = (uint32_t)(v1 >> 32);
    a1->f0xc_32 = (uint32_t)(v1 >> 96);
    a1->f0x10_32 = (uint32_t)(v1 >> 64);
    a1->f0x14_32 = (uint32_t)v5 + (uint32_t)(v1 >> 32) + (uint32_t)(v5 >> 32) * (uint32_t)(v1 >> 64);
    return;
}

void *sub_1453f8a80(struct s_1453f8a80_0 *a1)
{
    struct s_1453f8a80_32 *v1;
    uint64_t v2, v6, v7, v13, v14, v17;
    uint32_t v3, v8, v15, v16;
    void *v4, *v5, *v11, *v12;
    struct s_1453f8a80_33 *v9;
    uint32_t v10;

    if (a1->f0xe8_16 != 0) {
        return (void *)a1 + 256;
    }
    if ((a1->f0x0_8 & 1) == 0) {
        return (void *)a1 + 256;
    }
    v1 = *(ptr_u *)&g_148568268;
    if (v1 == NULL) {
        return (void *)a1 + 256;
    }
    v2 = a1->f0x40_64;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return (void *)a1 + 256;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v4 = (void *)v1->f0x18_64;
            v5 = *(ptr_u *)&g_14ab83ec0;
            v6 = (uint64_t)v3 << 2;
            v7 = 0;
            do {
                v8 = *(uint32_u *)(v4 + v7);
                v9 = v5 + v8;
                if (*(uint64_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) != v2) goto continue_1453f8ae5;
                if (v9 == NULL || v9->f0x19_8 != 1) {
                    return (void *)a1 + 256;
                }
                return sub_144f01ca0(v9->f0x10_64);
            continue_1453f8ae5:
                v7 = v7 + 4;
            } while (v6 != v7);
        }
    } else {
        v10 = v1->f0x14_32 - 1;
        if (v10 < 0) {
            return (void *)a1 + 256;
        }
        v11 = (void *)v1->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v10;
        do {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(v11 + ((uint64_t)v15 << 2));
            v9 = v12 + v16;
            v17 = *(uint64_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
            if (v17 == v2) {
                if (v9 == NULL || v9->f0x19_8 != 1) {
                    return (void *)a1 + 256;
                }
                return sub_144f01ca0(v9->f0x10_64);
            }
            if (v17 > v2) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
        } while ((int32_t)v13 <= (int32_t)v14);
    }
    return (void *)a1 + 256;
}
