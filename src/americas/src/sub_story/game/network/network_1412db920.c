#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412db920.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_140c31d00.h"
#include "americas/src/sub_story/game/audio/audio_141cbef70.h"
#include "americas/src/sub_story/game/task/ai_141f66c70.h"

void sub_1412db920(void)
{
    uint32_t v1, v2, v4, v5, v7, v9, v10, v11, v16, v19, v22, v25, v27, v28, v31, v33, v34, v35, v36,
        v37, v38, v39, v41, v42, v43, v45, v48, v50, v52, v60, v62, v64;
    bool v3, v6, v46, v49, v54, v58, v61, v66, v70;
    void *v8, *v17, *v21, *v29, *v32, *v40;
    uint64_t v12, v13, v14, v18, v20, v23, v24, v44, v47, v59;
    struct s_1412db920_32 *v15;
    uint8_t v26;
    uint128_t v30;
    int64_t v51, v53, v55, v56, v57, v63, v65, v67, v68, v69;
    uint8_t local_58[24];

    v1 = *(uint32_u *)&g_1471292c0;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1471292c0, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1471292a8;
            for (;;) {
                if ((v4 & 0x10000ff) == 0) {
                    v5 = atomic_cas32((uint64_t)&g_1471292a8, v4, v4 | 0x1000000);
                    v6 = v4 == v5;
                    if (v4 != v5) {
                        v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                        continue;
                    }
                    v7 = *(uint32_u *)&g_1471292e8;
                    v8 = *(ptr_u *)&g_1471292f0;
                    v9 = v7 << 4;
                    if (v9 == 0) {
                        v10 = 0;
                    } else {
                        v10 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) break;
                            v11 = v10 + 1;
                            if (v9 == v11) {
                                v10 = v9;
                                break;
                            }
                            v10 = v11;
                        }
                    }
                    v12 = (uint64_t)(v7 & 0xfffffff) * 272;
                    *(uint64_u *)&local_58[8] = v12;
                    v13 = (uint64_t)(v10 >> 4) * 272 + (uint8_t)(v10 << 4);
                    if (v13 != v12) {
                        *(uint64_u *)&local_58[8] = *(uint64_u *)&local_58[8] + 16;
                        *(ptr_u *)&local_58[16] = v8;
                        v14 = v13 + 16;
                        do {
                            v15 = *(ptr_u *)(v8 + v14 + 8);
                            v16 = v15->f0x4_32;
                            if (v16 != 0) {
                                v17 = (void *)v15->f0x8_64;
                                v18 = (uint64_t)v16 * 152 + (uint64_t)v17;
                                for (;;) {
                                    v19 = *(uint32_u *)&g_1471292d8;
                                    if (v19 != 0) {
                                        v20 = *(uint64_u *)v17;
                                        v21 = *(ptr_u *)&g_1471292e0;
                                        v22 = v19 - 1;
                                        v23 = ((v20 >> 33) ^ v20) * 0xff51afd7ed558ccd;
                                        v24 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
                                        v25 = (v24 >> 33) ^ v24;
                                        v26 = (uint8_t)v25 & 0x7f;
                                        v27 = v25 >> 7;
                                        for (;;) {
                                            v28 = v27 & v22;
                                            v29 = v21 + (uint64_t)v28 * 2448;
                                            v30 = *(uint128_t *)v29;
                                            v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16((uint128_t)v26, (uint128_t)v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v31 != 0) {
                                                v32 = v29 + 16;
                                                v33 = (uint16_t)v31;
                                                do {
                                                    if (*(uint64_u *)(v32 + (uint64_t)ctz32(v33) * 152) == v20) goto break_b56;
                                                    v34 = (v33 - 1) & v33;
                                                    v33 = v34;
                                                } while (v33 != 0);
                                            }
                                            v35 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                                            if (v35 == 0) goto continue_1412dbc40;
                                            v36 = *(uint32_u *)&g_1471292dc;
                                            if (v36 == v19 * 1392 / 100) {
                                                v37 = v36;
                                                goto L_b59;
                                            }
                                            v38 = ctz32(v35);
                                            *(uint8_t *)(v29 + v38) = v26;
                                            *(uint32_u *)&g_1471292dc = *(uint32_u *)&g_1471292dc + 1;
                                            v39 = (v28 << 4) | v38;
                                            v40 = *(ptr_u *)&g_1471292e0;
                                            v41 = *(uint32_u *)&g_1471292d8 << 4;
                                            if (v39 == v41) {
                                                v42 = v39;
                                            } else {
                                                v42 = v39;
                                                for (;;) {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v40 + (uint64_t)(v42 >> 4) * 2448 + (v42 & 0xf)))) break;
                                                    v43 = v42 + 1;
                                                    if (v41 == v43) {
                                                        v42 = v41;
                                                        break;
                                                    }
                                                    v42 = v43;
                                                }
                                            }
                                            v44 = (uint64_t)(v42 & 0xf) * 152 + ((uint64_t)v40 + (uint64_t)(v42 >> 4) * 2448);
                                            *(uint64_u *)(v44 + 16) = *(uint64_u *)v17;
                                            memcpy(v44 + 24, v17 + 8, 144);
                                            break;
                                        continue_1412dbc40:
                                            v27 = v28 + 1;
                                        }
                                    break_b56:
                                        v17 = v17 + 152;
                                        if ((uint64_t)v17 != v18) continue;
                                        break;
                                    }
                                    v37 = 0;
                                L_b59:
                                    sub_141f66c70(v37 << 1);
                                }
                            }
                            v8 = *(ptr_u *)&local_58[16];
                            if (v10 == v9) {
                                v45 = v9;
                                goto continue_b68;
                            }
                            v45 = v10 + 1;
                            for (;;) {
                                v46 = v45 == v9;
                                if (v45 >= v9) {
                                    if (v46) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v45 >> 4) * 272 + (v45 & 0xf)))) goto continue_b68;
                                v45 = v45 + 1;
                            }
                            v45 = v9;
                        continue_b68:
                            v14 = (uint64_t)(v45 >> 4) * 272 + (uint8_t)(v45 << 4) + 16;
                            v10 = v45;
                        } while (v14 != *(uint64_u *)&local_58[8]);
                    }
                    sub_140465670(&g_1471292a8);
                    sub_140323580(&g_1471292c0);
                    sub_141cbef70(); return;
                }
                v47 = v4;
                v48 = atomic_cas32((uint64_t)&g_1471292a8, v4, v4 + 0x10000);
                v49 = v4 == v48;
                if (v4 != v48) {
                    v4 = v49 ? v47 : (uint64_t)v48;
                    continue;
                }
                v50 = ((uint32_t)*(uint64_u *)&g_1471292b8 >> 7) & 0xffffff;
                v51 = *(uint64_u *)&g_1471292b8;
                v52 = v50;
                while (v52 != 0) {
                    if (v51 < 4294967296) {
                        pause();
                        v51 = *(uint64_u *)&g_1471292b8;
                    } else {
                        v53 = atomic_cas64((uint64_t)&g_1471292b8, (uint64_t)v51, (uint64_t)(v51 + -4294967296));
                        v54 = v51 == v53;
                        v55 = v54 ? v51 : v53;
                        if (v51 == v55) goto L_b32;
                        v51 = v55;
                    }
                    v52 = v52 - 1;
                }
                v56 = *(uint64_u *)&g_1471292b8;
                do {
                    *(uint64_u *)local_58 = v56;
                    for (; v56 <= 4294967295; v56 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180(&g_1471292b8, 1, local_58) != 0) goto L_b32;
                    }
                    v57 = atomic_cas64((uint64_t)&g_1471292b8, (uint64_t)v56, (uint64_t)(v56 + -4294967296));
                    v58 = v56 == v57;
                    v56 = v58 ? v56 : v57;
                } while (*(uint64_u *)local_58 != (uint64_t)v56);
            L_b32:
                v4 = v47;
            }
        } else {
            v59 = v1;
            v60 = atomic_cas32((uint64_t)&g_1471292c0, v1, v1 + 256);
            v61 = v1 == v60;
            if (v1 != v60) {
                v1 = v61 ? v59 : (uint64_t)v60;
                continue;
            }
            v62 = ((uint32_t)*(uint64_u *)&g_1471292c8 >> 7) & 0xffffff;
            v63 = *(uint64_u *)&g_1471292c8;
            v64 = v62;
            while (v64 != 0) {
                if (v63 < 4294967296) {
                    pause();
                    v63 = *(uint64_u *)&g_1471292c8;
                } else {
                    v65 = atomic_cas64((uint64_t)&g_1471292c8, (uint64_t)v63, (uint64_t)(v63 + -4294967296));
                    v66 = v63 == v65;
                    v67 = v66 ? v63 : v65;
                    if (v63 == v67) goto L_b16;
                    v63 = v67;
                }
                v64 = v64 - 1;
            }
            v68 = *(uint64_u *)&g_1471292c8;
            do {
                *(uint64_u *)local_58 = v68;
                for (; v68 <= 4294967295; v68 = *(uint64_u *)local_58) {
                    if ((uint8_t)sub_140006180(&g_1471292c8, 1, local_58) != 0) goto L_b16;
                }
                v69 = atomic_cas64((uint64_t)&g_1471292c8, (uint64_t)v68, (uint64_t)(v68 + -4294967296));
                v70 = v68 == v69;
                v68 = v70 ? v68 : v69;
            } while (*(uint64_u *)local_58 != (uint64_t)v68);
        L_b16:
            v1 = v59;
        }
    }
}
