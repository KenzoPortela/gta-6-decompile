#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1454bd9c0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/renderer/renderer_14037c520.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6ff70.h"
#include "americas/src/sub_story/game/task/ai_1454bde90.h"

void sub_1454bd9c0(struct s_1454bd9c0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v3, v5, v8, v10, v11, v16, v17, v18, v21, v24, v26, v29, v31, v32, v37, v38, v39, v42;
    uint64_t v2, v6, v7, v9, v12, v13, v14, v15, v20, v22, v23, v27, v28, v30, v33, v34, v35, v36, v41,
        v43;
    struct s_1454bd9c0_33 *v4;
    uint8_t v19, v40;
    struct s_1454bd9c0_32 *v25;
    uint8_t local_678[32];
    uint32_t local_658;
    uint8_t local_654[12];
    uint8_t local_648[8];
    uint8_t local_640[512];
    uint8_t local_440[528];
    uint8_t local_230[512];

    v1 = a2 & 0xfffffff;
    if (v1 == 0xfffffff) {
        if (a3 == 0) {
            v2 = a1->f0x16850_64 + 0x1ffffffc;
            v3 = atomic_and32(v2, 0x7fffffff);
            return;
        }
        v4 = (struct s_1454bd9c0_33 *)sub_144da2430(*(uint64_u *)&g_14abcd200, *(uint16_u *)&g_14abcd208, a2);
        sub_144da2470(v4->f0x8_32, v4->f0xc_32, &local_658, a2);
        *(uint64_u *)local_648 = 128;
        v5 = local_658;
        v6 = *(uint64_u *)(v4->f0x0_64 + 160);
        if (v6 != (uint64_t)sub_144e6ff70) {
            if (v6 == (uint64_t)sub_14003bf10) {
                sub_14003bf10(v4, v5, local_648);
            } else {
                ((fn_t)v6)(v4, v5, local_648);
            }
        } else {
            sub_144e6ff70(v4, v5, local_648);
        }
        v7 = a1->f0x16850_64 + 0x1ffffffc;
        v8 = atomic_or32(v7, 0x80000000);
        *(uint64_u *)local_440 = 128;
        v9 = *(uint64_u *)(v4->f0x0_64 + 160);
        if (v9 != (uint64_t)sub_144e6ff70) {
            if (v9 == (uint64_t)sub_14003bf10) {
                sub_14003bf10(v4, v5, local_440);
            } else {
                ((fn_t)v9)(v4, v5, local_440);
            }
        } else {
            sub_144e6ff70(v4, v5, local_440);
        }
        if (*(uint32_u *)&local_440[4] >= *(uint32_u *)&local_648[4]) {
            return;
        }
        sub_1400e8f70(local_654, 0);
        v10 = *(uint32_u *)&local_648[4];
        *(uint32_u *)&local_440[520] = 128;
        if (v10 == 0) {
            sub_1400e8c30(local_654);
            return;
        }
        v11 = *(uint32_u *)&local_440[4];
        if (v11 == 0) {
            v12 = (uint64_t)v10 << 2;
            memcpy(local_230, local_640, v12);
            *(uint32_u *)&local_440[524] = v10;
        } else {
            v13 = (uint64_t)local_678 + ((uint64_t)v10 << 2) + 56;
            v14 = (uint64_t)v11 << 2;
            v15 = (uint64_t)local_640;
            v16 = 0;
            do {
                v17 = *(uint32_u *)v15;
                v18 = v17 & 0xfffffff;
                v19 = v18 != 0xfffffff;
                v20 = 0;
                while ((v21 = *(uint32_u *)(local_678 + v20 + 576) & 0xfffffff, (uint8_t)(v21 == 0xfffffff ? (uint32_t)(v18 == 0xfffffff) : (uint32_t)((v18 == v21) & v19)) != 1)) {
                    v20 = v20 + 4;
                    if (v14 == v20) {
                        *(uint32_u *)(local_678 + ((uint64_t)v16 << 2) + 1096) = v17;
                        v16 = v16 + 1;
                        break;
                    }
                }
                v15 = v15 + 4;
            } while (v15 != v13);
            *(uint32_u *)&local_440[524] = v16;
            if (v16 == 0) {
                sub_1400e8c30(local_654);
                return;
            }
            v12 = (uint64_t)v16 << 2;
        }
        v22 = 0;
        for (;;) {
            sub_1454bde90(sub_144e4f4a0(a1, *(uint32_u *)(local_678 + v22 + 1096)), 1);
            v22 = v22 + 4;
            if (v12 == v22) break;
        }
    } else {
        if (a3 == 0) {
            v23 = a1->f0x16850_64 + ((uint64_t)(v1 >> 5) << 2);
            v24 = atomic_and32(v23, rol32(0xfffffffe, (uint8_t)a2 & 0x1f));
            return;
        }
        v25 = (struct s_1454bd9c0_32 *)sub_144da2430(*(uint64_u *)&g_14abcd200, *(uint16_u *)&g_14abcd208, a2);
        sub_144da2470(v25->f0x8_32, v25->f0xc_32, &local_658, a2);
        *(uint64_u *)local_648 = 128;
        v26 = local_658;
        v27 = *(uint64_u *)(v25->f0x0_64 + 160);
        if (v27 != (uint64_t)sub_144e6ff70) {
            if (v27 == (uint64_t)sub_14003bf10) {
                sub_14003bf10(v25, v26, local_648);
            } else {
                ((fn_t)v27)(v25, v26, local_648);
            }
        } else {
            sub_144e6ff70(v25, v26, local_648);
        }
        v28 = a1->f0x16850_64 + ((uint64_t)((a2 >> 5) & 0x7fffff) << 2);
        v29 = atomic_or32(v28, (uint32_t)1 << ((uint8_t)a2 & 0x1f));
        *(uint64_u *)local_440 = 128;
        v30 = *(uint64_u *)(v25->f0x0_64 + 160);
        if (v30 != (uint64_t)sub_144e6ff70) {
            if (v30 == (uint64_t)sub_14003bf10) {
                sub_14003bf10(v25, v26, local_440);
            } else {
                ((fn_t)v30)(v25, v26, local_440);
            }
        } else {
            sub_144e6ff70(v25, v26, local_440);
        }
        if (*(uint32_u *)&local_440[4] >= *(uint32_u *)&local_648[4]) {
            return;
        }
        sub_1400e8f70(local_654, 0);
        v31 = *(uint32_u *)&local_648[4];
        *(uint32_u *)&local_440[520] = 128;
        if (v31 == 0) {
            sub_1400e8c30(local_654);
            return;
        }
        v32 = *(uint32_u *)&local_440[4];
        if (v32 == 0) {
            v33 = (uint64_t)v31 << 2;
            memcpy(local_230, local_640, v33);
            *(uint32_u *)&local_440[524] = v31;
        } else {
            v34 = (uint64_t)local_678 + ((uint64_t)v31 << 2) + 56;
            v35 = (uint64_t)v32 << 2;
            v36 = (uint64_t)local_640;
            v37 = 0;
            do {
                v38 = *(uint32_u *)v36;
                v39 = v38 & 0xfffffff;
                v40 = v39 != 0xfffffff;
                v41 = 0;
                while ((v42 = *(uint32_u *)(local_678 + v41 + 576) & 0xfffffff, (uint8_t)(v42 == 0xfffffff ? (uint32_t)(v39 == 0xfffffff) : (uint32_t)((v39 == v42) & v40)) == 0)) {
                    v41 = v41 + 4;
                    if (v35 == v41) {
                        *(uint32_u *)(local_678 + ((uint64_t)v37 << 2) + 1096) = v38;
                        v37 = v37 + 1;
                        break;
                    }
                }
                v36 = v36 + 4;
            } while (v36 != v34);
            *(uint32_u *)&local_440[524] = v37;
            if (v37 == 0) {
                sub_1400e8c30(local_654);
                return;
            }
            v33 = (uint64_t)v37 << 2;
        }
        v43 = 0;
        do {
            sub_1454bde90(sub_144e4f4a0(a1, *(uint32_u *)(local_678 + v43 + 1096)), 1);
            v43 = v43 + 4;
        } while (v33 != v43);
    }
    sub_1400e8c30(local_654);
    return;
}
