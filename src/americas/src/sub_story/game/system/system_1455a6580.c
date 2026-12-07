#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1455a6580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/vfx/vfx_141af3ff0.h"
#include "americas/src/sub_story/game/peds/peds_144adbe00.h"
#include "americas/src/sub_story/game/system/system_144dbd6c0.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/audio/audio_144f24280.h"
#include "americas/src/sub_story/game/system/system_144fd70c0.h"
#include "americas/src/sub_story/game/peds/peds_14506d4f0.h"
#include "americas/src/sub_story/game/peds/peds_145161c50.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dff30.h"
#include "americas/src/sub_story/game/system/system_14555ec50.h"

void sub_1455a6580(struct s_144f244f0_0 *a1, struct s_1455a6580_1 *a2, void *a3, uint64_t a4)
{
    struct s_1455a6580_32 *v1;
    uint64_t v2, v31, v32, v34, v36, v43, v44, v46, v47, v49, v50, v52, v53, v55, v56, v58, v59, v61,
        v63, v65, v66, v68, v70, v71, v73, v75;
    uint16_t v3, v8, v9, v35, v40, v41, v48, v54, v60, v67, v72;
    struct s_1455a6580_33 *v4, *v45, *v51, *v57, *v64, *v69, *v74;
    uint32_t v5, v6, v10, v11, v12, v13, v14, v15, v16, v17, v18, v21, v24, v25, v26, v30, v33, v37, v39;
    struct s_1455a6580_34 *v7;
    struct s_1455a6580_38 *v19, *v20;
    uint8_t v22, v23, v27, v28;
    bool v29, v38;
    struct s_1455a6580_35 *v42;
    void *v62;
    uint32_t local_84;
    uint8_t local_80[6];
    uint8_t local_7a[10];
    uint8_t local_6e[46];

    v1 = *(ptr_u *)(g_14a925398 + (((uint64_t)*(uint32_u *)&g_14a92d658 ^ 1) << 3));
    v2 = *(uint64_u *)(a2->f0x0_64 + 656);
    if (v2 != (uint64_t)sub_14555ec50) {
        ((fn_t)v2)(a2, v1, v1, g_14a925398);
    } else if (v1 != NULL) {
        v3 = v1->f0x12_16;
        if ((uint16_t)(v3 - 1) < *(uint16_u *)&g_14a943ab8) {
            v4 = (struct s_1455a6580_33 *)a2->f0x8_64;
            v4->f0x121a4_8 = 1;
            *(uint32_u *)local_7a = 0xffffffff;
            *(uint16_u *)&local_7a[4] = 0xffff;
            if (v4->f0x1220c_8 == 1) {
                v5 = v4->f0x12190_32;
                v6 = v4->f0x12194_32;
                v7 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v3 << 3) - 8);
                v8 = v7->f0x80_16;
                if (v8 != 1) {
                    *(ptr_u *)&local_6e[22] = a1;
                    *(ptr_u *)&local_6e[14] = v4;
                    *(uint64_u *)&local_6e[30] = a4;
                    *(ptr_u *)&local_6e[38] = a3;
                    *(ptr_u *)&local_6e[6] = v1;
                    ((int32_t (*)(FD_ANYARGS))sub_144dbe210)(local_7a, local_6e, v1, 152);
                    v9 = *(uint16_u *)&local_6e[2];
                    if (v9 >= 32) {
                        v10 = *(uint16_u *)local_6e;
                        v11 = *(uint16_u *)&local_6e[4];
                        v12 = (uint32_t)v9 & 0xf;
                        v13 = v10 & 0xf;
                        *(uint32_u *)&local_7a[6] = v11;
                        v14 = v11 >> 12;
                        v15 = v12 + v13;
                        v16 = v10 >> 5;
                        v17 = ((uint32_t)v9 >> 5) + v16;
                        v18 = v14 - v12;
                        v19 = (void *)v7 + ((uint64_t)(v5 * v8) << 3) + ((uint64_t)(v14 * v16 + v13) << 3) + 132;
                        v20 = v19;
                        v21 = v13;
                        v22 = 0;
                        v23 = 0;
                        v24 = v16;
                        do {
                            v25 = v20->f0x4_32;
                            v26 = v21 + 1;
                            v27 = v22 | (v25 == v6);
                            v28 = v23 | (v25 != v6);
                            v29 = v26 == v15;
                            v30 = v24 + v29;
                            v20 = (void *)v20 + ((uint64_t)(v29 ? v18 : 0) << 3) + 8;
                            v21 = v29 ? v13 : v26;
                            v22 = v27;
                            v23 = v28;
                            v24 = v30;
                        } while (v24 != v17);
                        v31 = *(uint64_u *)&local_6e[6];
                        v32 = *(uint64_u *)&local_6e[14];
                        if ((v28 & 1) != 0) {
                            if ((v27 & 1) != 0) {
                                *(uint32_u *)&local_7a[6] = *(uint32_u *)&local_7a[6] & 0xf000;
                                local_84 = v13;
                                v33 = v16;
                                do {
                                    if (v19->f0x4_32 == v6) {
                                        v34 = *(uint64_u *)&local_6e[6];
                                        v35 = *(uint32_u *)&local_7a[6];
                                        *(uint16_u *)local_80 = (v33 << 5) | (local_84 & 0xf);
                                        v36 = *(uint64_u *)&local_6e[14];
                                        *(uint16_u *)&local_80[2] = 33;
                                        *(uint16_u *)&local_80[4] = v35;
                                        sub_14506d4f0(v36, 0, v34, local_80, 68);
                                    }
                                    v37 = local_84 + 1;
                                    v38 = v37 == v15;
                                    local_84 = v38 ? v13 : v37;
                                    v39 = v33 + v38;
                                    v19 = (void *)v19 + ((uint64_t)(v38 ? v18 : 0) << 3) + 8;
                                    v33 = v39;
                                } while (v33 != v17);
                            }
                        } else {
                            v40 = *(uint16_u *)&local_7a[4];
                            *(uint32_u *)local_80 = *(uint32_u *)local_7a;
                            *(uint16_u *)&local_80[4] = v40;
                            sub_14506d4f0(v32, 0, v31, local_80, 68);
                        }
                    }
                    a1 = *(ptr_u *)&local_6e[22];
                    a3 = *(ptr_u *)&local_6e[38];
                    a4 = *(uint64_u *)&local_6e[30];
                } else if (*(uint32_u *)((void *)v7 + ((uint64_t)v5 << 3) + 136) == v6) {
                    *(uint32_u *)local_6e = 0xffffffff;
                    *(uint16_u *)&local_6e[4] = 0xffff;
                    sub_14506d4f0(v4, 0, v1, local_6e, 68);
                }
            }
        }
    }
    v41 = *(uint16_u *)&g_14a92d5d0;
    v42 = *(ptr_u *)(g_14a925398 + (((uint64_t)*(uint32_u *)&g_14a92d658 ^ 1) << 3));
    v43 = *(uint64_u *)(a2->f0x0_64 + 200);
    if (v43 != (uint64_t)sub_144fd70c0) {
        ((fn_t)v43)(a2, v41, v42, g_14a925398);
    } else {
        if (v42 == NULL) {
            v44 = 0;
        } else {
            v44 = v42->f0x28_64;
        }
        if (v41 != 0) {
            v45 = (struct s_1455a6580_33 *)a2->f0x8_64;
            v46 = (uint32_t)v41 >> 2;
            v47 = (uint64_t)v45 + (v46 << 3) + 64;
            if (*(uint64_u *)v47 != v44) {
                *(uint64_u *)v47 = v44;
                v45->f0x20_64 = v45->f0x20_64 | ((uint64_t)1 << ((uint8_t)v41 & 3));
                ((void (*)(FD_ANYARGS))sub_144e2f870)(v45, v41, 0, g_14a925398);
                *(uint16_u *)((void *)v45 + (v46 << 1) + 0x6200) = 0;
            }
        }
    }
    v48 = *(uint16_u *)&g_14a92d5e4;
    if (v48 != 0) {
        v49 = *(uint64_u *)(*(uint64_u *)&g_14a92c430 + 40);
        v50 = *(uint64_u *)(a2->f0x0_64 + 208);
        if (v50 != (uint64_t)sub_1452dff30) {
            ((fn_t)v50)(a2, v48, v49);
        } else {
            v51 = (struct s_1455a6580_33 *)a2->f0x8_64;
            v52 = (uint32_t)v48 >> 2;
            v53 = (uint64_t)v51 + (v52 << 3) + 64;
            if (*(uint64_u *)v53 != v49) {
                *(uint64_u *)v53 = v49;
                v51->f0x20_64 = v51->f0x20_64 | ((uint64_t)1 << ((uint8_t)v48 & 3));
                sub_144e2f870(v51, v48, 0);
                *(uint16_u *)((void *)v51 + (v52 << 1) + 0x6200) = 0;
            }
        }
    }
    v54 = *(uint16_u *)&g_14a92d5e6;
    if (v54 != 0) {
        v55 = *(uint64_u *)(*(uint64_u *)&g_14a9253b8 + 40);
        v56 = *(uint64_u *)(a2->f0x0_64 + 208);
        if (v56 != (uint64_t)sub_1452dff30) {
            ((fn_t)v56)(a2, v54, v55);
        } else {
            v57 = (struct s_1455a6580_33 *)a2->f0x8_64;
            v58 = (uint32_t)v54 >> 2;
            v59 = (uint64_t)v57 + (v58 << 3) + 64;
            if (*(uint64_u *)v59 != v55) {
                *(uint64_u *)v59 = v55;
                v57->f0x20_64 = v57->f0x20_64 | ((uint64_t)1 << ((uint8_t)v54 & 3));
                sub_144e2f870(v57, v54, 0);
                *(uint16_u *)((void *)v57 + (v58 << 1) + 0x6200) = 0;
            }
        }
    }
    v60 = *(uint16_u *)&g_14a92d5ec;
    v61 = *(uint64_u *)(g_14a9253a8 + ((uint64_t)*(uint32_u *)&g_14a92d658 << 3));
    v62 = (void *)a2->f0x0_64;
    v63 = *(uint64_u *)(v62 + 144);
    if (v63 != (uint64_t)sub_145161c50) {
        ((fn_t)v63)(a2, v60, v61);
        v62 = (void *)a2->f0x0_64;
    } else if (v60 != 0) {
        v64 = (struct s_1455a6580_33 *)a2->f0x8_64;
        v65 = (uint64_t)v64 + ((uint64_t)((uint32_t)v60 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v65 != v61) {
            *(uint64_u *)v65 = v61;
            v64->f0x20_64 = v64->f0x20_64 | ((uint64_t)16 << ((uint8_t)v60 & 3));
        }
    }
    v66 = *(uint64_u *)&g_14a9253d0;
    v67 = *(uint16_u *)&g_14a92d5ee;
    v68 = *(uint64_u *)(v62 + 144);
    if (v68 != (uint64_t)sub_145161c50) {
        ((fn_t)v68)(a2, v67, v66);
        v62 = (void *)a2->f0x0_64;
    } else if (v67 != 0) {
        v69 = (struct s_1455a6580_33 *)a2->f0x8_64;
        v70 = (uint64_t)v69 + ((uint64_t)((uint32_t)v67 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v70 != v66) {
            *(uint64_u *)v70 = v66;
            v69->f0x20_64 = v69->f0x20_64 | ((uint64_t)16 << ((uint8_t)v67 & 3));
        }
    }
    v71 = *(uint64_u *)&g_14a92d4c0;
    v72 = *(uint16_u *)&g_14a92d64c;
    v73 = *(uint64_u *)(v62 + 144);
    if (v73 != (uint64_t)sub_145161c50) {
        ((fn_t)v73)(a2, v72, v71);
    } else if (v72 != 0) {
        v74 = (struct s_1455a6580_33 *)a2->f0x8_64;
        v75 = (uint64_t)v74 + ((uint64_t)((uint32_t)v72 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v75 != v71) {
            *(uint64_u *)v75 = v71;
            v74->f0x20_64 = v74->f0x20_64 | ((uint64_t)16 << ((uint8_t)v72 & 3));
        }
    }
    sub_144f244f0(a1, a2, a3, 1, a4);
    return;
}
