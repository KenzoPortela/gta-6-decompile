#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420244b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_140be4f10.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/task/ai_143439ea0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"

void sub_1420244b0(struct s_1420244b0_0 *a1, struct s_1420244b0_1 *a2, struct class_146714218 *a3)
{
    uint32_t v1, v2, v3, v4, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41;
    uint64_t v5, v21, v38;
    uint128_t v6, v7;
    bool v9;
    void *v19;
    struct s_1420244b0_35 *v20;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a3->f0x40_32;
    if ((uint8_t)(a2->f0xfa_8 - 9) < 3) {
        if (v1 != 0x200007) {
            v2 = 0x200007;
            a3->f0x40_32 = v2;
        }
    } else if (v1 != 0x300014) {
        v3 = 0x300014;
        a3->f0x40_32 = v3;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 107))(a2)   != 0) {
        v4 = a2->f0xe8_32;
        if ((v4 & 0x380000) != 0x180000 && (v4 & 0x3800000) != 0x1800000) {
            v5 = sub_144f200a0(a1->f0x328_32);
            if (v5 != 0 && v5 == *(uint64_u *)&g_14ab56e38) {
                local_68 = *(uint128_t *)(v5 + 112);
                sub_144dc3790(&local_68, &local_48);
                local_78 = *(uint128_t *)((void *)a2 + 112);
                sub_144dc3790(&local_78, &local_58);
                v6 = v_fsub32x4(local_48, local_58);
                v7 = v_fmul32x4(v6, v6);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 22500.0f) goto L_b21;
            }
        }
        v8 = *(uint32_u *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 252) & 0x8000;
        v9 = v8 == 0;
        v10 = *(uint32_u *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 252) & 0x4000;
        v11 = a3->f0x40_32;
        if ((uint8_t)v9 != (uint8_t)((v11 & 2) >> 1)) {
            v12 = ((v8 >> 14) | (v11 & 0xfffffffd)) ^ 2;
            a3->f0x40_32 = v12;
            v13 = v12;
        } else {
            v13 = v11;
        }
        if ((uint8_t)(v10 == 0) != ((uint8_t)v13 & 1)) {
            a3->f0x40_32 = ((v10 >> 14) | (v13 & 0xfffffffe)) ^ 1;
        }
        v14 = *(uint32_u *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 252) & 0x20000;
        v15 = a3->f0x40_32;
        if (!((v14 == 0) ^ ((int8_t)v15 < 0))) {
            v16 = v15;
            goto L_b12;
        }
        v16 = ((v14 >> 10) | (v15 & 0xffffff7f)) ^ 0x80;
        a3->f0x40_32 = v16;
        goto L_b12;
    }
L_b21:
    v17 = a3->f0x40_32;
    v18 = ~v17;
    v16 = (v18 & 0x80) | ((v18 & 3) | (v17 & 0xffffffeb));
    if ((v17 & 0x97) != 131) {
        a3->f0x40_32 = v16;
    }
L_b12:
    if ((a1->f0xa2d_8 & 2) == 0) {
        v19 = (void *)sub_1403f0600(a1, a1->f0x10_64, a2);
        v20 = (struct s_1420244b0_35 *)VCALL(v19, 8)(v19);
        if (v20 != NULL) {
            if (v20->f0x4_32 != 0) {
                if ((uint8_t)sub_1403f4300(a1, a2) == 0) {
                    v21 = sub_143439ea0(a1, v20->f0x0_32, v20->f0x4_32);
                    v22 = a3->f0x40_32;
                    if ((uint8_t)v21 == 0) {
                        if ((v22 & 0x50010000) == 0x40000000) goto L_b17;
                        v23 = (~v22 & 0x40000000) | (v22 & 0xfffeffff);
                        v24 = (v22 >> 28) & 1 ? v23 & 0xeffeffff : v23;
                        a3->f0x40_32 = v24;
                        goto L_b17;
                    }
                    v25 = v22 | 0x10000;
                    v26 = (v22 >> 30) & 1 ? v25 & 0xbfffffff : v25;
                    if (((v26 & 0x10000000) | ((v22 & 0x40010000) ^ 0x10000)) == 0) goto L_b17;
                    v27 = v26 & 0xefffffff;
                    a3->f0x40_32 = v27;
                    goto L_b17;
                }
            }
        }
        a1->f0xa28_64 = a1->f0xa28_64 | 0x20000000000;
        v28 = a3->f0x40_32;
        v29 = v28 & 0x10000;
        if (v29 != 0) {
            v30 = v28 & 0xfffeffff;
        } else {
            v30 = v28;
        }
        v31 = v30 | 0x40000000;
        v32 = v30 & 0x10000000;
        if (v32 != 0) {
            v33 = v31 & 0xefffffff;
        } else {
            v33 = v31;
        }
        if ((((v29 | v32) != 0) | !((v30 >> 30) & 1)) != 0) {
            a3->f0x40_32 = v33;
        }
    } else {
        v34 = v16 & 0x10000;
        if (v34 != 0) {
            v16 = v16 & 0xfffeffff;
        }
        v35 = v16 | 0x40000000;
        v36 = v16 & 0x10000000;
        if (v36 != 0) {
            v37 = v35 & 0xefffffff;
        } else {
            v37 = v35;
        }
        if ((((v34 | v36) != 0) | !((v16 >> 30) & 1)) != 0) {
            a3->f0x40_32 = v37;
        }
    }
L_b17:
    v38 = sub_1403f0580(a2->f0x30_8, a2->f0x9c_32);
    v39 = a3->f0x40_32;
    if ((uint8_t)v38 != 0) {
        if ((v39 >> 28) & 1) {
            v40 = v39;
        } else {
            v40 = v39 | 0x10000000;
            a3->f0x40_32 = v40;
        }
    } else if ((v39 >> 28) & 1) {
        v40 = v39 & 0xefffffff;
        a3->f0x40_32 = v40;
    } else {
        v40 = v39;
    }
    if ((a1->f0x7b9_8 & 1) != 0) {
        if ((v40 & 0x10010200) != 0x10200) {
            v41 = v40 | 0x10200;
            a3->f0x40_32 = (v40 >> 28) & 1 ? v41 & 0xefffffff : v41;
        }
    }
    return;
}
