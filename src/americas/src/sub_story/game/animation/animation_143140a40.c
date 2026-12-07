#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143140a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_140576380.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/stats/stats_1413c6c50.h"
#include "americas/src/sub_story/game/animation/animation_1431413d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143140a40(struct s_143140a40_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v9, v10, v11, v14, v18, v20, v22, v25, v29, v31, v32, v33, v34, v35, v36,
        v37, v38, v44, v45, v46, v47, v50, v60, v61, v65, v66, v78, v84, v85;
    void *v2, *v12, *v13, *v15, *v16, *v19, *v21, *v23, *v26, *v27, *v28, *v30, *v40, *v42, *v53, *v54,
        *v55, *v56, *v57, *v59, *v62, *v68, *v69, *v70, *v72, *v73, *v75, *v77, *v81, *v82;
    uint64_t v6, v7, v39, v41, v49, v51, v52, v58, v63, v67, v71, v74, v76, v79, v80, v83, v86;
    struct s_143140a40_33 *v8;
    struct s_143140a40_34 *v17;
    struct s_143140a40_35 *v24;
    uint128_t v43, v64;
    struct s_143140a40_40 *v48;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    sub_140644b10(local_48, 2);
    v1 = a1->f0xc0_32;
    v2 = (void *)a1->f0xc8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 400) {
        sub_140644920(local_48);
        return;
    }
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    local_78 = a2;
    local_70 = (uint64_t)a1;
    local_58 = v7 + 5208;
    local_60 = v7 + 5232;
    v8 = v2 + (v6 + 16);
    v9 = v3;
    v10 = a2;
    do {
        v11 = v8->f0xc_32;
        if (v11 != 0) {
            v12 = (void *)v8->f0x10_64;
            local_7c = v4;
            local_74 = v9;
            local_68 = (uint64_t)v2;
            local_50 = (uint64_t)v8;
            v13 = v12;
            v14 = v11;
            do {
                v15 = *(ptr_u *)v12;
                if (v15 == NULL) {
                    v16 = v13 + ((uint64_t)v14 << 3);
                } else {
                    v17 = *(ptr_u *)v15;
                    if (v17 == NULL) {
                        sub_1431413d0(0);
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 16);
                        v18 = v8->f0xc_32;
                        v19 = (void *)v8->f0x10_64;
                        v16 = v19 + ((uint64_t)v18 << 3);
                    } else {
                        v20 = v17->f0xc_32;
                        if (v20 != 0) {
                            v21 = (void *)v17->f0x10_64;
                            v22 = v20;
                            v23 = v21;
                            do {
                                v24 = *(ptr_u *)v21;
                                if (v24 != NULL) {
                                    if (v24->f0x4_32 != v10) {
                                        v21 = v21 + 8;
                                        continue;
                                    }
                                    v25 = v24->f0x0_32;
                                    if (v25 != 0) {
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        v26 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)local_58 << 3)) + 136);
                                        sub_140004b40(v26);
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                            v27 = *(ptr_u *)local_60;
                                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                sub_1455db994();
                                            }
                                        } else {
                                            v27 = *(ptr_u *)local_60;
                                        }
                                        sub_140c18c80(v27 + 5512, v25, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)local_58 << 3)) + 129) & 1);
                                        sub_144d9dab0(v26);
                                        v10 = local_78;
                                        v8 = (struct s_143140a40_33 *)local_50;
                                    }
                                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 8);
                                    v22 = v17->f0xc_32;
                                }
                                *(uint64_u *)v21 = 0;
                                v28 = v21 + 8;
                                memmove(v21, v28, ((uint64_t)v22 << 3) + v17->f0x10_64 - (uint64_t)v28);
                                v29 = v17->f0xc_32 - 1;
                                v17->f0xc_32 = v29;
                                v22 = v29;
                                v23 = (void *)v17->f0x10_64;
                            } while ((uint64_t)v21 != (uint64_t)v23 + ((uint64_t)v22 << 3));
                            if (v22 != 0) {
                                v14 = v8->f0xc_32;
                                v12 = v12 + 8;
                                v9 = local_74;
                                v2 = (void *)local_68;
                                goto continue_b35;
                            }
                            v17 = *(ptr_u *)v15;
                            v9 = local_74;
                            v2 = (void *)local_68;
                        }
                        sub_1431413d0(v17);
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 16);
                        v16 = (void *)(((uint64_t)v8->f0xc_32 << 3) + v8->f0x10_64);
                    }
                }
                v30 = v12 + 8;
                memmove(v12, v30, v16 - (uint64_t)v30);
                v31 = v8->f0xc_32 - 1;
                v8->f0xc_32 = v31;
                v14 = v31;
            continue_b35:
                v13 = (void *)v8->f0x10_64;
            } while ((uint64_t)v12 != (uint64_t)v13 + ((uint64_t)v14 << 3));
            a1 = (struct s_143140a40_0 *)local_70;
            v32 = local_7c;
            if (v14 != 0) {
                if (v32 == v9) {
                    v4 = v32;
                    v9 = v4;
                    goto continue_b89;
                }
                v33 = v32;
                for (;;) {
                    v34 = v33 + 1;
                    if (v34 >= v9) {
                        if (v34 == v9) break;
                        v33 = v34;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v34 >> 4) * 400 + (v34 & 0xf)))) {
                            v4 = v34;
                            goto continue_b89;
                        }
                        v33 = v34;
                    }
                }
                v4 = v9;
                goto continue_b89;
            }
            v4 = v32;
        }
        if (v4 != v9) {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
                v35 = v4 + 1;
                if (v9 == v35) {
                    v4 = v9;
                    break;
                }
                v4 = v35;
            }
        }
        local_7c = v4;
        v36 = v4 >> 4;
        v37 = v36;
        v38 = v4 & 0xf;
        for (;;) {
            v39 = v36;
            v40 = (void *)a1->f0xc8_64;
            v41 = v39 * 400;
            v42 = v40 + v41;
            v43 = *(uint128_t *)v42;
            v44 = movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0));
            v45 = v44 == 0 ? 16 : ctz32(v44);
            if (v36 != v37) {
                if (v45 == 0) break;
                v46 = a1->f0xc0_32;
                v47 = v46 + 0x1ffffff;
                v48 = v42 + 16;
                v49 = 0;
                while ((v50 = (v48->f0x0_32 >> 7) & v47, v37 - v50 + (v37 < v50 ? v46 : 0) > (v36 < v50 ? v46 : 0) + (v36 - v50))) {
                    v49 = v49 + 1;
                    if (v45 == v49) {
                        v51 = v45;
                        goto L_b75;
                    }
                    v48 = (void *)v48 + 24;
                }
                v52 = v38;
                v53 = v40 + (uint64_t)v37 * 400;
                *(uint8_t *)(v53 + v52) = *(uint8_t *)(v42 + v49);
                v54 = v53 + v52 * 24;
                v55 = v54 + 16;
                *(uint32_u *)v55 = v48->f0x0_32;
                if (v48 != v55) {
                    v56 = v54 + 28;
                    *(uint32_u *)v56 = 0;
                    v57 = v54 + 32;
                    v58 = *(uint64_u *)v57;
                    if (v58 != 0) {
                        sub_144d9c130(v58);
                    }
                    *(uint64_u *)v57 = 0;
                    v59 = v54 + 24;
                    *(uint32_u *)v59 = 0;
                    v60 = v48->f0xc_32;
                    v61 = v48->f0x8_32;
                    if (((v61 != 0) | (v60 == 0)) != 1) {
                        v62 = (void *)sub_144d9c140(8, (uint64_t)v60 << 3);
                        *(ptr_u *)v57 = v62;
                        if (v62 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v59 = v60;
                        memcpy(v62, v48->f0x10_64, (uint64_t)v48->f0xc_32 << 3);
                        v63 = *(uint64_u *)v57;
                        *(uint64_u *)v59 = v48->f0x8_64;
                        v48->f0x8_64 = 0;
                        if (v63 != 0) {
                            sub_144d9c130(v63);
                        }
                    } else {
                        *(uint32_u *)v59 = v61;
                        *(uint32_u *)v56 = v60;
                        v48->f0xc_32 = 0;
                    }
                    *(uint64_u *)v57 = 0;
                    *(uint64_u *)v57 = v48->f0x10_64;
                    v48->f0x10_64 = 0;
                    v48->f0x8_32 = 0;
                }
                v42 = (void *)(*(uint64_u *)(local_70 + 200) + v41);
                v64 = *(uint128_t *)v42;
                v65 = movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0));
                v51 = v65 == 0 ? 16 : ctz32(v65);
            } else {
                v51 = v45;
                v49 = v38;
            }
            v66 = v51 - 1;
            if (v66 != (uint32_t)v49) {
                v67 = (uint32_t)v49;
                *(uint8_t *)(v42 + v67) = *(uint8_t *)(v42 + v66);
                v68 = v42 + (uint64_t)v66 * 24;
                v69 = v42 + v67 * 24;
                *(uint32_u *)(v69 + 16) = *(uint32_u *)(v68 + 16);
                *(uint32_u *)(v69 + 28) = 0;
                v70 = v69 + 32;
                v71 = *(uint64_u *)v70;
                if (v71 != 0) {
                    sub_144d9c130(v71);
                }
                *(uint64_u *)v70 = 0;
                v72 = v69 + 24;
                *(uint32_u *)v72 = 0;
                v73 = v68 + 24;
                v74 = *(uint64_u *)v73;
                if ((((uint32_t)v74 != 0) | ((uint32_t)(v74 >> 32) == 0)) != 1) {
                    *(uint64_u *)v70 = 0;
                    *(uint32_u *)v72 = 0;
                    v75 = (void *)sub_144d9c140(8, (uint64_t)(uint32_t)(v74 >> 32) << 3);
                    *(ptr_u *)v70 = v75;
                    if (v75 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v72 = (uint32_t)(v74 >> 32);
                    memcpy(v75, *(uint64_u *)(v68 + 32), (uint64_t)*(uint32_u *)(v68 + 28) << 3);
                    v76 = *(uint64_u *)v70;
                    *(uint64_u *)v72 = *(uint64_u *)v73;
                    *(uint64_u *)v73 = 0;
                    if (v76 != 0) {
                        sub_144d9c130(v76);
                    }
                } else {
                    *(uint64_u *)v72 = v74;
                    *(uint64_u *)v73 = 0;
                }
                *(uint64_u *)v70 = 0;
                v77 = v68 + 32;
                *(uint64_u *)v70 = *(uint64_u *)v77;
                *(uint64_u *)v77 = 0;
                *(uint32_u *)v73 = 0;
                v37 = v39;
                v38 = v66;
            } else {
                v37 = v39;
                v38 = v49;
            }
        L_b75:
            a1 = (struct s_143140a40_0 *)local_70;
            if ((uint32_t)v51 != 16) {
                v40 = (void *)a1->f0xc8_64;
                break;
            }
            v36 = (v36 + 1) & (a1->f0xc0_32 - 1);
        }
        v78 = local_7c;
        v79 = v38;
        v80 = (uint64_t)v37 * 400 + (uint64_t)v40;
        *(uint8_t *)(v79 + v80) = 128;
        v81 = (void *)(v80 + v79 * 24);
        *(uint32_u *)(v81 + 28) = 0;
        v82 = v81 + 32;
        v83 = *(uint64_u *)v82;
        if (v83 != 0) {
            sub_144d9c130(v83);
        }
        *(uint32_u *)(v81 + 24) = 0;
        *(uint64_u *)v82 = 0;
        a1->f0xc4_32 = a1->f0xc4_32 - 1;
        v2 = (void *)a1->f0xc8_64;
        v84 = a1->f0xc0_32 << 4;
        if (v78 != v84) {
            v10 = local_78;
            v4 = v78;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                    v9 = v84;
                    break;
                }
                v85 = v4 + 1;
                if (v84 == v85) {
                    v9 = v84;
                    v4 = v9;
                    break;
                }
                v4 = v85;
            }
        } else {
            v4 = v78;
            v10 = local_78;
            v9 = v4;
        }
    continue_b89:
        v86 = (uint64_t)(v4 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v4 & 0xf) * 24;
        v8 = (struct s_143140a40_33 *)(v86 + 16);
    } while (v86 != (uint64_t)(a1->f0xc0_32 & 0xfffffff) * 400 + a1->f0xc8_64);
    sub_140644920(local_48);
    return;
}
