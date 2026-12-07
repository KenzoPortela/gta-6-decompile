#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141702360.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/audio/audio_14013f4b0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_141309940.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/peds/peds_141702a90.h"
#include "americas/src/sub_story/game/animation/animation_1435e70c0.h"
#include "americas/src/sub_story/game/animation/animation_1435e7130.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/audio/audio_14513bd30.h"
#include "americas/src/sub_story/game/system/system_1452222c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14552cfd0.h"

void sub_141702360(struct s_1417024f0_0 *a1)
{
    void *v1, *v5, *v19;
    uint32_t v2, v4, v18;
    uint64_t v3, v6, v7, v10, v11, v12, v13, v16, v17, v20, v21, v23, v24;
    struct s_141702360_33 *v8;
    uint16_t v9;
    int32_t v14;
    struct s_141702360_35 *v15;
    struct s_141702360_32 *v22;

    v1 = (void *)((uint64_t)a1 + 0x131774);
    v2 = *(uint32_u *)v1;
    if (*(uint8_t *)((uint64_t)a1 + 0x131f18) != 0) {
        if (v2 == 0) {
            *(uint32_u *)v1 = 0;
            return;
        }
        v3 = 0;
        v4 = v2;
        do {
            v5 = (void *)((uint64_t)a1 + 0x131778);
            v6 = v3 * 24;
            v7 = *(uint64_u *)v5 + v6;
            *(uint8_t *)(*(uint64_u *)((uint64_t)a1 + 0x131340) + *(uint32_u *)v7) = 1;
            v8 = *(ptr_u *)(v7 + 16);
            v9 = v8->f0x8_16;
            if (v9 == 0) goto continue_b21;
            v10 = 0;
            v11 = 0;
            do {
                v12 = (uint64_t)a1 + ((int64_t)*(int32_u *)(v8->f0x0_64 + (v10 << 2)) << 3) + 3120;
                if (*(uint64_u *)v12 == 0) {
                    *(uint64_u *)v12 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v5 + v6 + 16) + 16) + v11;
                }
                v10 = v10 + 1;
                v11 = v11 + 104;
            } while (v9 != v10);
            v13 = 0;
            do {
                v14 = *(uint32_u *)(v8->f0x0_64 + (v13 << 2));
                v15 = *(ptr_u *)((void *)a1 + ((int64_t)v14 << 3) + 3120);
                sub_14552cfd0(a1, v15->f0x0_64, v15->f0x8_16);
                sub_1417024f0(a1, (uint32_t)v14);
                v13 = v13 + 1;
            } while (v13 < v8->f0x8_16);
            v4 = *(uint32_u *)v1;
        continue_b21:
            v3 = v3 + 1;
        } while (v3 < v4);
    } else {
        if (v2 == 0) {
            *(uint32_u *)v1 = 0;
            return;
        }
        v16 = 8;
        v17 = 0;
        v18 = v2;
        do {
            v19 = (void *)((uint64_t)a1 + 0x131778);
            v20 = *(uint64_u *)v19 + v16;
            v21 = (uint64_t)a1 + ((uint64_t)*(uint32_u *)(v20 - 8) << 3) + 3120;
            if (*(uint64_u *)v21 == 0) {
                v22 = *(ptr_u *)v20;
                *(ptr_u *)v21 = v22;
                sub_14552cfd0(a1, v22->f0x0_64, v22->f0x8_16);
                v18 = *(uint32_u *)v1;
            }
            v17 = v17 + 1;
            v16 = v16 + 24;
        } while (v17 < v18);
        if (v18 != 0) {
            v23 = 0;
            v24 = 0;
            for (;;) {
                sub_1417024f0(a1, *(uint32_u *)(*(uint64_u *)v19 + v23));
                v24 = v24 + 1;
                v23 = v23 + 24;
                if (v24 >= *(uint32_u *)v1) break;
            }
        }
    }
    *(uint32_u *)v1 = 0;
    return;
}

void sub_1417024f0(struct s_1417024f0_0 *a1, int32_t a2)
{
    int32_t v1, v2, v32;
    struct s_1417024f0_32 *v3;
    struct s_1417024f0_33 *v4;
    struct s_1417024f0_34 *v5;
    uint128_t v6, v7, v8, v9, v10, v20, v21, v23, v24;
    uint32_t v11, v14, v15, v16, v19, v25, v26, v27, v28, v29, v31, v35, v37, v41, v45, v49, v54, v57,
        v58, v59, v66, v67, v68, v69, v71, v73, v76;
    uint64_t v12, v38, v46, v52, v55, v65, v75;
    void *v13, *v17, *v18, *v22, *v30, *v33, *v36, *v44, *v56, *v60, *v62, *v64, *v70, *v77;
    int64_t v34, v72;
    struct s_1417024f0_35 *v39;
    uint16_t v40, v48, v61, v63;
    bool v42, v43, v50, v51;
    struct s_1417024f0_37 *v47;
    struct s_1417024f0_38 *v53;
    struct s_1417024f0_36 *v74;
    uint64_t local_f8;
    uint64_t local_f0;
    uint128_t local_e8;
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;
    uint64_t local_98;

    v1 = a2 / 60;
    v2 = a2 % 60;
    sub_145222620(&local_98, (uint32_t)v2, (uint32_t)v1);
    local_a8 = local_98;
    v3 = (struct s_1417024f0_32 *)sub_141702a90(&local_a8, 0);
    if (v3 != NULL) {
        v4 = (struct s_1417024f0_33 *)sub_144f93d60(v3->f0x24_32, v3->f0x28_64, 145);
        if (v4 != NULL) {
            *(uint8_t *)((void *)a1 + a2 + 0xa230) = v4->f0xc_32 == 0xc843bb20;
        }
    }
    v5 = *(ptr_u *)&g_14a21b698;
    if ((a1->f0x1c_32 | v5->f0x10_32) == 0) {
        v6 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v7 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    } else {
        v8 = sub_14513c130((uint32_t)v2);
        v9 = insert128(v8, as_u32(as_f32((uint32_t)v8) + 512.0f), 0, 32);
        v10 = sub_14513c140((uint32_t)v1);
        v6 = v_shuffle32x4(v_shuffle32x4(v9, insert128(v10, as_u32(as_f32((uint32_t)v10) + 512.0f), 0, 32), 0, 4, -1, -1), v9, 0, 1, -1, 4);
        v7 = v_shuffle32x4(v_shuffle32x4(v8, v10, 0, 4, -1, -1), v8, 0, 1, -1, 4);
    }
    v11 = v5->f0xc_32;
    if (v11 == 0) {
        v12 = 0;
    } else {
        v13 = (void *)v5->f0x28_64;
        v14 = v5->f0x30_32;
        v12 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v13 + ((uint64_t)((uint32_t)v12 & 0x1ffff) << 2)) & v14) == 0) break;
            v15 = (uint32_t)v12 + 1;
            if (v11 == v15) goto L_b29;
            v12 = v15;
        }
    }
    while ((uint32_t)v12 != v11) {
        v16 = v5->f0x8_32;
        v17 = (void *)v5->f0x0_64;
        *(uint64_u *)local_d8 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_d8[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_d8[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_d8[24] = 0xff7fffffff7fffff;
        v18 = v17 + v16 * (uint32_t)v12;
        v19 = *(uint32_u *)(v18 + 176);
        if (v19 != 2) {
            if (v19 != 1) {
                if (v19 != 0) {
                    v20 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    v21 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    goto L_b13;
                }
                v20 = *(uint128_t *)v18;
                v21 = *(uint128_t *)(v18 + 16);
            } else {
                v22 = (void *)sub_1415a98f0(*(uint32_u *)(v18 + 48));
                if (v22 == NULL) {
                    v20 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    v21 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    goto L_b13;
                }
                VCALL(v22, 13)(v22, &local_e8, &local_b8);
                v23 = local_b8;
                v24 = local_e8;
                v20 = v_fsub32x4(v24, v23);
                v21 = v_fadd32x4(v24, v23);
            }
        } else {
            v20 = *(uint128_t *)v18;
            v21 = *(uint128_t *)(v18 + 16);
        }
        *(uint128_t *)local_d8 = v20;
        *(uint128_t *)&local_d8[16] = v21;
    L_b13:
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v7, v21) & v_fcmp_ole32x4(v20, v6)) & 3) == 0) {
            sub_141309bd0(a1, v18, local_d8, (uint32_t)a2);
        }
        v25 = v5->f0xc_32;
        v26 = v12 + 1;
        v27 = v25 > v26 ? v25 : v26;
        v28 = v27 - 1;
        for (;;) {
            if (v28 == (uint32_t)v12) {
                v12 = v27;
                break;
            }
            v29 = (uint32_t)v12 + 1;
            if ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v29 & 0x1ffff) << 2)) & v5->f0x30_32) == 0) {
                v12 = v29;
                break;
            }
            v12 = v29;
        }
    }
L_b29:
    v30 = (void *)((uint64_t)a1 + 0x131d94);
    v31 = *(uint32_u *)v30;
    v32 = v31 - 1;
    if (v32 > -1) {
        v33 = (void *)((uint64_t)a1 + 0x131d98);
        v34 = (uint32_t)v32;
        v35 = v31;
        for (;;) {
            v36 = v33 + v34 * 12;
            if (*(uint32_u *)v36 == (uint32_t)a2) {
                v37 = *(uint32_u *)(v36 + 4);
                v38 = (uint64_t)v37 & 0xffff;
                if (v38 != 0xffff) {
                    if ((uint32_t)v38 <= 4799) {
                        v39 = *(ptr_u *)((void *)a1 + (v38 << 3) + 3120);
                        if (v39 != NULL) {
                            v40 = v39->f0x8_16;
                            v41 = v37 >> 16;
                            v42 = v40 != 0;
                            v43 = v39->f0x48_16 != 0;
                            if (v41 < v40) {
                                if ((v42 | v43) != 0) {
                                    v44 = (void *)v39->f0x0_64;
                                    if (v44 != NULL) {
                                        if ((*(uint8_t *)(v44 + (uint64_t)v41 * 52 + 48) & 0x60) != 0) {
                                            v45 = *(uint32_u *)(v36 + 8);
                                            local_f8 = (uint64_t)v36;
                                            v46 = (uint64_t)v45 & 0xffff;
                                            if (v46 != 0xffff) {
                                                if ((uint32_t)v46 > 4799) {
                                                    v36 = (void *)local_f8;
                                                } else {
                                                    v47 = *(ptr_u *)((void *)a1 + (v46 << 3) + 3120);
                                                    if (v47 == NULL) {
                                                        v36 = (void *)local_f8;
                                                    } else {
                                                        v48 = v47->f0x8_16;
                                                        v49 = v45 >> 16;
                                                        v50 = v48 != 0;
                                                        v51 = v47->f0x48_16 != 0;
                                                        if (v49 >= v48) {
                                                            v36 = (void *)local_f8;
                                                        } else if ((v50 | v51) == 0) {
                                                            v36 = (void *)local_f8;
                                                        } else {
                                                            v52 = v47->f0x0_64;
                                                            local_f0 = v52;
                                                            if (v52 == 0) {
                                                                v36 = (void *)local_f8;
                                                            } else {
                                                                v53 = *(ptr_u *)&g_14a21b698;
                                                                v54 = v53->f0xc_32;
                                                                if (v54 == 0) {
                                                                    v55 = 0;
                                                                } else {
                                                                    v56 = (void *)v53->f0x28_64;
                                                                    v57 = v53->f0x30_32;
                                                                    v55 = 0;
                                                                    for (;;) {
                                                                        if ((~*(uint32_u *)(v56 + ((uint64_t)((uint32_t)v55 & 0x1ffff) << 2)) & v57) == 0) break;
                                                                        v58 = (uint32_t)v55 + 1;
                                                                        if (v54 == v58) {
                                                                            v36 = (void *)local_f8;
                                                                            goto L_b43;
                                                                        }
                                                                        v55 = v58;
                                                                    }
                                                                }
                                                                if ((uint32_t)v55 == v54) {
                                                                    v36 = (void *)local_f8;
                                                                } else {
                                                                    local_f0 = local_f0 + (uint64_t)v49 * 52;
                                                                    v59 = v54;
                                                                    do {
                                                                        v60 = (void *)(v53->f0x0_64 + v53->f0x8_32 * (uint32_t)v55);
                                                                        v61 = *(uint16_u *)(v60 + 192);
                                                                        if (v61 != 0) {
                                                                            v62 = *(ptr_u *)(v60 + 184);
                                                                            v63 = *(uint16_u *)(local_f0 + 20);
                                                                            v64 = v62;
                                                                            v65 = (uint32_t)v61 << 2;
                                                                            do {
                                                                                if (*(uint32_u *)v64 != v63) goto continue_141702a0f;
                                                                                if ((~((uint64_t)v64 - (uint64_t)v62) & 0x3fffffffc) == 0) break;
                                                                                sub_141309ce0(a1, local_f0, v60, 0);
                                                                                v59 = v53->f0xc_32;
                                                                                break;
                                                                            continue_141702a0f:
                                                                                v64 = v64 + 4;
                                                                                v65 = v65 - 4;
                                                                            } while (v65 != 0);
                                                                        }
                                                                        v66 = v55 + 1;
                                                                        v67 = v59 > v66 ? v59 : v66;
                                                                        v68 = v67 - 1;
                                                                        for (;;) {
                                                                            if (v68 == (uint32_t)v55) {
                                                                                v55 = v67;
                                                                                break;
                                                                            }
                                                                            v69 = (uint32_t)v55 + 1;
                                                                            if ((~*(uint32_u *)(v53->f0x28_64 + ((uint64_t)(v69 & 0x1ffff) << 2)) & v53->f0x30_32) == 0) {
                                                                                v55 = v69;
                                                                                break;
                                                                            }
                                                                            v55 = v69;
                                                                        }
                                                                    } while ((uint32_t)v55 != v54);
                                                                    v35 = *(uint32_u *)v30;
                                                                    v36 = (void *)local_f8;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            } else {
                                                v36 = (void *)local_f8;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            L_b43:
                v70 = v36 + 12;
                memmove(v36, v70, v33 + (uint64_t)v35 * 12 - (uint64_t)v70);
                v71 = *(uint32_u *)v30 - 1;
                *(uint32_u *)v30 = v71;
                v35 = v71;
            }
            v72 = v34 - 1;
            if (v34 < 1) break;
            v34 = v72;
        }
    }
    v73 = a1->f0x1c_32;
    if (v73 == 0) {
        return;
    }
    v74 = (void *)a1 + 32;
    v75 = 0;
    v76 = v73;
    for (;;) {
        v77 = (void *)v74->f0x8_64;
        if (v77 != NULL) {
            VCALL(v77, 12)(v77, local_d8, &local_e8);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)local_d8, v6) & v_fcmp_ole32x4(v7, local_e8)) & 3) == 0) {
                if (v74->f0x18_8 != 1) {
                    sub_1435e7130(v74);
                } else {
                    sub_1435e70c0(v74);
                }
            }
            v76 = a1->f0x1c_32;
        }
        v75 = v75 + 1;
        v74 = (void *)v74 + 32;
        if (v75 >= v76) break;
    }
    return;
}
