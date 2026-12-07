#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455229b0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_140140e40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_1455229b0(struct s_1455229b0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40;
    uint32_t v2, v22, v49;
    uint64_t v3, v4, v23, v24, v41, v42, v43, v44, v45, v46, v47, v48;

    v1 = (void *)a1->f0x58_64;
    v2 = a1->f0x50_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (v3 != v4);
        v1 = (void *)a1->f0x58_64;
    }
    a1->f0x54_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x58_64 = 0;
    a1->f0x50_32 = 0;
    v21 = (void *)a1->f0x1b0_64;
    v22 = a1->f0x1a8_32;
    if (v22 != 0) {
        v23 = (uint64_t)v22 * 1552;
        v24 = 0;
        do {
            v25 = v21 + v24;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v25 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v25 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v25 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v25 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v25 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v25 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v25 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v25 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v25 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v25 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v25 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v25 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v25 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v25 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v25 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v24 = v24 + 1552;
        } while (v23 != v24);
        v21 = (void *)a1->f0x1b0_64;
    }
    a1->f0x1ac_32 = 0;
    if (v21 != NULL) {
        sub_144d9c130(v21);
    }
    a1->f0x1b0_64 = 0;
    a1->f0x1a8_32 = 0;
    a1->f0x1bc_32 = 0;
    v41 = a1->f0x1c0_64;
    if (v41 != 0) {
        sub_144d9c130(v41);
    }
    a1->f0x1c0_64 = 0;
    a1->f0x1b8_32 = 0;
    a1->f0x1cc_32 = 0;
    v42 = a1->f0x1d0_64;
    if (v42 != 0) {
        sub_144d9c130(v42);
    }
    a1->f0x1d0_64 = 0;
    a1->f0x1c8_32 = 0;
    a1->f0x1dc_32 = 0;
    v43 = a1->f0x1e0_64;
    if (v43 != 0) {
        sub_144d9c130(v43);
    }
    a1->f0x1e0_64 = 0;
    a1->f0x1d8_32 = 0;
    a1->f0x1ec_32 = 0;
    v44 = a1->f0x1f0_64;
    if (v44 != 0) {
        sub_144d9c130(v44);
    }
    a1->f0x1f0_64 = 0;
    a1->f0x1e8_32 = 0;
    a1->f0x1fc_32 = 0;
    v45 = a1->f0x200_64;
    if (v45 != 0) {
        sub_144d9c130(v45);
    }
    a1->f0x200_64 = 0;
    a1->f0x1f8_32 = 0;
    a1->f0x20c_32 = 0;
    v46 = a1->f0x210_64;
    if (v46 != 0) {
        sub_144d9c130(v46);
    }
    a1->f0x210_64 = 0;
    a1->f0x208_32 = 0;
    a1->f0x21c_32 = 0;
    v47 = a1->f0x220_64;
    if (v47 != 0) {
        sub_144d9c130(v47);
    }
    a1->f0x220_64 = 0;
    a1->f0x218_32 = 0;
    a1->f0x296_8 = 0;
    a1->f0x297_8 = a1->f0x297_8 & 0xdd;
    a1->f0x294_8 = 0;
    a1->f0x23c_32 = 0;
    v48 = a1->f0x240_64;
    if (v48 != 0) {
        sub_144d9c130(v48);
    }
    a1->f0x240_64 = 0;
    a1->f0x238_32 = 0;
    v49 = *(uint32_u *)&g_14abbef44 - 255;
    a1->f0x290_32 = v49;
    return v49;
}
