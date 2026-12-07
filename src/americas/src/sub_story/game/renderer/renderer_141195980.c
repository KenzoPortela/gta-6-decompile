#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141195980.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_14010a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134770.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e7220.h"
#include "americas/src/sub_story/game/task/ai_1402eaeb0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/system/system_140af53e0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/system/system_144e3ee00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/network/network_145097540.h"
#include "americas/src/sub_story/game/peds/peds_1451ac2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14525b9a0.h"
#include "americas/src/sub_story/game/system/system_1454f0de0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/streaming/streaming_145edb800.h"

int8_t sub_141195980(uint8_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    sub_141195990(a1, a2, a3, a4);
    return 1;
}

void sub_141195990(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v3, *v6, *v10, *v11, *v17, *v19, *v23, *v24, *v31, *v53, *v57, *v59, *v80, *v84, *v86,
        *v91, *v93, *v94, *v97;
    uint32_t v2, v13, v14, v15, v16, v22, v30, v33, v34, v37, v41, v45, v46, v51, v52, v56, v62, v64,
        v65, v68, v70, v71, v73, v74, v75, v78, v88, v100;
    uint64_t v4, v5, v7, v12, v18, v20, v21, v26, v27, v28, v32, v35, v36, v38, v39, v42, v44, v48, v50,
        v54, v55, v60, v63, v67, v69, v72, v76, v77, v79, v90, v98, v99, v101, v102;
    int32_t v8;
    uint16_t v9, v29, v47;
    uint8_t v25, v40, v43, v49, v58, v61, v66, v81, v82, v83, v85, v87, v92, v95, v96;
    int64_t v89;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint32_t local_144;
    uint64_t local_140;
    uint8_t local_138[12];
    uint8_t local_128[12];
    uint8_t local_119[89];
    uint8_t local_b1[89];

    if ((*(uint8_t *)&g_148570200 & 1) == 0) {
        return;
    }
    sub_14525b9a0();
    v1 = *(ptr_u *)&g_148570208;
    *(ptr_u *)&local_b1[65] = (void *)sub_140e45a60;
    *(ptr_u *)&local_b1[73] = (void *)sub_140004380;
    *(ptr_u *)&local_b1[81] = (void *)sub_140004380;
    if (v1 != NULL) {
        if (*(int32_u *)&g_146b15f88 > 0) {
            v2 = 0;
        } else {
            v3 = v1 - 8;
            v4 = *(uint64_u *)v3;
            if (v4 != 0) {
                v5 = (v4 << 4) + (v4 << 5);
                do {
                    v6 = v1 + v5;
                    if (*(uint16_u *)(v6 - 6) == 0) goto continue_b8;
                    v7 = *(uint64_u *)(v6 - 16);
                    if (v7 != 0) {
                        sub_144d9c130(v7);
                    }
                continue_b8:
                    v5 = v5 - 48;
                } while (v5 != 0);
            }
            sub_140108890(v3);
            *(uint64_u *)&g_148570208 = 0;
            v2 = 0xffffffff;
            a4 = __clobbered_r9;
        }
        *(uint32_u *)&g_146b15f88 = v2;
    }
    v8 = *(uint32_u *)&g_146b15f8c;
    if (v8 >= 0) {
        v9 = *(uint16_u *)&g_14856f1c8;
        if (v9 != 0) {
            v10 = *(ptr_u *)&g_14856f1c0;
            v11 = *(ptr_u *)&g_14856f1b0;
            v12 = 0;
            do {
                v13 = *(uint32_u *)(v10 + (v12 << 2));
                if (v13 == 0) goto continue_141195aad;
                v14 = ctz32(v13);
                v15 = v13;
                do {
                    v16 = v15 & ~((uint32_t)1 << (v14 & 0x1f));
                    v17 = v11 + ((uint64_t)((v14 >> 5) + (uint32_t)v12) << 2);
                    *(uint32_u *)v17 = *(uint32_u *)v17 | ((uint32_t)1 << ((uint8_t)v14 & 0x1f));
                    v14 = ctz32(v16);
                    v15 = v16;
                } while (v15 != 0);
            continue_141195aad:
                v12 = v12 + 1;
            } while (v12 != v9);
            a4 = 1;
        }
        if (*(uint8_t *)&g_1498cc2a5 == 1) {
            if (*(uint8_t *)&g_148570228 == 0) {
                *(ptr_u *)&local_119[65] = (void *)sub_145edb800;
                *(ptr_u *)&local_119[73] = (void *)sub_145955790;
                *(ptr_u *)&local_119[81] = (void *)sub_145955790;
                if (v8 == 0) {
                    v18 = (uint64_t)sub_145edb800;
                } else {
                    v19 = *(ptr_u *)&g_148570218;
                    v20 = 0;
                    v21 = 0;
                    v22 = v8;
                    do {
                        v23 = v19 + v20;
                        v24 = v23 + 8;
                        v25 = *(uint8_t *)(v23 + 39);
                        if (v25 != 4) {
                            *(ptr_u *)local_138 = v23;
                            *(uint32_u *)&local_138[8] = 1;
                            sub_1402eaeb0(v24, local_138, v25, (a4 & 0xffffffffffffff00) | 1, 0);
                            v22 = *(uint32_u *)&g_146b15f8c;
                            v19 = *(ptr_u *)&g_148570218;
                        } else {
                            sub_144e3af50(v24);
                        }
                        v21 = v21 + 1;
                        v20 = v20 + 40;
                        a4 = __clobbered_r9;
                    } while (v21 < v22);
                    v18 = *(uint64_u *)&local_119[65];
                }
                v26 = (uint64_t)local_119 & 0xfffffffffffffff0;
                ((fn_t)v18)(v26);
                v27 = *(uint64_u *)&local_119[81];
                if (v27 != 0) {
                    ((fn_t)v27)(v26);
                }
            }
            v28 = sub_145097540(1);
            v29 = *(uint16_u *)&g_14856f1b8;
            if (v29 == 0) {
                v30 = 0;
            } else {
                v31 = *(ptr_u *)&g_14856f1b0;
                local_160 = *(uint64_u *)&g_146b15f90;
                v32 = 0;
                v33 = 0;
                v30 = v29;
                do {
                    v34 = *(uint32_u *)(v31 + (v32 << 2));
                    if (v34 == 0) goto continue_b38;
                    v35 = v33 << 5;
                    v36 = ctz32(v34);
                    v37 = v34;
                    do {
                        v38 = *(uint64_u *)&g_148570218 + (uint64_t)(uint32_t)(v36 + v35) * 40;
                        v39 = sub_144f66960(*(uint64_u *)v38);
                        if (v39 == 0) goto continue_b35;
                        v40 = *(uint8_t *)(v38 + 38);
                        *(uint8_t *)(v38 + 37) = v40;
                        v41 = *(uint32_u *)v39;
                        v42 = sub_1454f0de0(v41, v40);
                        v43 = *(uint8_t *)(v38 + 39);
                        local_160 = local_160 + (uint32_t)v42;
                        if (v43 != 4) {
                            v44 = sub_1454f0de0(v41, v43);
                            local_160 = local_160 - (uint32_t)v44;
                        }
                    continue_b35:
                        v45 = v37 & ~((uint32_t)1 << ((uint32_t)v36 & 0x1f));
                        v36 = ctz32(v45);
                        v37 = v45;
                    } while (v37 != 0);
                    v30 = *(uint16_u *)&g_14856f1b8;
                continue_b38:
                    v32 = v32 + 1;
                    v33 = v32;
                } while (v32 < (uint16_t)v30);
                if (local_160 > v28) {
                    if ((uint16_t)v30 == 0) {
                        v30 = 0;
                    } else {
                        v46 = 0;
                        v47 = 1;
                        for (;;) {
                            local_144 = v46;
                            if (v47 == 0) {
                                v48 = local_160;
                                v49 = 0;
                                v47 = 0;
                            } else {
                                v48 = local_160;
                                local_140 = *(uint64_u *)&g_14856f1b0;
                                v50 = 0;
                                v51 = 0;
                                v49 = 0;
                                do {
                                    v52 = *(uint32_u *)(local_140 + (v50 << 2));
                                    if (v52 == 0) goto continue_b53;
                                    v53 = *(ptr_u *)&g_148570218;
                                    v54 = v51 << 5;
                                    local_150 = v50;
                                    local_158 = v54;
                                    v55 = ctz32(v52);
                                    v56 = v52;
                                    do {
                                        if (v48 <= v28) goto continue_b51;
                                        v57 = v53 + (uint64_t)(uint32_t)(v55 + v54) * 40;
                                        v58 = *(uint8_t *)(v57 + 39);
                                        v59 = v57 + 37;
                                        if (*(uint8_t *)v59 <= (uint8_t)(v58 == 4 ? 0 : (uint32_t)v58)) goto continue_b51;
                                        v60 = sub_144f66960(*(uint64_u *)v57);
                                        v53 = *(ptr_u *)&g_148570218;
                                        if (v60 != 0) {
                                            v61 = *(uint8_t *)v59 - 1;
                                            *(uint8_t *)v59 = v61;
                                            v62 = *(uint32_u *)v60;
                                            v63 = sub_1454f0de0(v62, *(uint8_t *)(v57 + 38));
                                            v48 = v48 - ((uint32_t)v63 - (uint32_t)sub_1454f0de0(v62, v61));
                                            v49 = 1;
                                        }
                                        v54 = local_158;
                                    continue_b51:
                                        v64 = v56 & ~((uint32_t)1 << ((uint32_t)v55 & 0x1f));
                                        v55 = ctz32(v64);
                                        v56 = v64;
                                    } while (v56 != 0);
                                    v50 = local_150;
                                    v30 = *(uint16_u *)&g_14856f1b8;
                                continue_b53:
                                    v50 = v50 + 1;
                                    v51 = v50;
                                } while (v50 < (uint16_t)v30);
                                v47 = v30;
                            }
                            v65 = local_144;
                            if (v48 <= v28) break;
                            v66 = v49 & (v65 < 64);
                            if (v66 == 0) break;
                            v46 = v65 + v66;
                        }
                    }
                }
            }
            if (*(uint16_u *)&g_14856f1e0 != 0) {
                memset(*(uint64_u *)&g_14856f1d0, 0, (uint32_t)*(uint16_u *)&g_14856f1d8 << 2);
            }
            if ((uint16_t)v30 != 0) {
                v67 = *(uint64_u *)&g_14856f1b0;
                v68 = *(uint32_u *)&g_14a9437ac;
                local_160 = 0;
                local_150 = v67;
                v69 = 0;
                do {
                    v70 = *(uint32_u *)(local_150 + (v69 << 2));
                    if (v70 == 0) goto continue_b90;
                    v71 = local_160;
                    local_158 = v69;
                    local_160 = v71 << 5;
                    v72 = ctz32(v70);
                    v73 = v70;
                    do {
                        v74 = (uint32_t)1 << ((uint8_t)v72 & 0x1f);
                        v75 = v72 + local_160;
                        v76 = (uint64_t)v75 * 40 + *(uint64_u *)&g_148570218;
                        v77 = (uint64_t)(v75 >> 5) << 2;
                        v78 = (uint32_t)v72 & 0x1f;
                        if (lshr32(*(uint32_u *)(*(uint64_u *)&g_14856f1c0 + v77), v78) & 1 || *(int16_u *)(v76 + 28) >= 1) {
                            QueryPerformanceCounter(local_128);
                            v79 = *(uint64_u *)local_128;
                            *(uint64_u *)(v76 + 16) = v79;
                            *(uint32_u *)(v76 + 24) = v68;
                            v80 = (void *)(v76 + 36);
                            v81 = *(uint8_t *)v80;
                            v82 = v81;
                            if (v81 != 4) {
                                v83 = 0;
                                goto L_b75;
                            }
                            v84 = (void *)(v76 + 37);
                            v85 = *(uint8_t *)v84;
                            v86 = (void *)(v76 + 8);
                            if (*(uint8_t *)(v76 + 39) != 4) {
                                sub_1451ac2b0(v86, v85);
                            } else {
                                *(uint64_u *)local_128 = v76;
                                *(uint32_u *)&local_128[8] = 1;
                                sub_1402eaeb0(v86, local_128, v85, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
                            }
                            v87 = *(uint8_t *)v84;
                            *(uint8_t *)v80 = v87;
                            v82 = v87;
                            v83 = 1;
                        } else {
                            v88 = v68 - *(uint32_u *)(v76 + 24);
                            QueryPerformanceCounter(local_128);
                            v89 = *(uint64_u *)local_128 - *(uint64_u *)(v76 + 16);
                            if ((float)v89 * *(float_u *)&g_149e4f5c0 > 2.0f && v88 >= 31) {
                                v68 = v68;
                                v90 = *(uint64_u *)&g_14856f1b0 + v77;
                                *(uint32_u *)v90 = *(uint32_u *)v90 & ~v74;
                                v91 = (void *)(v76 + 36);
                                if (*(uint8_t *)v91 == 4) goto continue_b80;
                                v92 = *(uint8_t *)(v76 + 39);
                                v93 = (void *)(v76 + 8);
                                if (v92 != 4) {
                                    sub_1451ac2b0(v93, v92);
                                } else {
                                    sub_144e3af50(v93);
                                }
                                *(uint8_t *)v91 = 4;
                                goto continue_b80;
                            }
                            v82 = *(uint8_t *)(v76 + 36);
                            v83 = 0;
                            v68 = v68;
                        }
                        if (v82 == 4) goto continue_b80;
                    L_b75:
                        if (v83 == 0) {
                            v94 = (void *)(v76 + 37);
                            v95 = *(uint8_t *)v94;
                            if (v82 != v95) {
                                sub_1451ac2b0(v76 + 8, v95);
                                v96 = *(uint8_t *)v94;
                                *(uint8_t *)(v76 + 36) = v96;
                                if (v96 == 4) goto continue_b80;
                            }
                        }
                        v97 = (void *)(v76 + 8);
                        if ((uint8_t)sub_144e3ee00(*(uint32_u *)v97) != 0) {
                            v98 = *(uint64_u *)&g_14856f1d0 + v77;
                            *(uint32_u *)v98 = *(uint32_u *)v98 | v74;
                            v99 = sub_1402e7220(*(uint32_u *)v97, *(uint64_u *)v76);
                            *(uint64_u *)(*(uint64_u *)&g_148570220 + ((uint64_t)v75 << 3)) = v99;
                        }
                    continue_b80:
                        v100 = v73 & ~shl32(1, v78);
                        v72 = ctz32(v100);
                        v73 = v100;
                    } while (v73 != 0);
                    v69 = local_158;
                    v30 = *(uint16_u *)&g_14856f1b8;
                continue_b90:
                    v69 = v69 + 1;
                    local_160 = (uint32_t)v69;
                } while (v69 < (uint16_t)v30);
            }
            if (*(uint16_u *)&g_14856f1ca != 0) {
                memset(*(uint64_u *)&g_14856f1c0, 0, (uint32_t)*(uint16_u *)&g_14856f1c8 << 2);
            }
        }
    }
    v101 = (uint64_t)local_b1 & 0xfffffffffffffff0;
    ((fn_t)*(uint64_u *)&local_b1[65])(v101);
    v102 = *(uint64_u *)&local_b1[81];
    if (v102 != 0) {
        ((fn_t)v102)(v101);
    }
    return;
}
