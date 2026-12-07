#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e21df0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/physics/physics_1401dc4a0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/renderer/renderer_14032cf30.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794d70.h"
#include "americas/src/sub_story/game/system/system_1420361c0.h"
#include "americas/src/sub_story/game/system/system_142779200.h"
#include "americas/src/sub_story/game/system/system_142e7bd20.h"
#include "americas/src/sub_story/game/system/system_1435f2ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/system/system_145419390.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/frontend/frontend_14586fbf0.h"
#include "americas/src/sub_story/game/system/system_145ebbcd0.h"

int8_t sub_141e21df0(void)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v13, v14, v15, v16, v17, v19, v21, v22, v25, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v46, v50, v57, v61, v67, v73, v80,
        v87, v95, v99;
    void *v3, *v5, *v9, *v20, *v23, *v26, *v45, *v52, *v54, *v64, *v65, *v70, *v71, *v74, *v75, *v78,
        *v79, *v81, *v84, *v85, *v88, *v89, *v92, *v93, *v94, *v96, *v98, *v100;
    struct s_141e21df0_32 *v10;
    struct s_141e21df0_33 *v12;
    uint8_t v18;
    uint128_t v24;
    uint64_t v42, v43, v48, v49, v55, v56, v58, v62, v63, v66, v68, v69, v72, v76, v77, v82, v83, v86,
        v91, v97, v101;
    struct s_141e21df0_34 *v44;
    struct s_1420361c0_0 *v47;
    struct s_141e21df0_35 *v51;
    struct s_141e21df0_36 *v53;
    struct s_141e21df0_37 *v59;
    struct s_141e21df0_38 *v60;
    struct s_141e21df0_39 *v90;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint8_t local_6c[4];

    v1 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((0x8b495bbb % (uint64_t)*(uint32_u *)&g_14abcc550) << 2));
    if (v1 == -1) {
        v2 = 0x3fffff;
    } else {
        v3 = *(ptr_u *)&g_14abcc538;
        v4 = v1;
        for (;;) {
            v5 = v3 + (uint64_t)v4 * 12;
            if (*(uint32_u *)v5 == 0x8b495bbb) break;
            v6 = *(uint32_u *)(v5 + 8);
            if (v6 == -1) {
                v2 = 0x3fffff;
                goto L_b7;
            }
            v4 = v6;
        }
        v7 = *(uint32_u *)(v5 + 4);
        if (v7 == -1) {
            v2 = 0x3fffff;
        } else {
            v2 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v7 & 0x3fffff);
        }
    }
L_b7:
    sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_70, v2);
    v8 = local_70 & 0xfffffff;
    sub_144da2320(((uint64_t)(v8 != 0xfffffff ? v8 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_6c);
    if ((uint8_t)sub_144da2360(local_6c) == 0) {
        return 0;
    }
    v9 = *(ptr_u *)sub_14003b530(&g_14abcc4b8, v2);
    if (v9 == NULL) {
        return 0;
    }
    v10 = *(ptr_u *)v9;
    if (v10 == NULL) {
        return 0;
    }
    v11 = v10->f0x4_32;
    if (v11 == 0) {
        *(uint8_t *)&g_14a184038 = 1;
        return 1;
    }
    v12 = (struct s_141e21df0_33 *)v10->f0x8_64;
    local_78 = (uint64_t)v11 * 88 + (uint64_t)v12;
    do {
        v13 = v12->f0x0_32;
        local_a0 = (uint64_t)v12;
        v14 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
        v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
        v16 = (v15 >> 16) ^ v15;
        v17 = v16 >> 7;
        v18 = (uint8_t)v16 & 0x7f;
        for (;;) {
            v19 = *(uint32_u *)&g_14a1e78d0;
            if (v19 != 0) {
                v20 = *(ptr_u *)&g_14a1e78d8;
                v21 = v19 - 1;
                v22 = v21 & v17;
                for (;;) {
                    v23 = v20 + (uint64_t)v22 * 1552;
                    v24 = *(uint128_t *)v23;
                    v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v25 != 0) {
                        v26 = v23 + 16;
                        v27 = (uint16_t)v25;
                        for (;;) {
                            v28 = ctz32(v27);
                            if (*(uint32_u *)(v26 + v28 * 96) == v13) {
                                v29 = v19 << 4;
                                v30 = v28 | (v22 << 4);
                                if (v30 != v29) {
                                    v31 = v30;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v31 >> 4) * 1552 + (v31 & 0xf)))) {
                                            v32 = v31;
                                            goto L_b94;
                                        }
                                        v33 = v31 + 1;
                                        v31 = v33;
                                    } while (v29 != v31);
                                    v32 = v29;
                                } else {
                                    v32 = v29;
                                }
                            L_b94:
                                v12 = (struct s_141e21df0_33 *)local_a0;
                                goto break_b21;
                            }
                            v34 = (v27 - 1) & v27;
                            if (v34 == 0) break;
                            v27 = v34;
                        }
                    }
                    v35 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                    if (v35 != 0) break;
                    v22 = (v22 + 1) & v21;
                }
                v36 = *(uint32_u *)&g_14a1e78d4;
                if (v36 == v19 * 1392 / 100) {
                    v37 = v36;
                    goto continue_b69;
                }
                v38 = ctz32(v35);
                *(uint8_t *)(v23 + v38) = v18;
                *(uint32_u *)&g_14a1e78d4 = *(uint32_u *)&g_14a1e78d4 + 1;
                v39 = (v22 << 4) | v38;
                v20 = *(ptr_u *)&g_14a1e78d8;
                v40 = *(uint32_u *)&g_14a1e78d0 << 4;
                if (v39 == v40) {
                    v32 = v39;
                } else {
                    v32 = v39;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v32 >> 4) * 1552 + (v32 & 0xf)))) break;
                        v41 = v32 + 1;
                        if (v40 == v41) {
                            v32 = v40;
                            break;
                        }
                        v32 = v41;
                    }
                }
                v42 = (v32 & 0xf) * 96 + ((uint64_t)(v32 >> 4) * 1552 + (uint64_t)v20);
                *(uint32_u *)(v42 + 16) = v13;
                *(uint32_u *)(v42 + 24) = 0xffffffff;
                *(v256_u *)(v42 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)(v42 + 48) = v256(0, 0, 0, 0);
                *(uint32_u *)(v42 + 80) = 0xffffffff;
                *(uint8_t *)(v42 + 84) = 0;
                *(uint32_u *)(v42 + 88) = 0;
                *(uint128_u *)(v42 + 96) = 0;
                break;
            }
            v37 = 0;
        continue_b69:
            sub_141e22710(v37 << 1);
        }
    break_b21:
        v43 = (v32 & 0xf) * 96 + ((uint64_t)(v32 >> 4) * 1552 + (uint64_t)v20);
        v44 = (struct s_141e21df0_34 *)(v43 + 24);
        *(uint32_u *)v44 = v12->f0x0_32;
        if ((void *)v12 == v44) {
            *(uint32_u *)(v43 + 88) = v12->f0x40_32;
            v10 = (struct s_141e21df0_32 *)v12->f0x38_64;
            *(ptr_u *)(v43 + 80) = v10;
        } else {
            v45 = (void *)(v43 + 36);
            v46 = *(uint32_u *)v45;
            if (v46 != 0) {
                v47 = (struct s_1420361c0_0 *)(*(uint64_u *)(v43 + 40) + 8);
                v48 = ((uint64_t)v46 << 4) + ((uint64_t)v46 << 6);
                for (;;) {
                    sub_1420361c0(v47);
                    v47 = (void *)v47 + 80;
                    v49 = v48 - 80;
                    if (v48 == 80) break;
                    v48 = v49;
                }
            }
            *(uint32_u *)v45 = 0;
            local_80 = (uint64_t)v44;
            v50 = v12->f0xc_32;
            if (v50 != 0) {
                v51 = (struct s_141e21df0_35 *)v12->f0x10_64;
                v52 = (void *)(v43 + 40);
                v53 = *(ptr_u *)v52;
                local_98 = v50;
                v54 = (void *)(v43 + 32);
                if (*(uint32_u *)v54 >= v50) {
                    v55 = local_98;
                } else {
                    if (v53 != NULL) {
                        sub_144d9c130(v53);
                    }
                    v55 = local_98;
                    *(uint64_u *)v52 = 0;
                    *(uint32_u *)v54 = 0;
                    v53 = (struct s_141e21df0_36 *)sub_144d9c140(8, (v55 << 4) + (v55 << 6));
                    *(ptr_u *)v52 = v53;
                    if (v53 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v54 = v55;
                }
                v56 = v55 * 80 + (uint64_t)v51;
                do {
                    if (v53 == NULL) goto continue_b40;
                    v53->f0x0_64 = v51->f0x0_64;
                    *(uint128_u *)&v53->f0x8_32 = 0;
                    v57 = v51->f0xc_32;
                    if (v57 != 0) {
                        v58 = (uint64_t)v57 * 176;
                        v59 = (struct s_141e21df0_37 *)v51->f0x10_64;
                        v60 = (struct s_141e21df0_38 *)sub_144d9c140(16, v58);
                        v53->f0x10_64 = (uint64_t)v60;
                        if (v60 == NULL) {
                            __trap("bp");
                        }
                        v53->f0x8_32 = v57;
                        do {
                            if (v60 == NULL) goto continue_b37;
                            sub_145419390(v60, v59);
                            v60->f0x50_64 = v59->f0x50_64;
                            *(uint128_u *)&v60->f0x58_32 = 0;
                            v61 = v59->f0x5c_32;
                            if (v61 != 0) {
                                v62 = v59->f0x60_64;
                                v63 = (uint64_t)v61 << 6;
                                local_88 = v63;
                                local_90 = v62;
                                v64 = (void *)sub_144d9c140(16, v63);
                                v60->f0x60_64 = (uint64_t)v64;
                                if (v64 == NULL) {
                                    __trap("bp");
                                }
                                v65 = (void *)local_90;
                                v66 = local_88;
                                v60->f0x58_32 = v61;
                                memcpy(v64, v65, v66);
                                v60->f0x5c_32 = v61;
                            }
                            *(uint128_u *)&v60->f0x68_32 = 0;
                            v67 = v59->f0x6c_32;
                            if (v67 != 0) {
                                v68 = v59->f0x70_64;
                                v69 = (uint64_t)v67 << 2;
                                local_88 = v69;
                                local_90 = v68;
                                v70 = (void *)sub_144d9c140(4, v69);
                                v60->f0x70_64 = (uint64_t)v70;
                                if (v70 == NULL) {
                                    __trap("bp");
                                }
                                v71 = (void *)local_90;
                                v72 = local_88;
                                v60->f0x68_32 = v67;
                                memcpy(v70, v71, v72);
                                v60->f0x6c_32 = v67;
                            }
                            v60->f0x88_64 = v59->f0x88_64;
                            *(uint128_u *)((void *)v60 + 120) = *(uint128_u *)((void *)v59 + 120);
                            v60->f0x90_64 = v59->f0x90_64;
                            v60->f0x98_64 = v59->f0x98_64;
                            v60->f0xa0_64 = v59->f0xa0_64;
                            v60->f0xa8_64 = v59->f0xa8_64;
                        continue_b37:
                            v60 = (void *)v60 + 176;
                            v59 = (void *)v59 + 176;
                            v58 = v58 - 176;
                        } while (v58 != 0);
                        v53->f0xc_32 = v57;
                    }
                    v53->f0x18_64 = v51->f0x18_64;
                    v53->f0x20_64 = v51->f0x20_64;
                    v53->f0x28_64 = v51->f0x28_64;
                    v53->f0x30_64 = v51->f0x30_64;
                    *(uint128_u *)((void *)v53 + 56) = *(uint128_u *)((void *)v51 + 56);
                    v53->f0x48_32 = v51->f0x48_32;
                continue_b40:
                    v51 = (void *)v51 + 80;
                    v53 = (void *)v53 + 80;
                } while ((uint64_t)v51 != v56);
                v44 = (struct s_141e21df0_34 *)local_80;
                v12 = (struct s_141e21df0_33 *)local_a0;
                v44->f0xc_32 = local_98;
            }
            v44->f0x1c_32 = 0;
            v73 = v12->f0x1c_32;
            if (v73 != 0) {
                v74 = (void *)v12->f0x20_64;
                sub_142e7bd20((void *)v44 + 24, v73);
                v75 = (void *)v44->f0x20_64;
                v76 = ((uint64_t)v73 << 2) + ((uint64_t)v73 << 5);
                v77 = 0;
                do {
                    v78 = v75 + v77;
                    if (v78 != NULL) {
                        v79 = v74 + v77;
                        *(uint32_u *)v78 = *(uint32_u *)v79;
                        *(uint64_u *)(v78 + 4) = *(uint64_u *)(v79 + 4);
                        *(uint64_u *)(v78 + 12) = *(uint64_u *)(v79 + 12);
                        *(uint64_u *)(v78 + 20) = *(uint64_u *)(v79 + 20);
                        *(uint32_u *)(v78 + 28) = *(uint32_u *)(v79 + 28);
                        *(uint8_t *)(v78 + 32) = *(uint8_t *)(v79 + 32);
                    }
                    v77 = v77 + 36;
                } while (v76 != v77);
                v12 = (struct s_141e21df0_33 *)local_a0;
                v44->f0x1c_32 = v73;
            }
            v80 = v44->f0x2c_32;
            if (v80 != 0) {
                v81 = (void *)v44->f0x30_64;
                v82 = ((uint64_t)v80 << 3) + ((uint64_t)v80 << 4);
                v83 = 0;
                for (;;) {
                    v84 = v81 + v83;
                    *(uint32_u *)(v84 + 12) = 0;
                    v85 = v84 + 16;
                    v86 = *(uint64_u *)v85;
                    if (v86 != 0) {
                        sub_144d9c130(v86);
                    }
                    v12 = (struct s_141e21df0_33 *)local_a0;
                    *(uint32_u *)(v84 + 8) = 0;
                    *(uint64_u *)v85 = 0;
                    v83 = v83 + 24;
                    if (v82 == v83) break;
                }
            }
            v44->f0x2c_32 = 0;
            v87 = v12->f0x2c_32;
            if (v87 != 0) {
                v88 = (void *)v12->f0x30_64;
                v89 = (void *)v44->f0x30_64;
                if (v44->f0x28_32 < v87) {
                    if (v89 != NULL) {
                        sub_144d9c130(v89);
                    }
                    v90 = (struct s_141e21df0_39 *)local_80;
                    v90->f0x30_64 = 0;
                    v90->f0x28_32 = 0;
                    v89 = (void *)sub_144d9c140(8, ((uint64_t)v87 << 3) + ((uint64_t)v87 << 4));
                    v90->f0x30_64 = (uint64_t)v89;
                    if (v89 == NULL) {
                        __trap("bp");
                    }
                    v90->f0x28_32 = v87;
                }
                local_98 = ((uint64_t)v87 << 3) + ((uint64_t)v87 << 4);
                v91 = 0;
                do {
                    v92 = v89 + v91;
                    if (v92 == NULL) goto continue_b57;
                    v93 = v88 + v91;
                    *(uint32_u *)v92 = *(uint32_u *)v93;
                    v94 = v92 + 8;
                    *(uint128_u *)v94 = 0;
                    v95 = *(uint32_u *)(v93 + 12);
                    if (v95 == 0) goto continue_b57;
                    v96 = *(ptr_u *)(v93 + 16);
                    v97 = (uint64_t)v95 << 4;
                    v98 = (void *)sub_144d9c140(8, v97);
                    *(ptr_u *)(v92 + 16) = v98;
                    if (v98 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v94 = v95;
                    memcpy(v98, v96, v97);
                    *(uint32_u *)(v92 + 12) = v95;
                continue_b57:
                    v91 = v91 + 24;
                } while (local_98 != v91);
                v44 = (struct s_141e21df0_34 *)local_80;
                v12 = (struct s_141e21df0_33 *)local_a0;
                v44->f0x2c_32 = v87;
            }
            v44->f0x40_32 = v12->f0x40_32;
            v10 = (struct s_141e21df0_32 *)v12->f0x38_64;
            v44->f0x38_64 = (uint64_t)v10;
            v44->f0x4c_32 = 0;
            v99 = v12->f0x4c_32;
            if (v99 != 0) {
                v100 = (void *)v12->f0x50_64;
                v101 = (uint64_t)v99 << 4;
                sub_142779200((void *)v44 + 72, v99);
                ((uint64_t (*)(FD_ANYARGS))memcpy)(v44->f0x50_64, v100, v101,   &v10);
                v44->f0x4c_32 = v99;
            }
        }
        v12 = (void *)v12 + 88;
    } while ((uint64_t)v12 != local_78);
    *(uint8_t *)&g_14a184038 = 1;
    return 1;
}

void sub_141e22710(uint32_t a1)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v25, *v26, *v27, *v31, *v32, *v34, *v36, *v37, *v39, *v40,
        *v41, *v42, *v44, *v45, *v46, *v50, *v51, *v54, *v55, *v56, *v57, *v59, *v60, *v61, *v65, *v71,
        *v72, *v74, *v75, *v77, *v78, *v79, *v82, *v84, *v85, *v89, *v90, *v93;
    uint32_t v2, v3, v14, v15, v16, v17, v18, v19, v23, v24, v28, v29, v30, v47, v48, v49, v62, v63, v64,
        v80, v81, v86, v94;
    uint64_t v4, v5, v6, v7, v10, v20, v21, v33, v38, v43, v52, v53, v58, v66, v69, v70, v73, v76, v83,
        v87, v88, v91, v92, v96;
    uint128_t v22;
    struct s_1420361c0_0 *v35;
    struct s_1435f2ac0_0 *v67;
    struct s_1435f2ac0_1 *v68;
    struct s_1420361c0_0 *v95;

    v1 = *(ptr_u *)&g_14a1e78d8;
    v2 = *(uint32_u *)&g_14a1e78d0;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 1552;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_14a1e78d8 = v5;
    *(uint32_u *)&g_14a1e78d0 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 1552;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = (uint64_t)v2 * 1552 + (uint64_t)v1;
    v8 = v1;
    do {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b27;
            v12 = v9 + v10 * 96;
            v13 = v12 + 80;
            v14 = *(uint32_u *)v12;
            v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = *(uint32_u *)&g_14a1e78d0;
            v18 = (v16 >> 16) ^ v16;
            v19 = (v17 - 1) & (v18 >> 7);
            v20 = v17;
            do {
                v21 = *(uint64_u *)&g_14a1e78d8 + (uint64_t)v19 * 1552;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                if (v23 == 0) goto continue_b26;
                v24 = ctz32(v23);
                *(uint8_t *)(v21 + v24) = (uint8_t)v18 & 0x7f;
                v25 = (void *)(v21 + v24 * 96);
                *(uint32_u *)(v25 + 16) = *(uint32_u *)v12;
                *(uint32_u *)(v25 + 24) = *(uint32_u *)(v12 + 8);
                v26 = v25 + 32;
                *(uint128_u *)v26 = 0;
                v27 = v12 + 20;
                v28 = *(uint32_u *)v27;
                if (v28 == 0 || *(uint32_u *)(v12 + 16) != 0) {
                    v29 = v28;
                } else {
                    sub_145ebbcd0(v26, v28);
                    v30 = *(uint32_u *)v27;
                    if (v30 == 0) {
                        v29 = 0;
                    } else {
                        v31 = *(ptr_u *)(v12 + 24);
                        v32 = *(ptr_u *)(v25 + 40);
                        v33 = ((uint64_t)v30 << 4) + ((uint64_t)v30 << 6);
                        v34 = v31 + 56;
                        v35 = v31 + 8;
                        v36 = v32 + 56;
                        v37 = v32 + 8;
                        v38 = 0;
                        do {
                            if ((uint64_t)v32 + v38 != 0) {
                                v39 = v34 + v38;
                                v40 = v36 + v38;
                                *(uint64_u *)(v40 - 56) = *(uint64_u *)(v39 - 56);
                                *(uint128_u *)(v40 - 48) = 0;
                                sub_14032eb20(v37 + v38, (void *)v35 + v38);
                                *(uint64_u *)(v40 - 32) = *(uint64_u *)(v39 - 32);
                                *(uint64_u *)(v40 - 24) = *(uint64_u *)(v39 - 24);
                                *(uint64_u *)(v40 - 16) = *(uint64_u *)(v39 - 16);
                                *(uint64_u *)(v40 - 8) = *(uint64_u *)(v39 - 8);
                                *(uint128_u *)v40 = *(uint128_u *)v39;
                                *(uint32_u *)(v40 + 16) = *(uint32_u *)(v39 + 16);
                            }
                            v38 = v38 + 80;
                        } while (v33 != v38);
                        do {
                            sub_1420361c0(v35);
                            v35 = (void *)v35 + 80;
                            v33 = v33 - 80;
                        } while (v33 != 0);
                        v29 = *(uint32_u *)v27;
                    }
                }
                v41 = v12 + 16;
                *(uint32_u *)v26 = *(uint32_u *)v41;
                *(uint32_u *)v41 = 0;
                *(uint32_u *)(v25 + 36) = v29;
                *(uint32_u *)v27 = 0;
                v42 = v25 + 40;
                v43 = *(uint64_u *)v42;
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
                *(uint64_u *)v42 = 0;
                v44 = v12 + 24;
                *(uint64_u *)v42 = *(uint64_u *)v44;
                *(uint64_u *)v44 = 0;
                *(uint32_u *)v41 = 0;
                v45 = v25 + 48;
                *(uint128_u *)v45 = 0;
                v46 = v12 + 36;
                v47 = *(uint32_u *)v46;
                if (v47 == 0 || *(uint32_u *)(v12 + 32) != 0) {
                    v48 = v47;
                } else {
                    sub_142e7bd20(v45, v47);
                    v49 = *(uint32_u *)v46;
                    if (v49 == 0) {
                        v48 = 0;
                    } else {
                        v50 = *(ptr_u *)(v12 + 40);
                        v51 = *(ptr_u *)(v25 + 56);
                        v52 = ((uint64_t)v49 << 2) + ((uint64_t)v49 << 5);
                        v53 = 0;
                        do {
                            v54 = v51 + v53;
                            if (v54 != NULL) {
                                v55 = v50 + v53;
                                *(uint32_u *)v54 = *(uint32_u *)v55;
                                *(uint64_u *)(v54 + 4) = *(uint64_u *)(v55 + 4);
                                *(uint64_u *)(v54 + 12) = *(uint64_u *)(v55 + 12);
                                *(uint64_u *)(v54 + 20) = *(uint64_u *)(v55 + 20);
                                *(uint32_u *)(v54 + 28) = *(uint32_u *)(v55 + 28);
                                *(uint8_t *)(v54 + 32) = *(uint8_t *)(v55 + 32);
                            }
                            v53 = v53 + 36;
                        } while (v52 != v53);
                        v48 = *(uint32_u *)v46;
                    }
                }
                v56 = v12 + 32;
                *(uint32_u *)v45 = *(uint32_u *)v56;
                *(uint32_u *)v56 = 0;
                *(uint32_u *)(v25 + 52) = v48;
                *(uint32_u *)v46 = 0;
                v57 = v25 + 56;
                v58 = *(uint64_u *)v57;
                if (v58 != 0) {
                    sub_144d9c130(v58);
                }
                *(uint64_u *)v57 = 0;
                v59 = v12 + 40;
                *(uint64_u *)v57 = *(uint64_u *)v59;
                *(uint64_u *)v59 = 0;
                *(uint32_u *)v56 = 0;
                v60 = v25 + 64;
                *(uint128_u *)v60 = 0;
                v61 = v12 + 52;
                v62 = *(uint32_u *)v61;
                if (v62 == 0 || *(uint32_u *)(v12 + 48) != 0) {
                    v63 = v62;
                } else {
                    sub_14586fd90(v60, v62);
                    v64 = *(uint32_u *)v61;
                    if (v64 == 0) {
                        v63 = 0;
                    } else {
                        v65 = *(ptr_u *)(v12 + 56);
                        v66 = ((uint64_t)v64 << 3) + ((uint64_t)v64 << 4);
                        v67 = (struct s_1435f2ac0_0 *)(*(uint64_u *)(v25 + 72) + 8);
                        v68 = v65 + 8;
                        v69 = v66;
                        do {
                            if ((uint64_t)v67 != 8) {
                                *(uint32_u *)((void *)v67 - 8) = *(uint32_u *)((void *)v68 - 8);
                                *(uint128_u *)v67 = 0;
                                sub_1435f2ac0(v67, v68);
                            }
                            v67 = (void *)v67 + 24;
                            v68 = (void *)v68 + 24;
                            v69 = v69 - 24;
                        } while (v69 != 0);
                        v70 = 0;
                        do {
                            v71 = v65 + v70;
                            *(uint32_u *)(v71 + 12) = 0;
                            v72 = v71 + 16;
                            v73 = *(uint64_u *)v72;
                            if (v73 != 0) {
                                sub_144d9c130(v73);
                            }
                            *(uint32_u *)(v71 + 8) = 0;
                            *(uint64_u *)v72 = 0;
                            v70 = v70 + 24;
                        } while (v66 != v70);
                        v63 = *(uint32_u *)v61;
                    }
                }
                v74 = v12 + 48;
                *(uint32_u *)v60 = *(uint32_u *)v74;
                *(uint32_u *)v74 = 0;
                *(uint32_u *)(v25 + 68) = v63;
                *(uint32_u *)v61 = 0;
                v75 = v25 + 72;
                v76 = *(uint64_u *)v75;
                if (v76 != 0) {
                    sub_144d9c130(v76);
                }
                *(uint64_u *)v75 = 0;
                v77 = v12 + 56;
                *(uint64_u *)v75 = *(uint64_u *)v77;
                *(uint64_u *)v77 = 0;
                *(uint32_u *)v74 = 0;
                *(uint32_u *)(v25 + 88) = *(uint32_u *)(v12 + 72);
                *(uint64_u *)(v25 + 80) = *(uint64_u *)(v12 + 64);
                v78 = v25 + 96;
                *(uint128_u *)v78 = 0;
                v79 = v12 + 84;
                v80 = *(uint32_u *)v79;
                v81 = *(uint32_u *)v13;
                if (((v81 != 0) | (v80 == 0)) != 1) {
                    sub_142779200(v78, v80);
                    v82 = v25 + 104;
                    memcpy(*(uint64_u *)v82, *(uint64_u *)(v12 + 88), (uint64_t)*(uint32_u *)v79 << 4);
                    v83 = *(uint64_u *)v82;
                    *(uint64_u *)v78 = *(uint64_u *)v13;
                    *(uint64_u *)v13 = 0;
                    if (v83 != 0) {
                        sub_144d9c130(v83);
                    }
                } else {
                    *(uint32_u *)v78 = v81;
                    *(uint32_u *)(v25 + 100) = v80;
                    *(uint32_u *)v79 = 0;
                }
                v84 = v25 + 104;
                *(uint64_u *)v84 = 0;
                *(uint64_u *)v84 = *(uint64_u *)(v12 + 88);
                *(uint8_t *)v11 = 128;
                *(uint128_u *)v13 = 0;
                v85 = *(ptr_u *)v77;
                v86 = *(uint32_u *)v61;
                if (v86 != 0) {
                    v87 = ((uint64_t)v86 << 3) + ((uint64_t)v86 << 4);
                    v88 = 0;
                    do {
                        v89 = v85 + v88;
                        *(uint32_u *)(v89 + 12) = 0;
                        v90 = v89 + 16;
                        v91 = *(uint64_u *)v90;
                        if (v91 != 0) {
                            sub_144d9c130(v91);
                        }
                        *(uint32_u *)(v89 + 8) = 0;
                        *(uint64_u *)v90 = 0;
                        v88 = v88 + 24;
                    } while (v87 != v88);
                    v85 = *(ptr_u *)v77;
                }
                *(uint32_u *)v61 = 0;
                if (v85 != NULL) {
                    sub_144d9c130(v85);
                }
                *(uint32_u *)v74 = 0;
                *(uint64_u *)v77 = 0;
                *(uint32_u *)v46 = 0;
                v92 = *(uint64_u *)v59;
                if (v92 != 0) {
                    sub_144d9c130(v92);
                }
                *(uint32_u *)v56 = 0;
                *(uint64_u *)v59 = 0;
                v93 = *(ptr_u *)v44;
                v94 = *(uint32_u *)v27;
                if (v94 != 0) {
                    v95 = v93 + 8;
                    v96 = ((uint64_t)v94 << 4) + ((uint64_t)v94 << 6);
                    do {
                        sub_1420361c0(v95);
                        v95 = (void *)v95 + 80;
                        v96 = v96 - 80;
                    } while (v96 != 0);
                    v93 = *(ptr_u *)v44;
                }
                *(uint32_u *)v27 = 0;
                if (v93 != NULL) {
                    sub_144d9c130(v93);
                }
                *(uint32_u *)v41 = 0;
                *(uint64_u *)v44 = 0;
                v20 = *(uint32_u *)&g_14a1e78d0;
            continue_b26:
                v19 = (v19 + 1) & (uint32_t)(v20 - 1);
            } while ((uint16_t)v23 == 0);
        continue_b27:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 1552;
    } while ((uint64_t)v8 != v7);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
