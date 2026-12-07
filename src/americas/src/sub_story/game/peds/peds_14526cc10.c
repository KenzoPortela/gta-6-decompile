#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14526cc10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140436380.h"
#include "americas/src/sub_story/game/peds/peds_140436470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140447fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404cf920.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/task/ai_141d41190.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14334ca60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_14526d350.h"
#include "americas/src/sub_story/game/network/network_1452d0140.h"
#include "americas/src/sub_story/game/audio/audio_145335be0.h"

void sub_14526cc10(void)
{
    uint64_t v1, v8, v13, v16, v18, v28, v31, v40, v45, v47, v52, v56, v63, v67;
    uint128_t v2, v3, v4, v5, v14, v19, v20, v21, v22, v23, v24, v37, v38, v39;
    uint8_t v6, v10, v26;
    bool v7;
    struct s_14526cc10_32 *v9;
    struct s_14526cc10_34 *v11;
    uint16_t v12, v17, v30, v36, v50, v51, v54, v65;
    float v15, v25;
    struct s_14526cc10_35 *v27;
    uint32_t v29, v35, v49, v53, v58, v64, v69;
    void *v32, *v33, *v43, *v44, *v55, *v57, *v59, *v60, *v62, *v66, *v68, *v70, *v71, *v73;
    struct s_14526cc10_33 *v34;
    v256_t v41, v42, v61, v72;
    struct s_140436470_0 *v46;
    struct s_140436470_0 *v48;
    uint64_t local_110;
    uint8_t local_108[48];
    uint8_t local_d8[96];

    v1 = *(uint64_u *)&g_14ab56e38;
    sub_144f2b0e0(local_d8);
    *(uint128_t *)&g_14983c3a0 = *(uint128_t *)local_d8;
    v2 = *(uint32_u *)&g_14983c400;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_shuffle32x4(v3, *(uint128_u *)&g_14983c3a0, 4, 5, 6, 3);
    *(uint128_t *)local_d8 = v_fsub32x4(v4, v3);
    *(uint128_t *)&local_d8[16] = v_fadd32x4(v3, v4);
    *(uint128_t *)&local_d8[32] = v4;
    *(uint64_u *)&local_d8[80] = 0;
    *(uint64_u *)&local_d8[88] = 0x100000000;
    if (v1 == 0) {
        if (*(uint8_t *)&g_1487587a0 == 0) {
            return;
        }
    } else {
        ((void (*)(FD_ANYARGS))sub_140448070)(  &v5);
        v6 = *(uint8_t *)&g_1487587a0;
        v7 = f32_unordered(as_f32((uint32_t)v5), 0.0f);
        if (!f32_lessgreater(as_f32((uint32_t)v5), 0.0f) && !v7) {
            if ((v6 & 1) == 0) {
                if ((*(uint8_t *)&g_14a94378c & 0xf) == 0) {
                    sub_1404cfaa0(&g_1487587b0, *(uint64_u *)&g_149e52030, local_d8, *(uint32_u *)&g_14983c410, &g_14983c420, *(uint32_u *)&g_14983c440, *(uint32_u *)&g_14983c444, *(uint32_u *)&g_14983c448 | 8, *(uint32_u *)&g_14983c44c, *(uint32_u *)&g_14983c450);
                    *(uint8_t *)&g_1487587a0 = 1;
                    goto L_b7;
                }
                return;
            }
        }
        if ((v6 & 1) == 0) {
            return;
        }
    }
L_b7:
    sub_1452d0140((uint8_t)*(uint32_u *)&g_14875881c, *(uint64_u *)&g_1487589f0);
    if (*(uint32_u *)&g_148758864 == 0) {
        *(uint8_t *)&g_1487587a0 = 0;
        return;
    }
    *(uint16_u *)&g_148758778 = 0;
    *(uint16_u *)&g_148758788 = 0;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(*(uint64_u *)&g_148758868 + (v8 << 3));
        if (v9 == NULL) goto continue_b11;
        if ((uint8_t)sub_14526d230(v9) == 0) goto continue_b11;
        v10 = v9->f0x30_8;
        if (v10 == 12) {
            v11 = (struct s_14526cc10_34 *)v9->f0x110_64;
            v12 = v11->f0x98_16;
            if (v12 == 0) goto continue_b11;
            v13 = 32;
            v14 = *(uint128_t *)&g_14983c3a0;
            v15 = *(float_u *)&g_14983c400;
            v16 = 0;
            v17 = v12;
            do {
                v18 = v11->f0x90_64 + v13;
                v19 = *(uint32_u *)(v18 - 4);
                v20 = v_shuffle32x4(*(uint128_t *)v18, *(uint128_u *)(v18 - 32), 3, 0, 7, 4);
                v21 = v_shuffle32x4(v_shuffle32x4(v20, v20, 2, 0, 6, 7), v_shuffle32x4(v19, v19, 0, 0, 0, 0), 0, 4, 1, 5);
                v22 = v_fsub32x4(v21, v14);
                v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
                if (!(v15 * v15 > v25)) goto continue_b19;
                v26 = v9->f0x30_8;
                v27 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v26 << 3));
                v28 = (uint32_t)(((uint64_t)v9 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
                v29 = *(uint32_u *)(v27->f0x28_64 + (v28 << 2));
                v30 = *(uint16_u *)&g_148758788;
                if (v30 == *(uint16_u *)&g_14875878a) {
                    local_110 = v28;
                    sub_1415dd670(&g_148758780, (uint64_t)v30 + 16, v30);
                    v31 = *(uint16_u *)&g_148758788;
                    v28 = local_110;
                } else {
                    v31 = v30;
                }
                v32 = *(ptr_u *)&g_148758780;
                *(uint16_u *)&g_148758788 = v31 + 1;
                v33 = v32 + ((uint32_t)((uint64_t)(uint16_t)v31 * 3) << 4);
                *(uint32_u *)v33 = (uint32_t)v28 | (((uint32_t)v26 & 0x1f) << 17) | ((v29 << 5) & 0xffc00000);
                *(uint128_t *)(v33 + 16) = v21;
                *(float_u *)(v33 + 32) = v25;
                *(uint32_u *)(v33 + 36) = v16;
                v17 = v11->f0x98_16;
                v14 = *(uint128_t *)&g_14983c3a0;
                v15 = *(float_u *)&g_14983c400;
            continue_b19:
                v16 = v16 + 1;
                v13 = v13 + 64;
            } while (v16 < v17);
        } else {
            *(uint128_t *)&local_108[16] = 0;
            *(uint32_u *)&local_108[32] = 0;
            *(uint32_u *)&local_108[36] = 0xffffffff;
            v34 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
            v35 = (uint32_t)(((uint64_t)v9 - v34->f0x0_64) / v34->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_108 = (((uint32_t)v10 & 0x1f) << 17) | v35 | ((*(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2)) << 5) & 0xffc00000);
            ((void (*)(FD_ANYARGS))sub_140436380)(local_108, 0);
            v36 = *(uint16_u *)&g_148758778;
            v37 = v_fsub32x4(*(uint128_t *)&local_108[16], *(uint128_u *)&g_14983c3a0);
            v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            *(uint32_u *)&local_108[32] = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            if (v36 == *(uint16_u *)&g_14875877a) {
                sub_1415dd670(&g_148758770, (uint64_t)v36 + 16, v36);
                v40 = *(uint16_u *)&g_148758778;
            } else {
                v40 = v36;
            }
            v41 = *(v256_u *)local_108;
            v42 = *(v256_u *)&local_108[16];
            v43 = *(ptr_u *)&g_148758770;
            *(uint16_u *)&g_148758778 = v40 + 1;
            v44 = v43 + ((uint32_t)((uint64_t)(uint16_t)v40 * 3) << 4);
            *(v256_u *)(v44 + 16) = v42;
            *(v256_u *)v44 = v41;
        }
    continue_b11:
        v8 = v8 + 1;
    } while (v8 < *(uint32_u *)&g_148758864);
    v45 = *(uint16_u *)&g_148758778;
    v46 = *(ptr_u *)&g_148758770;
    *(uint16_u *)&g_148758798 = 0;
    sub_140436470(v46, (void *)v46 + ((uint32_t)(v45 * 3) << 4), v45);
    v47 = *(uint16_u *)&g_148758788;
    v48 = *(ptr_u *)&g_148758780;
    sub_140436470(v48, (void *)v48 + ((uint32_t)(v47 * 3) << 4), v47);
    v49 = *(uint32_u *)&g_148758788;
    v50 = *(uint16_u *)&g_148758778;
    v51 = (uint16_t)v49 < 128 ? v49 : 128;
    if (v50 != 0) {
        v52 = (uint64_t)((v50 < 256 ? (uint32_t)v50 : 256) << 4) * 3;
        v53 = *(uint16_u *)&g_148758798;
        v54 = *(uint16_u *)&g_14875879a;
        v55 = *(ptr_u *)&g_148758770;
        v56 = 0;
        do {
            if ((uint16_t)v53 == v54) {
                sub_1415dd670(&g_148758790, (uint64_t)v54 + 16, v54);
                v53 = *(uint16_u *)&g_148758798;
                v57 = *(ptr_u *)&g_148758770;
                v54 = *(uint16_u *)&g_14875879a;
            } else {
                v57 = v55;
            }
            v58 = v53 + 1;
            v59 = v55 + v56;
            v60 = *(ptr_u *)&g_148758790;
            v56 = v56 + 48;
            *(uint16_u *)&g_148758798 = v58;
            v61 = *(v256_u *)v59;
            v62 = v60 + ((uint32_t)((uint64_t)(uint16_t)v53 * 3) << 4);
            *(v256_u *)(v62 + 16) = *(v256_u *)(v59 + 16);
            *(v256_u *)v62 = v61;
            v53 = v58;
            v55 = v57;
        } while (v52 != v56);
    }
    if ((uint16_t)v49 == 0) {
        *(uint8_t *)&g_1487587a0 = 0;
        return;
    }
    v63 = (uint64_t)((uint32_t)v51 << 4) * 3;
    v64 = *(uint16_u *)&g_148758798;
    v65 = *(uint16_u *)&g_14875879a;
    v66 = *(ptr_u *)&g_148758780;
    v67 = 0;
    do {
        if ((uint16_t)v64 == v65) {
            sub_1415dd670(&g_148758790, (uint64_t)v65 + 16, v65);
            v64 = *(uint16_u *)&g_148758798;
            v68 = *(ptr_u *)&g_148758780;
            v65 = *(uint16_u *)&g_14875879a;
        } else {
            v68 = v66;
        }
        v69 = v64 + 1;
        v70 = v66 + v67;
        v71 = *(ptr_u *)&g_148758790;
        v67 = v67 + 48;
        *(uint16_u *)&g_148758798 = v69;
        v72 = *(v256_u *)v70;
        v73 = v71 + ((uint32_t)((uint64_t)(uint16_t)v64 * 3) << 4);
        *(v256_u *)(v73 + 16) = *(v256_u *)(v70 + 16);
        *(v256_u *)v73 = v72;
        v64 = v69;
        v66 = v68;
    } while (v63 != v67);
    *(uint8_t *)&g_1487587a0 = 0;
    return;
}

int32_t sub_14526d230(struct s_14526d230_0 *a1)
{
    uint64_t rsi;
    uint8_t v1;
    uint32_t v2, v4, v8, v12, v14, v15;
    struct s_140047dc0_0 *v3;
    void *v5, *v9;
    uint64_t v6, v10, v11, v16;
    struct s_14526d230_33 *v7;
    struct s_14526d230_32 *v13;
    uint8_t local_5c[12];
    uint8_t local_50[12];

    if ((uint8_t)sub_14526d350(a1, 1) == 0) {
        return 0;
    }
    v1 = a1->f0x30_8;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 != 12) {
        if (v1 != 4) {
            if (v1 == 1) {
                return v2;
            }
        } else {
            v3 = (struct s_140047dc0_0 *)VCALL(a1, 82)(a1);
            if (v3 == NULL) {
                return 0;
            }
            sub_145335be0(local_50, a1);
            v4 = *(uint32_u *)&local_50[8];
            *(uint64_u *)&local_5c[4] = v4;
            if (v4 == 0) {
                return 0;
            }
            v5 = *(ptr_u *)local_50;
            v6 = 0;
            do {
                v7 = *(ptr_u *)(v5 + (v6 << 3));
                if (v7->f0xc_32 != 1) goto continue_14526d332;
                v8 = v7->f0x2c_32;
                if (v8 == 0) goto continue_14526d332;
                v9 = (void *)v7->f0x30_64;
                v10 = (uint64_t)v8 << 6;
                v11 = 0;
                do {
                    v12 = *(uint32_u *)(v9 + v11 + 36);
                    if (v12 == 0) {
                        return v2;
                    }
                    sub_140047dc0(v3, v12, local_5c);
                    if (*(uint32_u *)local_5c == 0) {
                        return v2;
                    }
                    v11 = v11 + 64;
                } while (v10 != v11);
            continue_14526d332:
                v6 = v6 + 1;
            } while (v6 < *(uint64_u *)&local_5c[4]);
        }
    } else {
        v13 = (struct s_14526d230_32 *)a1->f0x20_64;
        v14 = *(uint32_u *)&g_14983c460;
        v15 = v13->f0xa4_32;
        v16 = VCALL(v13, 16)(v13, &g_148758a00);
        if ((v15 & v14) != 0) {
            return v2;
        }
        if ((uint8_t)v16 != 0) {
            return v2;
        }
    }
    return 0;
}
