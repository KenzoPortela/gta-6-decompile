#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140953f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cdab0.h"
#include "americas/src/sub_story/game/peds/peds_140423c20.h"
#include "americas/src/sub_story/game/scene/scene_1409536b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142608700.h"
#include "americas/src/sub_story/game/scene/scene_1454868d0.h"

int32_t sub_140953f80(struct s_140953f80_0 *a1)
{
    uint64_t rsi;
    struct s_140953f80_32 *v1;
    uint64_t v2, v4, v6, v11, v14, v37, v38, v40, v42, v44;
    struct s_140953f80_33 *v3;
    uint8_t v5, v7, v15, v17, v45;
    int8_t v8;
    struct s_140953f80_34 *v9;
    struct s_140953f80_35 *v10, *v12;
    int16_t v13, v43;
    struct s_140953f80_38 *v16;
    struct s_140953f80_39 *v18;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v28, v29, v32, v33, v34, v35, v36, v41, v48, v49, v50,
        v51, v52, v53, v54, v57, v58, v61, v62, v63, v64, v65;
    void *v26, *v30, *v39, *v55, *v59;
    uint128_t v27, v31, v56, v60;
    struct s_140953f80_37 *v46;
    struct s_140953f80_36 *v47;
    uint32_t local_44;
    uint8_t local_40[17];

    v1 = (struct s_140953f80_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        v2 = v1->f0x60_64;
        if (v2 == 0x8088ef0dd53aa09d || v2 == 0x6ec33dfb1ed9935f) {
            return 0;
        }
        rsi = 0;
    }
    v3 = (struct s_140953f80_33 *)sub_1454868d0(a1, 0);
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if (v3 == NULL) {
        return v4;
    }
    v5 = v3->f0x6e_8;
    if ((((v5 & 4) == 0) & v3->f0x6c_8) == 1) {
        if ((v3->f0x6d_8 & 0xc) != 0) {
            v6 = 0;
        } else {
            v6 = v3->f0x40_64;
        }
        if (v6 == 0 && (int8_t)v3->f0x6f_8 <= -1) {
            v6 = sub_1401cdab0(v3->f0x70_8);
        }
        if (v6 == 0) {
            return v4;
        }
    }
    v7 = a1->f0x30_8;
    if (((v7 != 2) & v5) != 0) {
        return v4;
    }
    v8 = v3->f0x6d_8;
    if (v8 < 0) {
        v9 = (struct s_140953f80_34 *)sub_140953850(a1);
        if (v9 != NULL) {
            v10 = (struct s_140953f80_35 *)sub_1454868d0(v9, 0);
            if (v10 == NULL) {
                v4 = 0;
            } else {
                if ((v10->f0x6d_8 & 0xc) != 0) {
                    v11 = 0;
                } else {
                    v11 = v10->f0x40_64;
                }
                if (v11 != 0 || (int8_t)v10->f0x6f_8 > -1) {
                    v12 = NULL;
                } else {
                    v11 = sub_1401cdab0(v10->f0x70_8);
                    v12 = v10;
                }
                if (v11 == 0) {
                    v13 = v10->f0x72_16;
                    if (v13 == -1) {
                        v4 = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
                    } else {
                        v14 = (uint64_t)(uint32_t)v13 << 7;
                        v15 = *(uint8_t *)(g_1476627e5 + v14) & 0xc;
                        if (v15 == 0 && *(uint64_u *)(g_1476627c8 + v14) != 0) {
                            v4 = 0;
                        } else {
                            if (*(int8_t *)(g_1476627e7 + v14) < 0) {
                                v16 = (struct s_140953f80_38 *)sub_1401cdab0(*(uint8_t *)(g_1476627e8 + v14));
                                if (v16 == NULL) {
                                    v4 = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
                                    goto L_b46;
                                }
                            } else {
                                v16 = *(ptr_u *)(g_1476627b8 + v14);
                                if (((v16 == NULL) | (v15 != 0)) != 0) {
                                    v4 = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
                                    goto L_b46;
                                }
                            }
                            if (v16->f0x28_64 != 0) {
                                v4 = 0;
                            } else {
                                v4 = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
                            }
                        }
                    }
                } else {
                    v4 = 0;
                }
            }
        L_b46:
            v17 = v9->f0x30_8;
            v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3));
            v19 = (uint32_t)(((uint64_t)v9 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
            v20 = *(uint32_u *)&g_147661278;
            v21 = (((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000);
            local_44 = v21;
            if (v20 != 0) {
                v22 = v20 - 1;
                v23 = ((v21 >> 16) ^ v21) * 0x85ebca6b;
                v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
                v25 = (v24 >> 16) ^ v24;
                v26 = *(ptr_u *)&g_147661280;
                v27 = (uint8_t)v25 & 0x7f;
                v28 = v25 >> 7;
                for (;;) {
                    v29 = v28 & v22;
                    v30 = v26 + (uint64_t)v29 * 144;
                    v31 = *(uint128_t *)v30;
                    v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v32 != 0) {
                        v33 = (uint16_t)v32;
                        do {
                            v34 = ctz32(v33);
                            if (*(uint32_u *)(v30 + ((uint64_t)v34 << 3) + 16) != v21) goto continue_14095434d;
                            if ((v34 | (v29 << 4)) == -1) goto break_b47;
                            sub_14260cc00(local_40, &local_44);
                            v35 = *(uint32_u *)&local_40[12];
                            if (*(uint8_t *)&local_40[16] == 0) {
                                v36 = v35;
                                v37 = (uint64_t)local_40;
                                v38 = v36 >> 4;
                                v39 = *(ptr_u *)local_40;
                                v40 = v36 & 0xf;
                                return (v37 & 0xffffffffffffff00) | *(uint8_t *)(v39 + v38 * 144 + (v40 << 3) + 20);
                            }
                            v39 = *(ptr_u *)local_40;
                            v40 = v35 & 0xf;
                            v38 = v35 >> 4;
                            *(uint32_u *)(v39 + v38 * 144 + (v40 << 3) + 16) = v21;
                            v37 = (uint64_t)local_40;
                            return (v37 & 0xffffffffffffff00) | *(uint8_t *)(v39 + v38 * 144 + (v40 << 3) + 20);
                        continue_14095434d:
                            v41 = (v33 - 1) & v33;
                            v33 = v41;
                        } while (v33 != 0);
                    }
                    if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
                    v28 = v29 + 1;
                }
            }
        break_b47:
            if ((uint8_t)v4 == 0 || v3->f0x6c_8 != 1) {
                return v4;
            }
            if ((v3->f0x6d_8 & 0xc) != 0) {
                return (v4 & 0xffffffffffffff00) | 1;
            }
            return (v4 & 0xffffffffffffff00) | (uint8_t)(v3->f0x50_64 == 0);
        }
    } else {
        if ((v8 & 0xc) != 0) {
            v42 = 0;
        } else {
            v42 = v3->f0x40_64;
        }
        if (v42 == 0 && (int8_t)v3->f0x6f_8 <= -1) {
            v42 = sub_1401cdab0(v3->f0x70_8);
        }
        if (v42 == 0) {
            v43 = v3->f0x72_16;
            if (v43 == -1) {
                return v4;
            }
            v44 = (uint64_t)(uint32_t)v43 << 7;
            v45 = *(uint8_t *)(g_1476627e5 + v44) & 0xc;
            if (v45 != 0 || *(uint64_u *)(g_1476627c8 + v44) == 0) {
                if (*(int8_t *)(g_1476627e7 + v44) < 0) {
                    v46 = (struct s_140953f80_37 *)sub_1401cdab0(*(uint8_t *)(g_1476627e8 + v44));
                    if (v46 == NULL) {
                        return v4;
                    }
                } else {
                    v46 = *(ptr_u *)(g_1476627b8 + v44);
                    if (((v46 == NULL) | (v45 != 0)) != 0) {
                        return v4;
                    }
                }
                if (v46->f0x28_64 == 0) {
                    return v4;
                }
            }
        }
    }
    v47 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
    v48 = (uint32_t)(((uint64_t)a1 - v47->f0x0_64) / v47->f0x8_32) & 0x1ffff;
    v49 = *(uint32_u *)&g_147661278;
    v50 = (((uint32_t)v7 & 0x1f) << 17) | v48 | ((*(uint32_u *)(v47->f0x28_64 + ((uint64_t)v48 << 2)) << 5) & 0xffc00000);
    local_44 = v50;
    if (v49 == 0) {
        return 0;
    }
    v51 = v49 - 1;
    v52 = ((v50 >> 16) ^ v50) * 0x85ebca6b;
    v53 = ((v52 >> 13) ^ v52) * 0xc2b2ae35;
    v54 = (v53 >> 16) ^ v53;
    v55 = *(ptr_u *)&g_147661280;
    v56 = (uint8_t)v54 & 0x7f;
    v57 = v54 >> 7;
    for (;;) {
        v58 = v57 & v51;
        v59 = v55 + (uint64_t)v58 * 144;
        v60 = *(uint128_t *)v59;
        v61 = movemask8x16(v_eq8x16(v60, v_shuffle8x16(v56, v56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v61 != 0) {
            v62 = (uint16_t)v61;
            do {
                v63 = ctz32(v62);
                if (*(uint32_u *)(v59 + ((uint64_t)v63 << 3) + 16) != v50) goto continue_1409542be;
                if ((v63 | (v58 << 4)) == -1) {
                    return 0;
                }
                sub_14260cc00(local_40, &local_44);
                v64 = *(uint32_u *)&local_40[12];
                if (*(uint8_t *)&local_40[16] == 0) {
                    v36 = v64;
                    v37 = (uint64_t)local_40;
                    v38 = v36 >> 4;
                    v39 = *(ptr_u *)local_40;
                    v40 = v36 & 0xf;
                    return (v37 & 0xffffffffffffff00) | *(uint8_t *)(v39 + v38 * 144 + (v40 << 3) + 20);
                }
                v39 = *(ptr_u *)local_40;
                v40 = v64 & 0xf;
                v38 = v64 >> 4;
                *(uint32_u *)(v39 + v38 * 144 + (v40 << 3) + 16) = v50;
                v37 = (uint64_t)local_40;
                return (v37 & 0xffffffffffffff00) | *(uint8_t *)(v39 + v38 * 144 + (v40 << 3) + 20);
            continue_1409542be:
                v65 = (v62 - 1) & v62;
                v62 = v65;
            } while (v62 != 0);
        }
        if (movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0)) != 0) break;
        v57 = v58 + 1;
    }
    return 0;
}
