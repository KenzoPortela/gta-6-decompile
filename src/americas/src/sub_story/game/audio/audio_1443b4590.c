#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b4590.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/audio/audio_14061ca80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0c0e0.h"
#include "americas/src/sub_story/game/task/ai_142d619b0.h"

void sub_1443b4590(int32_t a1)
{
    struct s_1443b4590_32 *v1;
    uint64_t v2, v3, v6, v12, v15, v18, v26, v32, v35, v38;
    uint32_t v4, v16, v24, v36;
    uint8_t v5, v25;
    void *v7, *v27;
    int32_t v8, v9, v10, v11, v13, v14, v17, v19, v20, v21, v22, v28, v29, v30, v31, v33, v34, v37;
    bool v23;

    if (*(uint64_u *)&g_149c34f80 == 0) {
        return;
    }
    if (*(uint8_t *)&g_149c377f8 != 1) {
        return;
    }
    v1 = *(ptr_u *)&g_149c35060;
    v2 = sub_142d67370((void *)v1 + 0x29ed0, &g_149c374e4);
    if (__builtin_expect(!!(a1 > 1), 0)) {
        if ((uint8_t)v2 == 0) {
            v3 = (uint64_t)(uint32_t)(a1 << 4) * 3;
            sub_14061ca80(g_149c377a8 + (uint64_t)(uint32_t)a1 * 12, (uint32_t)(v3 - 96), (uint32_t)(v3 - 48)); return;
        }
        v4 = a1 - 2;
        v5 = *(uint8_t *)&g_149c37504;
        v6 = (uint64_t)(uint32_t)a1 * 12;
        v7 = (void *)g_149c377a8 + v6;
        *(uint64_u *)(g_149c377ac + v6) = 0xbf800000ffffffff;
        *(uint8_t *)v7 = 0;
        if (v5 != 1) {
            if (a1 != 2 || *(uint8_t *)&g_149c37505 != 1 || (int32_t)v1->f0x29f34_32 < 1) {
                return;
            }
            sub_140a0c0e0(v7, v1->f0x29f28_64); return;
        }
        v8 = *(uint32_u *)&g_149c374e4;
        v9 = *(uint32_u *)&g_149c374e8;
        if (v8 > v9) {
            if (a1 != 2 || *(uint8_t *)&g_149c37505 != 1 || (int32_t)v1->f0x29f34_32 < 1) {
                return;
            }
            sub_140a0c0e0(v7, v1->f0x29f28_64); return;
        }
        v10 = *(uint32_u *)&g_149c374f0;
        if (*(int32_u *)&g_149c374ec > v10) {
            if (a1 != 2 || *(uint8_t *)&g_149c37505 != 1 || (int32_t)v1->f0x29f34_32 < 1) {
                return;
            }
            sub_140a0c0e0(v7, v1->f0x29f28_64); return;
        }
        v11 = v10;
        v12 = (uint32_t)v8;
        v13 = v9;
        for (;;) {
            v14 = *(uint32_u *)&g_149c374ec;
            if (v14 > v11) goto continue_b28;
            v15 = (uint32_t)v14;
            for (;;) {
                v16 = v1->f0x29edc_32;
                v17 = (uint32_t)v12 - v16 + (v1->f0x29ee0_32 - v16 + 1) * ((uint32_t)v15 - v1->f0x29ee4_32);
                if ((uint32_t)(v17 % 2) != v4) goto continue_b26;
                v18 = (uint64_t)(uint32_t)v17 * 40 + v1->f0x29f18_64;
                if (*(int32_u *)(v18 + 20) >= 1) {
                    sub_140a0c0e0(v7, *(uint64_u *)(v18 + 8));
                    v11 = *(uint32_u *)&g_149c374f0;
                }
            continue_b26:
                if ((int32_t)v15 < v11) {
                    v15 = (uint32_t)(v15 + 1);
                } else {
                    break;
                }
            }
            v13 = *(uint32_u *)&g_149c374e8;
        continue_b28:
            if ((int32_t)v12 < v13) {
                v12 = (uint32_t)(v12 + 1);
            } else {
                break;
            }
        }
        if (a1 == 2 && *(uint8_t *)&g_149c37505 == 1 && (int32_t)v1->f0x29f34_32 >= 1) {
            sub_140a0c0e0(v7, v1->f0x29f28_64); return;
        }
    } else {
        if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
            v19 = v1->f0x109d0_32;
            v20 = v19 / 2;
            v21 = v19 % 2;
            v22 = a1 - v21;
            v23 = a1 < v21;
            v24 = (~(v22 >> 31) & v22) * v20 + (v23 ? a1 : v21) * (v20 + 1);
            ((uint64_t (*)(FD_ANYARGS))sub_1400739a0)(g_149c377a8 + (uint64_t)(uint32_t)a1 * 12, v24, v23 + (uint32_t)v20 + v24, __noarg); return;
        }
        v25 = *(uint8_t *)&g_149c37504;
        v26 = (uint64_t)(uint32_t)a1 * 12;
        v27 = (void *)g_149c377a8 + v26;
        *(uint64_u *)(g_149c377ac + v26) = 0xbf800000ffffffff;
        *(uint8_t *)v27 = 1;
        if (v25 != 1) {
            if (a1 != 0 || *(uint8_t *)&g_149c37505 != 1 || (int32_t)v1->f0x29f30_32 < 1) {
                return;
            }
            sub_140847270(v27, v1->f0x29f20_64); return;
        }
        v28 = *(uint32_u *)&g_149c374e4;
        v29 = *(uint32_u *)&g_149c374e8;
        if (v28 > v29) {
            if (a1 != 0 || *(uint8_t *)&g_149c37505 != 1 || (int32_t)v1->f0x29f30_32 < 1) {
                return;
            }
            sub_140847270(v27, v1->f0x29f20_64); return;
        }
        v30 = *(uint32_u *)&g_149c374f0;
        if (*(int32_u *)&g_149c374ec > v30) {
            if (a1 != 0 || *(uint8_t *)&g_149c37505 != 1 || (int32_t)v1->f0x29f30_32 < 1) {
                return;
            }
            sub_140847270(v27, v1->f0x29f20_64); return;
        }
        v31 = v30;
        v32 = (uint32_t)v28;
        v33 = v29;
        for (;;) {
            v34 = *(uint32_u *)&g_149c374ec;
            if (v34 > v31) goto continue_b13;
            v35 = (uint32_t)v34;
            for (;;) {
                v36 = v1->f0x29edc_32;
                v37 = (uint32_t)v32 - v36 + (v1->f0x29ee0_32 - v36 + 1) * ((uint32_t)v35 - v1->f0x29ee4_32);
                if (v37 % 2 != a1) goto continue_b11;
                v38 = v1->f0x29f18_64 + (uint64_t)(uint32_t)v37 * 40;
                if (*(int32_u *)(v38 + 16) >= 1) {
                    sub_140847270(v27, *(uint64_u *)v38);
                    v31 = *(uint32_u *)&g_149c374f0;
                }
            continue_b11:
                if ((int32_t)v35 < v31) {
                    v35 = (uint32_t)(v35 + 1);
                } else {
                    break;
                }
            }
            v33 = *(uint32_u *)&g_149c374e8;
        continue_b13:
            if ((int32_t)v32 < v33) {
                v32 = (uint32_t)(v32 + 1);
            } else {
                break;
            }
        }
        if (a1 == 0 && *(uint8_t *)&g_149c37505 == 1 && (int32_t)v1->f0x29f30_32 >= 1) {
            sub_140847270(v27, v1->f0x29f20_64); return;
        }
    }
    return;
}
