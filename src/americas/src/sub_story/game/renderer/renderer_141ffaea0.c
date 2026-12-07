#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffaea0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/scene/scene_140576e90.h"
#include "americas/src/sub_story/game/peds/peds_1411ccdd0.h"
#include "americas/src/sub_story/game/camera/camera_141231740.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/network/network_144f52410.h"
#include "americas/src/sub_story/game/vfx/vfx_145024890.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/scene/scene_1452b1490.h"

void sub_141ffaea0(void *a1, struct s_141ffaea0_1 *a2, void *a3)
{
    uint16_t v1, v6;
    struct s_141ffaea0_33 *v2;
    uint32_t v3, v7, v12, v13, v14, v20, v24, v25, v26, v27, v30, v33, v34, v35, v38, v43, v45, v47, v48,
        v50, v56, v57, v59, v61, v62, v65, v68, v69, v70, v71, v73;
    uint64_t v4, v15, v19, v21, v22, v23, v29, v32, v37, v40, v41, v42, v44, v51, v52, v54;
    struct s_141ffaea0_32 *v5;
    bool v8, v9, v28, v58;
    void *v10, *v36, *v53, *v63, *v67;
    struct s_141ffaea0_34 *v11;
    struct s_141ffaea0_35 *v16;
    int32_t v17, v72;
    struct s_141ffaea0_36 *v18;
    struct s_141ffaea0_37 *v31;
    struct s_141ffaea0_38 *v39;
    float v46, v49, v55, v74;
    uint128_t v60, v64;
    uint8_t v66;
    uint8_t local_2a8[44];
    uint8_t local_27c[36];
    uint32_t local_254;
    uint8_t local_248[4];
    uint8_t local_244[252];
    uint8_t local_148[8];

    *(uint32_u *)a3 = 0xffffffff;
    if (*(uint32_u *)&g_14a1f18f4 == 0) {
        *(uint32_u *)a1 = 0x3fffff;
        return;
    }
    v1 = a2->f0x78_16;
    *(ptr_u *)&local_27c[4] = a3;
    if (v1 == 0xffff) {
        v2 = NULL;
    } else {
        v3 = a2->f0x78_32;
        v4 = (uint64_t)v3 & 0xffff;
        if (v4 == 0xffff || (uint32_t)v4 > 4799) {
            *(uint32_u *)a1 = 0x3fffff;
            return;
        }
        v5 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v4 << 3) + 3120);
        if (v5 == NULL) {
            *(uint32_u *)a1 = 0x3fffff;
            return;
        }
        v6 = v5->f0x8_16;
        v7 = v3 >> 16;
        v8 = v6 != 0;
        v9 = v5->f0x48_16 != 0;
        if (v7 >= v6 || (v8 | v9) == 0) {
            *(uint32_u *)a1 = 0x3fffff;
            return;
        }
        v10 = (void *)v5->f0x0_64;
        if (v10 == NULL) {
            *(uint32_u *)a1 = 0x3fffff;
            return;
        }
        v2 = v10 + (uint64_t)v7 * 52;
    }
    *(uint64_u *)local_148 = 64;
    v11 = (struct s_141ffaea0_34 *)a2->f0x0_64;
    sub_1452b1490(a2->f0x70_32, v11, local_148, 0);
    v12 = *(uint32_u *)&local_148[4];
    *(ptr_u *)&local_27c[12] = a1;
    if (v12 == 0) {
        v13 = 0x3fffff;
        *(uint32_u *)*(uint64_u *)&local_27c[12] = v13;
        return;
    }
    v14 = v11->f0x4c_32;
    if (v14 != 0) {
        v15 = v14;
    } else {
        sub_1411ccf60(&local_254, a2->f0x7c_32, a2->f0x80_32);
        v15 = local_254;
    }
    v16 = *(ptr_u *)&g_14a9ec8e0;
    v17 = (uint32_t)sub_1452afef0(v16, 2, v15);
    if (v17 >= 0) {
        v18 = *(ptr_u *)(v16->f0x90_64 + ((uint64_t)(uint32_t)v17 << 3));
        if (v18 != NULL) {
            if (v18->f0x18_16 == 0) {
                v13 = 0x3fffff;
                *(uint32_u *)*(uint64_u *)&local_27c[12] = v13;
                return;
            }
            v19 = *(uint32_u *)&local_148[4];
            v20 = *(uint32_u *)&g_14a1f18f4;
            v21 = *(uint64_u *)&g_14a1f18f8;
            v22 = v18->f0x10_64;
            *(uint64_u *)&local_2a8[32] = v19;
            v23 = v19 << 2;
            *(uint32_u *)&local_2a8[40] = v20;
            *(uint64_u *)&local_27c[28] = v21;
            *(uint64_u *)&local_27c[20] = v22;
            v24 = 0;
            v25 = 0;
            for (;;) {
                sub_144f52410(*(uint64_u *)&local_27c[20], local_27c, v24);
                if (*(uint32_u *)&local_2a8[32] == 0) goto continue_b27;
                v26 = *(uint32_u *)local_27c;
                v27 = v26 & 0x3fffff;
                v28 = v27 != 0x3fffff;
                v29 = 0;
                for (;;) {
                    v30 = *(uint32_u *)(local_2a8 + v29 + 360) & 0x3fffff;
                    if ((uint8_t)(v30 == 0x3fffff ? (uint32_t)(v27 == 0x3fffff) : (uint32_t)((v27 == v30) & v28)) == 1) break;
                    v29 = v29 + 4;
                    if (v23 == v29) goto continue_b27;
                }
                if ((uint32_t)sub_145024890(*(uint32_u *)&local_2a8[40], *(uint64_u *)&local_27c[28], v26) == -1) goto continue_b27;
                v31 = (struct s_141ffaea0_37 *)sub_144e929d0(v26);
                if (v31 == NULL) goto continue_b27;
                if ((v31->f0x84_8 & 8) == 0) goto continue_b27;
                if (v2 != NULL) {
                    if ((uint8_t)sub_140576e90((uint8_t)v31->f0x404_32, (uint16_t)v31->f0x418_32, v2->f0xc_32, v2->f0x2b_8) == 0) goto continue_b27;
                }
                v32 = (uint64_t)local_2a8 + ((uint64_t)v25 << 3);
                *(uint32_u *)(v32 + 96) = v26;
                *(uint32_u *)(v32 + 100) = v17;
                if (v25 == 31) {
                    v25 = 32;
                    goto L_b34;
                }
                v25 = v25 + 1;
            continue_b27:
                v33 = v24 + 1;
                if (v33 >= v18->f0x18_16) goto L_b28;
                v24 = v33;
            }
        }
    }
    v34 = *(uint32_u *)&local_148[4];
    if (v34 == 0) {
        v13 = 0x3fffff;
        *(uint32_u *)*(uint64_u *)&local_27c[12] = v13;
        return;
    }
    v35 = *(uint32_u *)&g_14a1f18f4;
    v36 = *(ptr_u *)&g_14a1f18f8;
    v37 = 0;
    v25 = 0;
    do {
        v38 = *(uint32_u *)(local_2a8 + (v37 << 2) + 360);
        if ((uint32_t)sub_145024890(v35, v36, v38) == -1) goto continue_b53;
        v39 = (struct s_141ffaea0_38 *)sub_144e929d0(v38);
        if (v39 == NULL) goto continue_b53;
        if ((v39->f0x84_8 & 8) == 0) goto continue_b53;
        if (v2 != NULL) {
            if ((uint8_t)sub_140576e90((uint8_t)v39->f0x404_32, (uint16_t)v39->f0x418_32, v2->f0xc_32, v2->f0x2b_8) == 0) goto continue_b53;
        }
        v40 = (uint64_t)local_2a8 + ((uint64_t)v25 << 3);
        *(uint32_u *)(v40 + 96) = v38;
        *(uint32_u *)(v40 + 100) = 0xffffffff;
        if (v25 == 31) {
            v25 = 32;
            goto L_b34;
        }
        v25 = v25 + 1;
    continue_b53:
        v37 = v37 + 1;
    } while (v34 != v37);
L_b28:
    if (v25 == 1) {
        v41 = (uint64_t)local_244;
        v42 = (uint64_t)local_248;
        *(uint32_u *)*(uint64_u *)&local_27c[4] = *(uint32_u *)v41;
        v13 = *(uint32_u *)v42;
        *(uint32_u *)*(uint64_u *)&local_27c[12] = v13;
        return;
    }
    if (v25 == 0) {
        v13 = 0x3fffff;
        *(uint32_u *)*(uint64_u *)&local_27c[12] = v13;
        return;
    }
L_b34:
    v43 = *(uint32_u *)&g_14a210bc8;
    v44 = *(uint64_u *)&g_146df5b88;
    v45 = v43 - 1;
    if (v43 == 0) {
        v46 = -3.4028235e38f;
        v47 = 0;
        v48 = 0;
        do {
            v44 = (uint64_t)(uint32_t)v44 * 0x5cdcfaa7 + (v44 >> 32);
            v49 = f32_fma(0.0003051851f, (float)(int32_t)((uint32_t)v44 & 0x7fff), 10.0f);
            v47 = v49 > v46 ? v48 : v47;
            v50 = v48 + 1;
            v46 = f32_max_x86(v49, v46);
            v48 = v50;
        } while (v25 != v48);
        *(uint64_u *)&g_146df5b88 = v44;
        v51 = (uint64_t)local_248 + ((uint64_t)v47 << 3);
        v52 = v51 + 4;
    } else {
        v53 = *(ptr_u *)&g_14a210bd0;
        *(uint64_u *)&local_2a8[32] = v25;
        v54 = 0;
        v55 = -3.4028235e38f;
        v56 = 0;
        do {
            v57 = *(uint32_u *)(local_2a8 + (v54 << 3) + 96) & 0x3fffff;
            v58 = v57 == 0x3fffff;
            v59 = v58 ? 0xffffffff : v57;
            v60 = (uint8_t)v59 & 0x7f;
            v61 = v59 >> 7;
            for (;;) {
                v62 = v61 & v45;
                v63 = v53 + (uint64_t)v62 * 272;
                v64 = *(uint128_t *)v63;
                v65 = movemask8x16(v_eq8x16(v64, v_shuffle8x16(v60, v60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v65 != 0) {
                    v66 = v57 != 0x3fffff;
                    v67 = v63 + 16;
                    v68 = (uint16_t)v65;
                    do {
                        v69 = ctz32(v68);
                        v70 = *(uint32_u *)(v67 + (v69 << 4)) & 0x3fffff;
                        if ((uint8_t)(v70 != 0x3fffff ? (uint32_t)((v57 == v70) & v66) : (uint32_t)v58) == 0) goto continue_141ffb36a;
                        v71 = (v62 << 4) | v69;
                        if (v71 == -1) {
                            v72 = 0;
                            goto break_b42;
                        }
                        v72 = *(uint32_u *)(v53 + (uint64_t)(v71 >> 4) * 272 + ((v69 & 0xf) << 4) + 28);
                        goto break_b42;
                    continue_141ffb36a:
                        v73 = (v68 - 1) & v68;
                        v68 = v73;
                    } while (v68 != 0);
                }
                if (movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0)) != 0) {
                    v72 = 0;
                    break;
                }
                v61 = v62 + 1;
            }
        break_b42:
            v44 = (uint64_t)(uint32_t)v44 * 0x5cdcfaa7 + (v44 >> 32);
            *(uint64_u *)&g_146df5b88 = v44;
            v74 = f32_fma((float)(int32_t)((uint32_t)v44 & 0x7fff), 0.0003051851f, 10.0f - (float)v72);
            v56 = v74 > v55 ? (uint32_t)v54 : v56;
            v54 = v54 + 1;
            v55 = f32_max_x86(v74, v55);
        } while (v54 != *(uint64_u *)&local_2a8[32]);
        v51 = (uint64_t)local_248 + ((uint64_t)v56 << 3);
        v52 = v51 + 4;
    }
    *(uint32_u *)*(uint64_u *)&local_27c[4] = *(uint32_u *)v52;
    v13 = *(uint32_u *)v51;
    *(uint32_u *)*(uint64_u *)&local_27c[12] = v13;
    return;
}
