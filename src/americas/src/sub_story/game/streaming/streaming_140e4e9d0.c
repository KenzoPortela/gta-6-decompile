#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4e9d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/streaming/fiDeviceDirectStorage.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"

void *sub_140e4e9d0(void *a1)
{
    uint64_t v1, v2, v9, v24, v32, v47, v48, v50, v51, v63;
    uint32_t v3, v4, v6, v8, v10, v12, v13, v16, v18, v19, v20, v21, v22, v23, v26, v27, v29, v31, v33,
        v35, v36, v39, v41, v42, v43, v44, v45, v46, v49, v52, v54, v56, v64, v66, v68;
    bool v5, v28, v53, v58, v62, v65, v70, v74;
    void *v7, *v14, *v17, *v25, *v30, *v37, *v40;
    uint128_t v11, v15, v34, v38;
    int64_t v55, v57, v59, v60, v61, v67, v69, v71, v72, v73;
    uint64_t local_50;
    uint8_t local_48[17];

    v1 = strlen(a1);
    if (v1 == 0 || *(uint8_t *)(a1 + v1 - 1) != 47) {
        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(1, a1,   &v2);
        local_50 = v2;
        v3 = *(uint32_u *)&g_1478f5e28;
        for (;;) {
        continue_b4:
            if ((v3 & 0x1ff0000) == 0) {
                v4 = atomic_cas32((uint64_t)&g_1478f5e28, v3, v3 + 1);
                v5 = v3 == v4;
                if (v3 != v4) {
                    v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                    continue;
                }
                v6 = *(uint32_u *)&g_1478f5e40;
                if (v6 == 0) {
                    v7 = *(ptr_u *)&g_1478f5e48;
                    v8 = v6 << 4;
                } else {
                    v9 = local_50;
                    v7 = *(ptr_u *)&g_1478f5e48;
                    v10 = v6 - 1;
                    v11 = (uint8_t)v9 & 0x7f;
                    v12 = (uint32_t)v9 >> 7;
                    for (;;) {
                        v13 = v12 & v10;
                        v14 = v7 + (uint64_t)v13 * 272;
                        v15 = *(uint128_t *)v14;
                        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v16 != 0) {
                            v17 = v14 + 16;
                            v18 = (uint16_t)v16;
                            do {
                                v19 = ctz32(v18);
                                if (*(uint64_u *)(v17 + (v19 << 4)) != v9) goto continue_140e4eb5a;
                                v20 = v19 | (v13 << 4);
                                if (v20 == -1) {
                                    v8 = v6 << 4;
                                    goto L_b29;
                                }
                                v21 = v6 << 4;
                                if (v20 == v21) {
                                    v8 = v20;
                                    goto L_b29;
                                }
                                v8 = v20;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v8 >> 4) * 272 + (v8 & 0xf)))) goto L_b29;
                                    v22 = v8 + 1;
                                    if (v21 == v22) {
                                        v8 = v21;
                                        goto L_b29;
                                    }
                                    v8 = v22;
                                }
                            continue_140e4eb5a:
                                v23 = (v18 - 1) & v18;
                                v18 = v23;
                            } while (v18 != 0);
                        }
                        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                        v12 = v13 + 1;
                    }
                    v8 = v6 << 4;
                }
            L_b29:
                v24 = (uint64_t)(v8 >> 4) * 272 + (uint8_t)(v8 << 4);
                if (v24 != (uint64_t)(v6 & 0xfffffff) * 272) {
                    v25 = *(ptr_u *)(v7 + (v24 + 16) + 8);
                    sub_140323580(&g_1478f5e28);
                    break;
                }
                sub_140323580(&g_1478f5e28);
                v25 = (void *)((fn_t)*(uint64_u *)(*(uint64_u *)&g_1478f5e20 + 8))(&g_1478f5e20, a1);
                v26 = *(uint32_u *)&g_1478f5e28;
                for (;;) {
                continue_b31:
                    if ((v26 & 0x10000ff) == 0) {
                        v27 = atomic_cas32((uint64_t)&g_1478f5e28, v26, v26 | 0x1000000);
                        v28 = v26 == v27;
                        if (v26 != v27) {
                            v26 = v28 ? (uint64_t)v26 : (uint64_t)v27;
                            continue;
                        }
                        v29 = *(uint32_u *)&g_1478f5e40;
                        v30 = *(ptr_u *)&g_1478f5e48;
                        if (v29 == 0) {
                            v31 = v29 << 4;
                        } else {
                            v32 = local_50;
                            v33 = v29 - 1;
                            v34 = (uint8_t)v32 & 0x7f;
                            v35 = (uint32_t)v32 >> 7;
                            for (;;) {
                                v36 = v35 & v33;
                                v37 = v30 + (uint64_t)v36 * 272;
                                v38 = *(uint128_t *)v37;
                                v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v39 != 0) {
                                    v40 = v37 + 16;
                                    v41 = (uint16_t)v39;
                                    do {
                                        v42 = ctz32(v41);
                                        if (*(uint64_u *)(v40 + (v42 << 4)) != v32) goto continue_140e4ed2c;
                                        v43 = v42 | (v36 << 4);
                                        if (v43 == -1) {
                                            v31 = v29 << 4;
                                            goto L_b68;
                                        }
                                        v44 = v29 << 4;
                                        if (v43 == v44) {
                                            v31 = v43;
                                            goto L_b68;
                                        }
                                        v31 = v43;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v30 + (uint64_t)(v31 >> 4) * 272 + (v31 & 0xf)))) goto L_b68;
                                            v45 = v31 + 1;
                                            if (v44 == v45) {
                                                v31 = v44;
                                                goto L_b68;
                                            }
                                            v31 = v45;
                                        }
                                    continue_140e4ed2c:
                                        v46 = (v41 - 1) & v41;
                                        v41 = v46;
                                    } while (v41 != 0);
                                }
                                if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) break;
                                v35 = v36 + 1;
                            }
                            v31 = v29 << 4;
                        }
                    L_b68:
                        v47 = (uint64_t)(v31 >> 4) * 272 + (uint8_t)(v31 << 4);
                        if (v47 != (uint64_t)(v29 & 0xfffffff) * 272) {
                            v48 = v47 + 16;
                            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1478f5e20 + 16))(&g_1478f5e20, v25, v47);
                            v25 = *(ptr_u *)(v30 + v48 + 8);
                        } else {
                            sub_1428c9db0(local_48, &local_50);
                            if (*(uint8_t *)&local_48[16] == 1) {
                                v49 = *(uint32_u *)&local_48[12];
                                v50 = ((v49 & 0xf) << 4) + ((uint64_t)(v49 >> 4) * 272 + *(uint64_u *)local_48);
                                *(uint64_u *)(v50 + 16) = local_50;
                                *(ptr_u *)(v50 + 24) = v25;
                            }
                        }
                        sub_140465670(&g_1478f5e28);
                        return v25;
                    }
                    v51 = v26;
                    v52 = atomic_cas32((uint64_t)&g_1478f5e28, v26, v26 + 0x10000);
                    v53 = v26 == v52;
                    if (v26 != v52) {
                        v26 = v53 ? v51 : (uint64_t)v52;
                        continue;
                    }
                    v54 = ((uint32_t)*(uint64_u *)&g_1478f5e38 >> 7) & 0xffffff;
                    v55 = *(uint64_u *)&g_1478f5e38;
                    v56 = v54;
                    while (v56 != 0) {
                        if (v55 < 4294967296) {
                            pause();
                            v55 = *(uint64_u *)&g_1478f5e38;
                        } else {
                            v57 = atomic_cas64((uint64_t)&g_1478f5e38, (uint64_t)v55, (uint64_t)(v55 + -4294967296));
                            v58 = v55 == v57;
                            v59 = v58 ? v55 : v57;
                            if (v55 == v59) {
                                v26 = v51;
                                goto continue_b31;
                            }
                            v55 = v59;
                        }
                        v56 = v56 - 1;
                    }
                    v60 = *(uint64_u *)&g_1478f5e38;
                    do {
                        *(uint64_u *)local_48 = v60;
                        for (; v60 <= 4294967295; v60 = *(uint64_u *)local_48) {
                            if ((uint8_t)sub_140006180(&g_1478f5e38, 1, local_48) != 0) {
                                v26 = v51;
                                goto continue_b31;
                            }
                        }
                        v61 = atomic_cas64((uint64_t)&g_1478f5e38, (uint64_t)v60, (uint64_t)(v60 + -4294967296));
                        v62 = v60 == v61;
                        v60 = v62 ? v60 : v61;
                    } while (*(uint64_u *)local_48 != (uint64_t)v60);
                    v26 = v51;
                }
            } else {
                v63 = v3;
                v64 = atomic_cas32((uint64_t)&g_1478f5e28, v3, v3 + 256);
                v65 = v3 == v64;
                if (v3 != v64) {
                    v3 = v65 ? v63 : (uint64_t)v64;
                    continue;
                }
                v66 = ((uint32_t)*(uint64_u *)&g_1478f5e30 >> 7) & 0xffffff;
                v67 = *(uint64_u *)&g_1478f5e30;
                v68 = v66;
                while (v68 != 0) {
                    if (v67 < 4294967296) {
                        pause();
                        v67 = *(uint64_u *)&g_1478f5e30;
                    } else {
                        v69 = atomic_cas64((uint64_t)&g_1478f5e30, (uint64_t)v67, (uint64_t)(v67 + -4294967296));
                        v70 = v67 == v69;
                        v71 = v70 ? v67 : v69;
                        if (v67 == v71) {
                            v3 = v63;
                            goto continue_b4;
                        }
                        v67 = v71;
                    }
                    v68 = v68 - 1;
                }
                v72 = *(uint64_u *)&g_1478f5e30;
                do {
                    *(uint64_u *)local_48 = v72;
                    for (; v72 <= 4294967295; v72 = *(uint64_u *)local_48) {
                        if ((uint8_t)sub_140006180(&g_1478f5e30, 1, local_48) != 0) {
                            v3 = v63;
                            goto continue_b4;
                        }
                    }
                    v73 = atomic_cas64((uint64_t)&g_1478f5e30, (uint64_t)v72, (uint64_t)(v72 + -4294967296));
                    v74 = v72 == v73;
                    v72 = v74 ? v72 : v73;
                } while (*(uint64_u *)local_48 != (uint64_t)v72);
                v3 = v63;
            }
        }
    } else {
        v25 = NULL;
    }
    return v25;
}
