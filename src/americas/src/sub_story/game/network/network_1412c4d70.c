#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/peds/peds_1401a33c0.h"
#include "americas/src/sub_story/game/task/ai_140458040.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/network/network_140d660f0.h"
#include "americas/src/sub_story/game/network/network_1412c54d0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/peds/peds_14505a200.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1670.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/vfx/vfx_14574e270.h"

void sub_1412c4d70(struct s_1412c4d70_0 *a1, void *a2, uint32_t a3)
{
    struct s_1412c5350_0 *v1;
    uint32_t v2, v13, v14, v16, v23, v24, v26, v27, v29, v30, v40, v44, v50, v51, v53, v54, v60, v62,
        v63, v66, v68, v71;
    struct s_1412c4d70_32 *v3;
    struct s_1412c54d0_0 *v4;
    uint8_t v5, v7, v15, v18, v31;
    uint64_t v6, v11, v12, v19, v25, v28, v35, v36, v39, v43, v45, v46, v55, v56, v61, v67, v70;
    bool v8;
    struct s_1412c4d70_37 *v9;
    float v10, v38, v42, v49, v52;
    int32_t v17, v32, v33, v34, v37, v41, v48, v64, v65;
    struct s_1412c4d70_34 *v20;
    struct s_1412c4d70_36 *v21;
    struct s_1412c4d70_35 *v22;
    void *v47, *v69, *v72;
    int64_t v57, v58, v59;
    uint8_t local_128[56];
    uint8_t local_f0[16];
    uint32_t local_e0;
    uint8_t local_dc[12];
    uint32_t local_cc;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1412c5350_0 *)a1->f0x20_64;
    v2 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_14506c670(v1, v2) != 0), 0)) {
        sub_14574e270(v1, a2, a3); return;
    }
    v3 = (struct s_1412c4d70_32 *)sub_144dc1e80(v2);
    if (v3 == NULL || (v3->f0x10_8 & 8) == 0) {
        if ((uint8_t)(a1->f0xfa_8 - 12) < 3) {
            v4 = (struct s_1412c54d0_0 *)sub_1412c54d0(a1);
            if (a3 == 1) {
                if ((void *)v4 != a1) {
                    return;
                }
                *(uint8_t *)a2 = *(uint8_t *)a2 | 1;
                return;
            }
            v5 = (void *)v4 == a1;
        } else {
            if (a3 == 1) {
                *(uint8_t *)a2 = *(uint8_t *)a2 | 1;
                return;
            }
            v5 = 1;
        }
        if (*(uint16_u *)(*(uint64_u *)&g_14a9ec8e0 + 152) == 0) {
            return;
        }
        *(uint32_u *)a2 = v5;
        sub_144e523e0(local_f0, a1->f0xf8_16);
        v6 = sub_1412c5350(a1->f0x20_64, a1->f0x9c_32);
        v7 = a1->f0xfa_8;
        v8 = (uint8_t)v6 != 0;
        if (__builtin_expect(!!(v8), 0)) {
            v9 = (struct s_1412c4d70_37 *)sub_14511b740();
            if (__builtin_expect(!!(v9 == NULL), 0)) {
                v10 = 0.35f;
            } else {
                v10 = as_f32(v9->f0x10_32);
            }
            v11 = *(uint64_u *)local_f0;
            v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
            *(uint64_u *)local_f0 = v12;
            if (!(v10 > (float)(int32_t)((uint32_t)v12 & 0x7fffff) * 1.1920929e-7f)) {
                return;
            }
        }
        v13 = (uint32_t)sub_140d660f0(a1, 0);
        if ((int32_t)v13 < 2) {
            return;
        }
        *(ptr_u *)&local_dc[4] = a2;
        v14 = (uint32_t)(uint8_t)v6 + 1;
        if (v14 >= v13) {
            return;
        }
        v15 = v7 - 7;
        *(uint32_u *)&local_f0[12] = v13 - 1;
        *(uint64_u *)&local_128[48] = 0;
        *(uint32_u *)&local_128[44] = 0;
        v16 = v14;
        v17 = 0;
        v18 = 0;
        do {
            v19 = sub_1450e1670(a1, v16, 13);
            if ((uint8_t)sub_14092e5d0(a1, (uint32_t)v19) != 0) {
                v20 = (struct s_1412c4d70_34 *)sub_144ed5ad0(a1, (uint32_t)v19);
                if (v20 != NULL) {
                    if ((v20->f0x30_32 & 3) == 1) goto continue_b23;
                }
            }
            v21 = (struct s_1412c4d70_36 *)sub_145305070(a1, v16);
            v22 = (struct s_1412c4d70_35 *)sub_1451edd10(a1, v16);
            if (v21 == NULL || v22 == NULL) goto continue_b23;
            v23 = v21->f0x30_32;
            if ((v23 >> 11) & 1) goto continue_b23;
            if ((v22->f0x1f_8 & 2) != 0) goto continue_b23;
            if (!(v15 < 2)) {
                if ((uint8_t)sub_14505a2b0(a1, v16) != 0) goto continue_b23;
                if (__builtin_expect(!!(v16 == 1), 0)) {
                    v18 = 1;
                    goto continue_b23;
                }
                v26 = *(uint32_u *)&local_128[44];
                v27 = v23 & 0x20;
                *(uint32_u *)&local_128[44] = v26 + 1;
                v28 = (uint64_t)local_128 + ((uint64_t)v26 << 3);
                *(uint32_u *)(v28 + 104) = v16;
                *(uint8_t *)(v28 + 108) = (uint8_t)(v27 >> 5);
                if ((int32_t)((uint32_t)*(uint64_u *)&local_128[48] + v17) >= *(int32_u *)&local_f0[12]) goto continue_b23;
                if (v27 != 0) {
                    *(uint64_u *)&local_128[48] = (uint32_t)*(uint64_u *)&local_128[48] + 1;
                    goto continue_b23;
                }
            } else {
                v24 = *(uint32_u *)&local_128[44];
                *(uint32_u *)&local_128[44] = v24 + 1;
                v25 = (uint64_t)local_128 + ((uint64_t)v24 << 3);
                *(uint32_u *)(v25 + 104) = v16;
                *(uint8_t *)(v25 + 108) = 0;
                if ((int32_t)((uint32_t)*(uint64_u *)&local_128[48] + v17) >= *(int32_u *)&local_f0[12]) goto continue_b23;
            }
            v17 = v17 + 1;
        continue_b23:
            v29 = v16 + 1;
            v16 = v29;
        } while (v13 != v16);
        v30 = *(uint32_u *)&local_128[44];
        v31 = v30 != 0;
        if (((v31 | v18) & 1) == 0) {
            return;
        }
        if (v8) {
            v32 = v17 < 1 ? v17 : 1;
            v33 = 1 - v32;
            v34 = *(uint64_u *)&local_128[48];
            v35 = (uint32_t)v32;
            v36 = (uint32_t)(v33 >= v34 ? v34 : v33);
        } else {
            v35 = 0;
            v36 = 0;
        }
        local_cc = 0;
        *(uint32_u *)local_dc = 0;
        local_e0 = 0;
        sub_1412c53b0(a1, &local_cc, local_dc, &local_e0);
        if (((uint8_t)v6 | ((v18 ^ 1) & v31)) == 1) {
            if ((int32_t)v35 >= v17) {
                v37 = *(uint64_u *)&local_128[48];
            } else {
                v37 = *(uint64_u *)&local_128[48];
                v38 = *(float_u *)local_dc;
                v39 = *(uint64_u *)local_f0;
                v40 = v17 - (uint32_t)v35;
                do {
                    v39 = (uint64_t)(uint32_t)v39 * 0x5cdcfaa7 + (v39 >> 32);
                    v35 = (uint32_t)v35 + (v38 > (float)(int32_t)((uint32_t)v39 & 0x7fffff) * 1.1920929e-7f);
                    v40 = v40 - 1;
                } while (v40 != 0);
                *(uint64_u *)local_f0 = v39;
            }
            if ((int32_t)v36 >= v37) {
                v41 = v30;
            } else {
                v42 = as_f32(local_e0);
                v43 = *(uint64_u *)local_f0;
                v44 = v37 - (uint32_t)v36;
                do {
                    v43 = (uint64_t)(uint32_t)v43 * 0x5cdcfaa7 + (v43 >> 32);
                    v36 = (uint32_t)v36 + (v42 > (float)(int32_t)((uint32_t)v43 & 0x7fffff) * 1.1920929e-7f);
                    v44 = v44 - 1;
                } while (v44 != 0);
                v41 = *(uint32_u *)&local_128[44];
            }
        } else {
            v45 = *(uint64_u *)local_f0;
            v46 = (uint64_t)(uint32_t)v45 * 0x5cdcfaa7 + (v45 >> 32);
            if (as_f32(local_cc) > (float)(int32_t)((uint32_t)v46 & 0x7fffff) * 1.1920929e-7f) {
                v48 = *(uint64_u *)&local_128[48];
                v47 = *(ptr_u *)&local_dc[4];
                *(uint8_t *)v47 = *(uint8_t *)v47 | 2;
                if ((int32_t)v35 < v17) {
                    v49 = *(float_u *)local_dc;
                    v50 = v17 - (uint32_t)v35;
                    for (;;) {
                        v46 = (uint64_t)(uint32_t)v46 * 0x5cdcfaa7 + (v46 >> 32);
                        v35 = (uint32_t)v35 + (v49 > (float)(int32_t)((uint32_t)v46 & 0x7fffff) * 1.1920929e-7f);
                        v51 = v50 - 1;
                        if (v50 == 1) break;
                        v50 = v51;
                    }
                }
            } else {
                v48 = *(uint64_u *)&local_128[48];
            }
            if ((int32_t)v36 < v48) {
                v52 = as_f32(local_e0);
                v53 = v48 - (uint32_t)v36;
                for (;;) {
                    v46 = (uint64_t)(uint32_t)v46 * 0x5cdcfaa7 + (v46 >> 32);
                    v36 = (uint32_t)v36 + (v52 > (float)(int32_t)((uint32_t)v46 & 0x7fffff) * 1.1920929e-7f);
                    v54 = v53 - 1;
                    if (v53 == 1) {
                        v41 = v30;
                        break;
                    }
                    v53 = v54;
                }
            } else {
                v41 = v30;
            }
        }
        if (v41 == 0) {
            return;
        }
        if ((int32_t)(v36 + v35) <= 0) {
            return;
        }
        v55 = *(uint64_u *)&g_146df5b88;
        v56 = (uint64_t)(uint32_t)v55 * 0x5cdcfaa7 + (v55 >> 32);
        v57 = (uint32_t)v56 & 0x7fff;
        v58 = v41;
        v59 = v57 / v58;
        if ((int32_t)v59 != v59) __trap("de");
        v60 = v57 % v58;
        v61 = (uint64_t)(uint32_t)v56 * 0x5cdcfaa7 + (v56 >> 32);
        *(uint64_u *)&g_146df5b88 = v61;
        v62 = v60;
        v63 = v60 + v41;
        v64 = 0;
        v65 = 0;
        v66 = -v41;
        do {
            v67 = (uint64_t)local_128 + ((uint64_t)(uint32_t)((int32_t)(((uint8_t)v61 & 0x10) == 0 ? v63 : v62) % v41) << 3);
            v68 = *(uint32_u *)(v67 + 104);
            if (__builtin_expect(!!(*(uint8_t *)(v67 + 108) == 1), 0)) {
                if (v65 >= (int32_t)v36) goto continue_b43;
                v69 = *(ptr_u *)&local_dc[4];
                v70 = v68 >> 5;
                v71 = (uint32_t)1 << ((uint8_t)v68 & 0x1f);
                v65 = v65 + 1;
            } else {
                if (v64 >= (int32_t)v35) goto continue_b43;
                v69 = *(ptr_u *)&local_dc[4];
                v70 = v68 >> 5;
                v71 = (uint32_t)1 << ((uint8_t)v68 & 0x1f);
                v64 = v64 + 1;
            }
            v72 = v69 + (v70 << 2);
            *(uint32_u *)v72 = *(uint32_u *)v72 | v71;
        continue_b43:
            v63 = v63 - 1;
            v62 = v62 + 1;
            v66 = v66 + 1;
        } while (v66 != 0);
    }
    return;
}

int8_t sub_1412c5350(struct s_1412c5350_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_144db6340(a2);
    if (v1 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1401a2a90(v1 + 1664, 0xc703db5f) != 0), 0)) {
            return 1;
        }
    }
    return sub_1412c5390(a1->f0x5c_32);
}

int8_t sub_1412c5390(uint32_t a1)
{
    uint8_t v1;

    v1 = (*(uint8_t *)(sub_144e929d0(a1) + 1029) & 0x20) >> 5;
    return v1;
}

void sub_1412c53b0(struct s_1412c53b0_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_1412c53b0_32 *v1;
    uint32_t v2, v7;
    uint8_t v3, v4;
    struct s_1412c53b0_33 *v5;
    struct s_1412c53b0_34 *v6;
    void *v8;
    int32_t v9;
    struct s_1412c53b0_36 *v10;

    *(uint32_u *)a2 = 0x3e99999a;
    *(uint32_u *)a3 = 0x3e4ccccd;
    v1 = (struct s_1412c53b0_32 *)sub_14511b740();
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = v1->f0xd_8;
        v3 = v4;
        if (v4 != 0) {
            v2 = 0x3e4ccccd;
        } else {
            v2 = 0;
        }
    }
    *(uint32_u *)a4 = v2;
    v5 = (struct s_1412c53b0_33 *)sub_144f855e0(a1->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_1412c53b0_34 *)sub_1412c54b0(v5);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        *(uint32_u *)a2 = v6->f0x8c_32;
        *(uint32_u *)a3 = v6->f0x90_32;
        if (v3 == 0) {
            v7 = 0;
            *(uint32_u *)a4 = v7;
            return;
        }
        v8 = (void *)v6 + 148;
    } else {
        v9 = v5->f0x24_32;
        if (v9 < 0) {
            return;
        }
        v10 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec8e0 + 144) + ((int64_t)v9 << 3));
        if (v10 == NULL) {
            return;
        }
        *(uint32_u *)a2 = v10->f0x6c_32;
        *(uint32_u *)a3 = v10->f0x70_32;
        if (__builtin_expect(!!(v3 == 0), 1)) {
            v7 = 0;
            *(uint32_u *)a4 = v7;
            return;
        }
        v8 = (void *)v10 + 116;
    }
    v7 = *(uint32_u *)v8;
    *(uint32_u *)a4 = v7;
    return;
}

uint64_t sub_1412c54b0(struct s_1412c54b0_0 *a1)
{
    return sub_1401a33c0(a1->f0x24_32, *(uint32_u *)(*(uint64_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 32) + 92), a1->f0x28_32);
}
