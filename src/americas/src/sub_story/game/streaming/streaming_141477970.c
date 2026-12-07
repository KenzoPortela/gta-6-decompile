#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141477970.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/camera/camera_142105400.h"
#include "americas/src/sub_story/game/audio/audio_14461a5c0.h"

void sub_141477970(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v15, v16, v17, v20, v22, v23, v24, v25, v27, v29, v30,
        v33, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v54,
        v57, v59, v60, v61, v62, v63, v66, v68, v70;
    bool v4, v67, v72, v76;
    uint8_t v11;
    uint64_t v12, v26, v41, v53, v65;
    uint128_t v13, v19, v32, v56;
    void *v14, *v18, *v21, *v28, *v31, *v34, *v55, *v58;
    struct s_141477970_32 *v64;
    int64_t v69, v71, v73, v74, v75;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[32];

    local_78 = a2;
    local_7c = a1;
    local_74 = 0xffffffff;
    local_70 = 0;
    v1 = *(uint32_u *)&g_14aa31a9c;
    v2 = *(uint32_u *)&g_149e38b48;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&g_149e38b48, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = local_7c;
            v6 = *(uint32_u *)&g_149e38b38;
            v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = v9 >> 7;
            v11 = (uint8_t)v9 & 0x7f;
            if (v6 == 0) {
                v12 = v6;
                v13 = v_shuffle8x16((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            } else {
                v14 = *(ptr_u *)&g_149e38b40;
                v15 = v6 - 1;
                v13 = v_shuffle8x16((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v16 = v10;
                for (;;) {
                    v17 = v16 & v15;
                    v18 = v14 + (uint64_t)v17 * 2128;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v13));
                    if (v20 != 0) {
                        v21 = v18 + 16;
                        v22 = (uint16_t)v20;
                        do {
                            v23 = ctz32(v22);
                            if (*(uint32_u *)(v21 + ((v23 << 7) + ((uint64_t)v23 << 2))) != v5) goto continue_141477b23;
                            v24 = (v17 << 4) | v23;
                            if (v24 == -1) {
                                v12 = v6;
                                goto break_b30;
                            }
                            v25 = v23 & 0xf;
                            v26 = (v25 << 7) + ((uint64_t)v25 << 2) + ((uint64_t)v14 + (uint64_t)(v24 >> 4) * 2128) + 16;
                            goto L_b55;
                        continue_141477b23:
                            v27 = (v22 - 1) & v22;
                            v22 = v27;
                        } while (v22 != 0);
                    }
                    if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
                        v12 = v6;
                        break;
                    }
                    v16 = v17 + 1;
                }
            }
            for (;;) {
            break_b30:
                if ((uint32_t)v12 != 0) {
                    v28 = *(ptr_u *)&g_149e38b40;
                    v29 = v12 - 1;
                    v30 = v10 & v29;
                    for (;;) {
                        v31 = v28 + (uint64_t)v30 * 2128;
                        v32 = *(uint128_t *)v31;
                        v33 = movemask8x16(v_eq8x16(v32, v13));
                        if (v33 != 0) {
                            v34 = v31 + 16;
                            v35 = (uint16_t)v33;
                            for (;;) {
                                v36 = ctz32(v35);
                                if (*(uint32_u *)(v34 + ((v36 << 7) + ((uint64_t)v36 << 2))) == v5) {
                                    v37 = (uint32_t)v12 << 4;
                                    v38 = v36 | (v30 << 4);
                                    if (v38 == v37) {
                                        v39 = v10;
                                        goto break_b47;
                                    }
                                    v40 = v37 - 1;
                                    v41 = v38;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)((uint32_t)v41 >> 4) * 2128 + ((uint32_t)v41 & 0xf)))) {
                                            v39 = v10;
                                            goto break_b47;
                                        }
                                        if (v40 == (uint32_t)v41) {
                                            v39 = v10;
                                            goto break_b47;
                                        }
                                        v41 = (uint32_t)(v41 + 1);
                                    }
                                }
                                v42 = (v35 - 1) & v35;
                                if (v42 == 0) break;
                                v35 = v42;
                            }
                        }
                        v43 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                        if (v43 != 0) break;
                        v30 = (v30 + 1) & v29;
                    }
                    v44 = *(uint32_u *)&g_149e38b3c;
                    if (v44 == (uint32_t)v12 * 1392 / 100) {
                        v45 = v44;
                        goto continue_b29;
                    }
                    v46 = ctz32(v43);
                    v47 = (uint32_t)v12 << 4;
                    v48 = (v30 << 4) | v46;
                    *(uint8_t *)(v31 + v46) = v11;
                    *(uint32_u *)&g_149e38b3c = v44 + 1;
                    if (v48 == v47) {
                        v49 = v47;
                    } else {
                        v50 = v48;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v50 >> 4) * 2128 + (v50 & 0xf)))) {
                                v49 = v50;
                                goto L_b46;
                            }
                            v51 = v50 + 1;
                            v50 = v51;
                        } while (v47 != v50);
                        v49 = v47;
                    }
                L_b46:
                    v52 = v49 & 0xf;
                    v53 = (v52 << 7) + ((uint64_t)v52 << 2) + ((uint64_t)(v49 >> 4) * 2128 + (uint64_t)v28);
                    *(uint32_u *)(v53 + 16) = v5;
                    *(v256_u *)(v53 + 20) = v256(0x0, 0xffffffff, 0x0, 0xffffffff);
                    *(v256_u *)(v53 + 52) = v256(0x0, 0xffffffff, 0x0, 0xffffffff);
                    *(v256_u *)(v53 + 84) = v256(0x0, 0xffffffff, 0x0, 0xffffffff);
                    *(v256_u *)(v53 + 116) = v256(0x0, 0xffffffff, 0x0, 0xffffffff);
                    v39 = v10;
                    break;
                }
                v45 = 0;
            continue_b29:
                sub_142105400(v45 << 1);
                v12 = *(uint32_u *)&g_149e38b38;
            }
            for (;;) {
            break_b47:
                v54 = v39 & v29;
                v55 = v28 + (uint64_t)v54 * 2128;
                v56 = *(uint128_t *)v55;
                v57 = movemask8x16(v_eq8x16(v56, v13));
                if (v57 != 0) {
                    v58 = v55 + 16;
                    v59 = (uint16_t)v57;
                    do {
                        v60 = ctz32(v59);
                        if (*(uint32_u *)(v58 + ((v60 << 7) + ((uint64_t)v60 << 2))) != v5) goto continue_141477ce8;
                        v61 = (v54 << 4) | v60;
                        if (v61 == -1) {
                            sub_140465670(&g_149e38b48);
                            return;
                        }
                        v62 = v60 & 0xf;
                        v26 = (v62 << 7) + ((uint64_t)v62 << 2) + ((uint64_t)v28 + (uint64_t)(v61 >> 4) * 2128) + 16;
                        goto L_b55;
                    continue_141477ce8:
                        v63 = (v59 - 1) & v59;
                        v59 = v63;
                    } while (v59 != 0);
                }
                if (movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0)) != 0) {
                    sub_140465670(&g_149e38b48);
                    return;
                }
                v39 = v54 + 1;
            }
        L_b55:
            *(ptr_u *)local_68 = &local_74;
            *(ptr_u *)&local_68[8] = &local_70;
            *(ptr_u *)&local_68[16] = &local_7c;
            *(ptr_u *)&local_68[24] = &local_78;
            v64 = (struct s_141477970_32 *)sub_14461a5c0(v26 + 4, local_68);
            if (v64 == NULL) {
                v64 = (struct s_141477970_32 *)local_70;
            }
            if (v64 == NULL) {
                sub_140465670(&g_149e38b48);
                return;
            }
            v64->f0x0_32 = local_7c;
            v64->f0x4_32 = local_78;
            v64->f0xc_32 = v1;
            v64->f0x8_32 = a3;
            sub_140465670(&g_149e38b48);
            return;
        }
        v65 = v2;
        v66 = atomic_cas32((uint64_t)&g_149e38b48, v2, v2 + 0x10000);
        v67 = v2 == v66;
        if (v2 != v66) {
            v2 = v67 ? v65 : (uint64_t)v66;
            continue;
        }
        v68 = ((uint32_t)*(uint64_u *)&g_149e38b58 >> 7) & 0xffffff;
        if (v68 != 0) {
            v69 = *(uint64_u *)&g_149e38b58;
            v70 = v68;
            for (;;) {
                if (v69 < 4294967296) {
                    pause();
                    v69 = *(uint64_u *)&g_149e38b58;
                } else {
                    v71 = atomic_cas64((uint64_t)&g_149e38b58, (uint64_t)v69, (uint64_t)(v69 + -4294967296));
                    v72 = v69 == v71;
                    v73 = v72 ? v69 : v71;
                    if (v69 == v73) goto L_b17;
                    v69 = v73;
                }
                if (v70 == 1) break;
                v70 = v70 - 1;
            }
        }
        v74 = *(uint64_u *)&g_149e38b58;
        do {
            *(uint64_u *)local_68 = v74;
            for (; v74 <= 4294967295; v74 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180(&g_149e38b58, 1, local_68) != 0) goto L_b17;
            }
            v75 = atomic_cas64((uint64_t)&g_149e38b58, (uint64_t)v74, (uint64_t)(v74 + -4294967296));
            v76 = v74 == v75;
            v74 = v76 ? v74 : v75;
        } while (*(uint64_u *)local_68 != (uint64_t)v74);
    L_b17:
        v2 = v65;
    }
}
