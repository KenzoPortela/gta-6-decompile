#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145469090.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/control/control_1408fec60.h"
#include "americas/src/sub_story/game/task/ai_140ac5470.h"
#include "americas/src/sub_story/game/task/ai_140ac5650.h"
#include "americas/src/sub_story/game/streaming/streaming_14173cd90.h"
#include "americas/src/sub_story/game/script/script_142ab3d70.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145535110.h"

int8_t sub_145469090(struct s_145469090_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v3, v6, v8, v10, v11, v12, v14, v21, v22, v25, v27, v28, v29, v30, v31, v34, v42,
        v43, v46, v48, v49, v50, v51, v52, v55, v60, v61, v63, v65, v66, v69, v71, v72, v73, v74;
    uint128_t v4, v16, v20, v24, v41, v45, v64, v68;
    void *v5, *v7, *v18, *v23, *v26, *v32, *v35, *v39, *v44, *v47, *v53, *v56, *v62, *v67, *v70;
    struct s_145469090_32 *v9, *v13;
    struct s_145469090_33 *v15;
    bool v17;
    uint64_t v19, v33, v36, v37, v38, v40, v54, v57, v58;
    struct s_145469090_34 *v59;
    struct s_145469090_35 *v75;
    uint8_t v76;
    uint8_t local_111;
    uint64_t local_110;
    uint8_t local_108[48];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint32_u *)&g_14a922d4c;
    if (v1 != 0) {
        v2 = a1->f0x0_32;
        v3 = a1->f0x4_32;
        v4 = *(uint128_t *)a1;
        v5 = *(ptr_u *)&g_14a922d50;
        v6 = *(uint32_u *)&g_14a922c08;
        v7 = *(ptr_u *)&g_14a922c10;
        v8 = a1->f0x1c_32;
        local_111 = a2;
        *(ptr_u *)&local_108[40] = (void *)a1 + 144;
        v9 = *(ptr_u *)&g_14a922c30;
        *(uint32_u *)&local_108[24] = v2;
        v10 = a1->f0x8_32;
        *(uint32_u *)&local_108[20] = v3;
        v11 = a1->f0xc_32;
        v12 = v6 - 1;
        *(ptr_u *)&local_108[32] = v5 + ((uint64_t)v1 << 3);
        v13 = v9 != NULL ? v9 : (struct s_145469090_32 *)&g_14a922cc8;
        *(uint32_u *)&local_108[16] = v10;
        v14 = a1->f0x94_32;
        *(uint32_u *)&local_108[12] = v11;
        *(uint32_u *)&local_108[28] = v14;
        for (;;) {
            v15 = *(ptr_u *)v5;
            if ((uint8_t)a2 == 0 || v15->f0x8_32 != *(uint32_u *)&local_108[24] || v15->f0xc_32 != *(uint32_u *)&local_108[20] || v15->f0x10_32 != *(uint32_u *)&local_108[16] || v15->f0x14_32 != *(uint32_u *)&local_108[12]) {
                v16 = *(uint128_u *)&v15->f0x8_32;
                local_b8 = v16;
                sub_145258940(&local_b8, &local_110);
                v17 = v6 == 0;
                if (v17) {
                    v18 = NULL;
                } else {
                    v19 = local_110;
                    v20 = (uint8_t)v19 & 0x7f;
                    v21 = (uint32_t)v19 >> 7;
                    for (;;) {
                        v22 = v21 & v12;
                        v23 = v7 + (uint64_t)v22 * 272;
                        v24 = *(uint128_t *)v23;
                        v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v25 != 0) {
                            v26 = v23 + 16;
                            v27 = (uint16_t)v25;
                            do {
                                v28 = ctz32(v27);
                                if (*(uint64_u *)(v26 + (v28 << 4)) != v19) goto continue_14546942e;
                                v29 = (v22 << 4) | v28;
                                if (v29 == -1) {
                                    v18 = NULL;
                                    goto L_b12;
                                }
                                v18 = *(ptr_u *)(v7 + (uint64_t)(v29 >> 4) * 272 + ((v28 & 0xf) << 4) + 24);
                                goto L_b12;
                            continue_14546942e:
                                v30 = (v27 - 1) & v27;
                                v27 = v30;
                            } while (v27 != 0);
                        }
                        if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
                        v21 = v22 + 1;
                    }
                    v18 = NULL;
                }
            L_b12:
                if (*(uint32_u *)((v18 == NULL ? (uint64_t)&g_147bd6120 : (uint64_t)v18 + 176) + 4) != 0) {
                    local_78 = v4;
                    sub_145258940(&local_78, local_108);
                    local_88 = v16;
                    sub_145258940(&local_88, &local_110);
                    v31 = (uint32_t)sub_145535110(local_110);
                    if (v31 == -1) {
                        v32 = NULL;
                    } else {
                        v32 = *(ptr_u *)(v7 + (uint64_t)(v31 >> 4) * 272 + ((v31 & 0xf) << 4) + 24);
                    }
                    v33 = v32 == NULL ? (uint64_t)&g_147bd6120 : (uint64_t)v32 + 176;
                    v34 = *(uint32_u *)(v33 + 4);
                    if (v34 != 0) {
                        v35 = *(ptr_u *)(v33 + 8);
                        v36 = *(uint64_u *)local_108;
                        v37 = (uint64_t)v34 << 3;
                        v38 = 0;
                        do {
                            if (*(uint64_u *)(v35 + v38) == v36) {
                                return 1;
                            }
                            v38 = v38 + 8;
                        } while (v37 != v38);
                    }
                }
                local_c8 = v16;
                sub_145258940(&local_c8, &local_110);
                if (v17) {
                    v39 = NULL;
                } else {
                    v40 = local_110;
                    v41 = (uint8_t)v40 & 0x7f;
                    v42 = (uint32_t)v40 >> 7;
                    for (;;) {
                        v43 = v42 & v12;
                        v44 = v7 + (uint64_t)v43 * 272;
                        v45 = *(uint128_t *)v44;
                        v46 = movemask8x16(v_eq8x16(v45, v_shuffle8x16(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v46 != 0) {
                            v47 = v44 + 16;
                            v48 = (uint16_t)v46;
                            do {
                                v49 = ctz32(v48);
                                if (*(uint64_u *)(v47 + (v49 << 4)) != v40) goto continue_14546944d;
                                v50 = (v43 << 4) | v49;
                                if (v50 == -1) {
                                    v39 = NULL;
                                    goto L_b20;
                                }
                                v39 = *(ptr_u *)(v7 + (uint64_t)(v50 >> 4) * 272 + ((v49 & 0xf) << 4) + 24);
                                goto L_b20;
                            continue_14546944d:
                                v51 = (v48 - 1) & v48;
                                v48 = v51;
                            } while (v48 != 0);
                        }
                        if (movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0) break;
                        v42 = v43 + 1;
                    }
                    v39 = NULL;
                }
            L_b20:
                if (*(uint32_u *)((v39 == NULL ? (uint64_t)&g_147bd6120 : (uint64_t)v39 + 160) + 4) != 0) {
                    local_98 = v4;
                    sub_145258940(&local_98, local_108);
                    local_a8 = v16;
                    sub_145258940(&local_a8, &local_110);
                    v52 = (uint32_t)sub_145535110(local_110);
                    if (v52 == -1) {
                        v53 = NULL;
                    } else {
                        v53 = *(ptr_u *)(v7 + (uint64_t)(v52 >> 4) * 272 + ((v52 & 0xf) << 4) + 24);
                    }
                    v54 = v53 == NULL ? (uint64_t)&g_147bd6120 : (uint64_t)v53 + 160;
                    v55 = *(uint32_u *)(v54 + 4);
                    if (v55 != 0) {
                        v56 = *(ptr_u *)(v54 + 8);
                        a2 = *(uint64_u *)local_108;
                        v57 = (uint64_t)v55 << 3;
                        v58 = 0;
                        while (*(uint64_u *)(v56 + v58) != a2) {
                            v58 = v58 + 8;
                            if (v57 == v58) goto L_b21;
                        }
                        goto L_b31;
                    }
                }
            L_b21:
                if (*(uint32_u *)&local_108[28] != 0) {
                    v59 = *(ptr_u *)&local_108[40];
                } else {
                    v60 = v13->f0x0_32;
                    if (v60 == 0) {
                        v61 = 0xffffffff;
                        v62 = (void *)v13->f0x8_64;
                    } else {
                        v63 = v60 - 1;
                        v62 = (void *)v13->f0x8_64;
                        v64 = (uint8_t)v8 & 0x7f;
                        v65 = v8 >> 7;
                        for (;;) {
                            v66 = v65 & v63;
                            v67 = v62 + (uint64_t)v66 * 400;
                            v68 = *(uint128_t *)v67;
                            v69 = movemask8x16(v_eq8x16(v68, v_shuffle8x16(v64, v64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v69 != 0) {
                                v70 = v67 + 16;
                                v71 = (uint16_t)v69;
                                do {
                                    v72 = ctz32(v71);
                                    if (*(uint32_u *)(v70 + (uint64_t)v72 * 24) == v8) {
                                        v61 = v72 | (v66 << 4);
                                        goto break_b29;
                                    }
                                    v73 = (v71 - 1) & v71;
                                    v71 = v73;
                                } while (v71 != 0);
                            }
                            if (movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0)) != 0) {
                                v61 = 0xffffffff;
                                break;
                            }
                            v65 = v66 + 1;
                        }
                    }
                break_b29:
                    v59 = (struct s_145469090_34 *)(v61 == -1 ? (uint64_t)&g_14a922be8 : (v61 != -1 ? (uint64_t)(v61 >> 4) * 400 + (uint64_t)v62 + (uint64_t)(v61 & 0xf) * 24 + 16 : 0) + 8);
                }
                v74 = v15->f0x18_32;
                local_d8 = v16;
                v75 = (struct s_145469090_35 *)sub_140ac5650(&local_d8, v74);
                v37 = sub_140ac5470(v75->f0x4_32, v75->f0x8_64, v59->f0x4_32, v59->f0x8_64);
                if ((uint8_t)v37 != 0) break;
                a2 = __clobbered_rdx;
            }
        L_b31:
            a2 = (a2 & 0xffffffffffffff00) | local_111;
            v5 = v5 + 8;
            if ((uint64_t)v5 == *(uint64_u *)&local_108[32]) {
                return 0;
            }
        }
        v76 = 1;
    } else {
        v76 = 0;
    }
    return v76;
}
