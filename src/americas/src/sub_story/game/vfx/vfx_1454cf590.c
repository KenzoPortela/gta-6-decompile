#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cf590.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/task/ai_140ee8a40.h"
#include "americas/src/sub_story/game/camera/camera_145091ff0.h"
#include "americas/src/sub_story/game/task/ai_1452467c0.h"

void sub_1454cf590(uint32_t a1)
{
    uint64_t v1, v2, v4, v9, v10, v11, v13, v14, v19, v23, v24, v25;
    uint32_t v3, v6, v7, v8, v12, v18, v20, v21, v22;
    void *v5, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40,
        *v41;
    struct s_1454cf590_32 *v15;
    struct s_1454cf590_33 *v16;
    struct s_1454cf590_34 *v17;
    uint8_t local_118[44];
    uint8_t local_ec[12];
    uint8_t local_e0[16];
    uint8_t local_c8[8];

    v1 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab7a314 & 1) * 1184;
    v2 = v1 + (uint64_t)g_14ab77eb0;
    v3 = *(uint32_u *)v2;
    v4 = v1 + (uint64_t)g_14ab77ec0;
    v5 = *(ptr_u *)v4;
    v6 = v3 << 4;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 144 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    v9 = (uint64_t)v6 * 9;
    v10 = (uint64_t)(v7 >> 4) * 144;
    v11 = v10 + ((uint64_t)(v7 & 0xf) << 3);
    if (v11 == v9) {
        v12 = v3;
    } else {
        v13 = v9 + 16;
        v14 = v11 + 16;
        do {
            v15 = *(ptr_u *)(v5 + v14);
            if (v15->f0x41_8 == 1) {
                if (v15->f0x20_32 != a1) {
                    v16 = (struct s_1454cf590_33 *)v15->f0x8_64;
                    if (v16->f0x8_8 == 0) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 5))(v16, v10)   == 0) {
                            sub_140ee8a40(v15, a1, 0);
                            sub_140ee8b40(v15, __noarg);
                            goto L_b12;
                        }
                    }
                    *(uint64_u *)local_c8 = 32;
                    v17 = (struct s_1454cf590_34 *)v15->f0x10_64;
                    sub_1452467c0(v17->f0x4_32, v17->f0x8_64, local_c8);
                    v18 = *(uint32_u *)&local_c8[4];
                    if (v18 != 0) {
                        *(uint64_u *)&local_ec[4] = (uint64_t)v18 << 2;
                        v19 = 0;
                        for (;;) {
                            v20 = *(uint32_u *)(local_118 + v19 + 88);
                            *(uint32_u *)&local_118[40] = v20;
                            *(uint32_u *)local_ec = v20;
                            sub_145091ff0(&g_14ab77e80, local_e0, local_ec);
                            v21 = *(uint32_u *)&local_e0[12];
                            sub_140eeae10(*(uint32_u *)&local_118[40], (uint64_t)(v21 & 0xf) * 120 + ((uint64_t)(v21 >> 4) * 1936 + *(uint64_u *)local_e0) + 24, a1);
                            v19 = v19 + 4;
                            if (*(uint64_u *)&local_ec[4] == v19) break;
                        }
                    }
                }
            }
        L_b12:
            if (v7 == v6) {
                v22 = v6;
                goto continue_b17;
            }
            v22 = v7 + 1;
            for (;;) {
                if (v22 >= v6) {
                    if (v22 == v6) {
                        v22 = v6;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v22 >> 4) * 144 + (v22 & 0xf)))) break;
                v22 = v22 + 1;
            }
        continue_b17:
            v10 = v22 & 0xf;
            v14 = (uint64_t)(v22 >> 4) * 144 + (v10 << 3) + 16;
            v7 = v22;
        } while (v14 != v13);
        v12 = *(uint32_u *)v2;
        v5 = *(ptr_u *)v4;
    }
    if (v12 == 0) {
        *(uint32_u *)(g_14ab77eb4 + v1) = 0;
        return;
    }
    v23 = v12;
    v24 = (v23 << 4) + (v23 << 7);
    v25 = 0;
    do {
        v26 = v5 + v25;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = v26 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = v26 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = v26 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = v26 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = v26 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = v26 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v33 = v26 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
        }
        v34 = v26 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
        }
        v35 = v26 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
        }
        v36 = v26 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
            *(uint8_t *)v36 = 128;
        }
        v37 = v26 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
        }
        v38 = v26 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
        }
        v39 = v26 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
            *(uint8_t *)v39 = 128;
        }
        v40 = v26 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
            *(uint8_t *)v40 = 128;
        }
        v41 = v26 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
            *(uint8_t *)v41 = 128;
        }
        v25 = v25 + 144;
    } while (v24 != v25);
    *(uint32_u *)(g_14ab77eb4 + v1) = 0;
    return;
}
