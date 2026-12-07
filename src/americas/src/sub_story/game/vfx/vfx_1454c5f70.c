#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140e50bb0.h"
#include "americas/src/sub_story/game/task/ai_140e50bd0.h"
#include "americas/src/sub_story/game/task/ai_140e50c50.h"
#include "americas/src/sub_story/game/peds/peds_143ada930.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/physics/physics_1453c06a0.h"

void sub_1454c5f70(void)
{
    struct s_1454c5f70_32 *v1;
    struct s_1454c5f70_33 *v2;
    struct s_1454c5f70_34 *v3, *v4, *v6;
    bool v5;
    uint32_t v7, v27, v35, v36, v38, v39, v41, v42;
    uint64_t v8, v9, v29, v30, v33, v34;
    void *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25,
        *v26, *v28, *v32, *v40;
    uint16_t v31;
    struct s_1454c5f70_35 *v37;

    v1 = *(ptr_u *)&g_14ab56e38;
    *(uint16_u *)&g_149250fac = 0;
    *(uint32_u *)&g_149250fa8 = 0;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1454c5f70_33 *)sub_1450bd950(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1454c5f70_34 *)v2->f0x2148_64;
    v4 = (void *)v3 + 48;
    v5 = v3 == NULL;
    v6 = v5 ? v3 : v4;
    if (v5) {
        return;
    }
    if ((uint8_t)sub_1453c06a0(v1) == 0) {
        sub_140e50c50((void *)v3 + 0x16980);
        sub_140e50bb0(v4);
        v3->f0x34_32 = 0;
        v7 = v3->f0x10f30_32;
        if (v7 != 0) {
            v8 = (uint64_t)v7 * 272;
            v9 = 0;
            do {
                v10 = (void *)v3 + v9;
                v11 = v10 + 0x10f40;
                if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                    *(uint8_t *)v11 = 128;
                }
                v12 = v10 + 0x10f41;
                if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                    *(uint8_t *)v12 = 128;
                }
                v13 = v10 + 0x10f42;
                if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                    *(uint8_t *)v13 = 128;
                }
                v14 = v10 + 0x10f43;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = v10 + 0x10f44;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = v10 + 0x10f45;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = v10 + 0x10f46;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = v10 + 0x10f47;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = v10 + 0x10f48;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = v10 + 0x10f49;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = v10 + 0x10f4a;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = v10 + 0x10f4b;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = v10 + 0x10f4c;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = v10 + 0x10f4d;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = v10 + 0x10f4e;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = v10 + 0x10f4f;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v9 = v9 + 272;
            } while (v8 != v9);
        }
        v6->f0x10f04_32 = 0;
        v3->f0x35aec_32 = 0;
        v27 = v3->f0x35afc_32;
        if (v27 != 0) {
            v28 = (void *)v3->f0x35b00_64;
            v29 = ((uint64_t)v27 << 6) + ((uint64_t)v27 << 7);
            v30 = 0;
            for (;;) {
                *(uint64_u *)(v28 + v30 + 128) = 5;
                v30 = v30 + 192;
                if (v29 == v30) break;
            }
        }
        v3->f0x35afc_32 = 0;
        v3->f0x35b18_8 = 1;
        v31 = v6->f0x15320_16;
        if (v31 != 0) {
            v32 = (void *)v6->f0x15318_64;
            v33 = (uint32_t)v31 << 3;
            v34 = 0;
            do {
                sub_140e50bd0(*(uint64_u *)(v32 + v34));
                v34 = v34 + 8;
            } while (v33 != v34);
        }
    } else {
        v3->f0x15340_8 = 0;
        if (v3->f0x30478_32 != 0) {
            *(uint8_t *)&g_149250fa8 = 1;
        } else {
            v35 = *(uint32_u *)&g_14abbef40;
            sub_140004b40(&g_149250fb0);
            v36 = *(uint32_u *)&g_149250fd0;
            if (v36 != 0x1ffff) {
                v37 = *(ptr_u *)&g_14abb6918;
                v38 = v36 & 0x1ffff;
                v39 = *(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2));
                if ((~v39 & v37->f0x30_32) == 0) {
                    if ((v39 & 0x7fe0000) == (v36 & 0xfffe0000)) {
                        v40 = (void *)v37->f0x0_64;
                        if (v40 != NULL) {
                            if ((uint64_t)v40 + v38 * v37->f0x8_32 == (uint64_t)v1) {
                                *(uint32_u *)&g_149250fd0 = 0x1ffff;
                                v3->f0x3047c_32 = 0;
                                v3->f0x3049c_32 = 0;
                            } else {
                                if (v35 <= *(uint32_u *)&g_149250fd4) {
                                    sub_144d9dab0(&g_149250fb0); return;
                                }
                                *(uint32_u *)&g_149250fd0 = 0x1ffff;
                            }
                        }
                    }
                }
            }
            sub_144d9dab0(&g_149250fb0);
            v41 = v3->f0x3047c_32;
            if ((~(v35 < v41) & ((int32_t)(v35 - v41) < 250)) != 0) {
                return;
            }
            *(uint8_t *)&g_149250fa9 = 1;
            v42 = v3->f0x3049c_32;
            if (v42 > 3) {
                return;
            }
            switch ((uint64_t)v42) {
            case 0:
                *(uint8_t *)&g_149250faa = 1;
                break;
            case 1:
                *(uint8_t *)&g_149250fab = 1;
                break;
            case 2:
                *(uint8_t *)&g_149250fac = 1;
                break;
            case 3:
                *(uint8_t *)&g_149250fad = 1;
                break;
            default:
                __unreachable();
            }
        }
    }
    return;
}
