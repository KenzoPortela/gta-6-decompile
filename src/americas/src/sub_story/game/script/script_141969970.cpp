#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141969970.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/task/ai_1402eaeb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f700.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f9f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/audio/audio_1450c0820.h"
#include "americas/src/sub_story/game/audio/audio_14528f2e0.h"

uint64_t class_1461ae070::vf3()
{
    uint64_t v1;

    if (__builtin_expect(!!(sub_144f66960(this->f0x18_64) == 0), 0)) {
        v1 = 3;
    } else {
        sub_1419699d0(this->f0x18_64);
        v1 = 1;
    }
    return sub_1419699b0(((struct class_1461ade80 *)(this)), v1);
}

uint64_t sub_1419699b0(struct s_1419699b0_0 *a1, uint64_t a2)
{
    uint32_t v1;

    v1 = a1->f0x10_32;
    a1->f0x10_32 = a2;
    if (__builtin_expect(!!((uint32_t)a2 != 3 || v1 == 3), 0)) {
        return v1;
    }
    return VCALL(a1, 1)(a1, a2);
}

void sub_1419699d0(uint64_t a1)
{
    uint32_t v1, v2, v4, v6, v8, v9, v12, v14, v15, v16, v18, v19, v20, v23, v25, v26, v27, v28, v29,
        v32, v34, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v46, v48, v49, v50, v53, v70, v71,
        v75, v76, v82, v84, v86, v94, v96, v98;
    bool v3, v21, v83, v88, v92, v95, v100, v104;
    void *v5, *v10, *v13, *v24, *v30, *v33, *v47, *v52, *v63, *v65, *v67, *v68, *v69, *v73, *v77, *v78,
        *v79;
    uint128_t v7, v11, v31, v74;
    uint64_t v17, v41, v51, v54, v55, v56, v57, v58, v59, v60, v61, v62, v64, v66, v72, v80, v81, v93;
    uint8_t v22;
    int64_t v85, v87, v89, v90, v91, v97, v99, v101, v102, v103;
    uint32_t local_9c;
    uint8_t local_98[40];
    uint64_t local_70;

    local_70 = a1;
    v1 = *(uint32_u *)&g_1498d4ae8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1498d4ae8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1498d4ad8;
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_1498d4ae0;
                v6 = v4 - 1;
                v7 = (uint8_t)a1 & 0x7f;
                v8 = (uint32_t)a1 >> 7;
                for (;;) {
                    v9 = v8 & v6;
                    v10 = ((char *)(v5)) + (uint64_t)v9 * 272;
                    v11 = *(uint128_t *)v10;
                    v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v12 != 0) {
                        v13 = ((char *)(v10)) + 16;
                        v14 = (uint16_t)v12;
                        do {
                            v15 = ctz32(v14);
                            if (*(uint64_u *)(((char *)(v13)) + (v15 << 4)) != a1) goto continue_141969b49;
                            v16 = (v9 << 4) | v15;
                            if (v16 == -1) goto break_b27;
                            v17 = ((v15 & 0xf) << 4) + ((uint64_t)v5 + (uint64_t)(v16 >> 4) * 272) + 28;
                            *(uint32_u *)v17 = *(uint32_u *)v17 + 1;
                            sub_140465670(((struct s_14002cd70_36 *)(&g_1498d4ae8))); return;
                        continue_141969b49:
                            v18 = (v14 - 1) & v14;
                            v14 = v18;
                        } while (v14 != 0);
                    }
                    if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
                    v8 = v9 + 1;
                }
            }
        break_b27:
            sub_140465670(((struct s_14002cd70_36 *)(&g_1498d4ae8)));
            *(ptr_u *)local_98 = &local_70;
            local_9c = 0x80000000;
            *(uint32_u *)&local_98[8] = 1;
            sub_1402eaeb0(&local_9c, ((struct s_14001b020_1 *)(local_98)), 3, (__clobbered_r9 & 0xffffffffffffff00) | 6, 0);
            sub_14528f760(local_9c, 0.0);
            v19 = *(uint32_u *)&g_1498d4ae8;
            for (;;) {
                if ((v19 & 0x10000ff) == 0) {
                    v20 = atomic_cas32((uint64_t)&g_1498d4ae8, v19, v19 | 0x1000000);
                    v21 = v19 == v20;
                    if (v19 != v20) {
                        v19 = v21 ? (uint64_t)v19 : (uint64_t)v20;
                        continue;
                    }
                    v22 = (uint8_t)a1 & 0x7f;
                    *(uint32_u *)&local_98[20] = (uint32_t)a1 >> 7;
                    *(uint32_u *)&local_98[16] = ((uint64_t)(uint32_t)a1 & 0xffffffffffffff00) | v22;
                    *(uint64_u *)&local_98[32] = a1;
                    for (;;) {
                        v23 = *(uint32_u *)&g_1498d4ad8;
                        v24 = *(ptr_u *)&g_1498d4ae0;
                        if (__builtin_expect(!!(v23 == 0), 0)) {
                            v25 = 0;
                            v26 = 0;
                        } else {
                            v27 = v23 - 1;
                            v28 = *(uint32_u *)&local_98[20];
                            for (;;) {
                                v29 = v28 & v27;
                                v30 = ((char *)(v24)) + (uint64_t)v29 * 272;
                                v31 = *(uint128_t *)v30;
                                v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16((uint128_t)v22, (uint128_t)v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v32 != 0) {
                                    v33 = ((char *)(v30)) + 16;
                                    v34 = (uint16_t)v32;
                                    do {
                                        v35 = ctz32(v34);
                                        if (*(uint64_u *)(((char *)(v33)) + (v35 << 4)) != a1) goto continue_141969d66;
                                        v36 = v23 << 4;
                                        v37 = v35 | (v29 << 4);
                                        if (v37 == v36) {
                                            v38 = v36;
                                        } else {
                                            v39 = v37;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v39 >> 4) * 272 + (v39 & 0xf)))) {
                                                    v38 = v39;
                                                    goto L_b73;
                                                }
                                                v40 = v39 + 1;
                                                v39 = v40;
                                            } while (v36 != v39);
                                            v38 = v36;
                                        }
                                    L_b73:
                                        v41 = ((v38 & 0xf) << 4) + ((uint64_t)v24 + (uint64_t)(v38 >> 4) * 272) + 28;
                                        *(uint32_u *)v41 = *(uint32_u *)v41 + 1;
                                        goto break_b74;
                                    continue_141969d66:
                                        v42 = (v34 - 1) & v34;
                                        v34 = v42;
                                    } while (v34 != 0);
                                }
                                v43 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                                if (v43 != 0) break;
                                v28 = v29 + 1;
                            }
                            v44 = *(uint32_u *)&g_1498d4adc;
                            if (v44 != v23 * 1392 / 100) {
                                v45 = ctz32(v43);
                                v46 = (v29 << 4) | v45;
                                *(uint8_t *)(((char *)(v30)) + v45) = *(uint32_u *)&local_98[16];
                                *(uint32_u *)&g_1498d4adc = *(uint32_u *)&g_1498d4adc + 1;
                                v47 = *(ptr_u *)&g_1498d4ae0;
                                v48 = *(uint32_u *)&g_1498d4ad8 << 4;
                                if (v46 == v48) {
                                    v49 = v46;
                                } else {
                                    v49 = v46;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v47)) + (uint64_t)(v49 >> 4) * 272 + (v49 & 0xf)))) break;
                                        v50 = v49 + 1;
                                        if (v48 == v50) {
                                            v49 = v48;
                                            break;
                                        }
                                        v49 = v50;
                                    }
                                }
                                v51 = ((v49 & 0xf) << 4) + ((uint64_t)v47 + (uint64_t)(v49 >> 4) * 272);
                                v52 = (void *)(v51 + 24);
                                *(uint64_u *)(v51 + 16) = a1;
                                *(uint32_u *)v52 = 0x80000000;
                                sub_1450c0820(v52, &local_9c);
                                *(uint32_u *)(v51 + 28) = 1;
                                break;
                            }
                            v25 = v44;
                            v26 = v23;
                        }
                        v53 = v25 << 1;
                        *(ptr_u *)&local_98[24] = v24;
                        v54 = mulhi_u64((uint64_t)(v53 < 17 ? 16 : v53) * 100 + 86, 0x2f149902f149903) - 1;
                        v55 = (v54 >> 1) | v54;
                        v56 = (v55 >> 2) | v55;
                        v57 = (v56 >> 4) | v56;
                        v58 = (v57 >> 8) | v57;
                        v59 = ((v58 >> 16) | v58) + 1;
                        v60 = (v59 >> 4) * 272;
                        v61 = sub_144d9c140(16, v60);
                        *(uint64_u *)&g_1498d4ae0 = v61;
                        *(uint32_u *)&g_1498d4ad8 = (uint32_t)(v59 >> 4);
                        v62 = 0;
                        do {
                            *(uint64_u *)(v61 + v62) = 0x8080808080808080;
                            *(uint64_u *)(((char *)((void *)(v61 + v62))) + 8) = 0x8080808080808080;
                            v62 = v62 + 272;
                        } while (v60 != v62);
                        if (v26 != 0) {
                            v63 = *(ptr_u *)&local_98[24];
                            v64 = (uint64_t)v26 * 272 + (uint64_t)v63;
                            do {
                                v65 = ((char *)(v63)) + 16;
                                v66 = 0;
                                do {
                                    v67 = ((char *)(v63)) + v66;
                                    if (sub_overflow_s8(0, *(uint8_t *)v67)) goto continue_b63;
                                    v68 = *(ptr_u *)&g_1498d4ae0;
                                    v69 = ((char *)(v65)) + (v66 << 4);
                                    v70 = *(uint64_u *)v69;
                                    v71 = *(uint32_u *)&g_1498d4ad8 - 1;
                                    v72 = (v70 >> 7) & v71;
                                    for (;;) {
                                        v73 = ((char *)(v68)) + v72 * 272;
                                        v74 = *(uint128_t *)v73;
                                        v75 = movemask8x16(v_select8x16(v74, v_neg8x16(v74), v74) & v_ne8x16(v74, 0));
                                        if (v75 != 0) break;
                                        v72 = ((uint32_t)v72 + 1) & v71;
                                    }
                                    v76 = ctz32(v75);
                                    v77 = ((char *)(v69)) + 8;
                                    *(uint8_t *)(((char *)(v73)) + v76) = (uint8_t)v70 & 0x7f;
                                    v78 = ((char *)(v73)) + (v76 << 4);
                                    v79 = ((char *)(v78)) + 24;
                                    *(uint64_u *)(((char *)(v78)) + 16) = *(uint64_u *)v69;
                                    *(uint32_u *)v79 = 0x80000000;
                                    sub_1450c0820(v79, v77);
                                    *(uint32_u *)(((char *)(v78)) + 28) = *(uint32_u *)(((char *)(v69)) + 12);
                                    *(uint8_t *)v67 = 128;
                                    sub_144e3af50(v77);
                                continue_b63:
                                    v66 = v66 + 1;
                                } while (v66 != 16);
                                v63 = ((char *)(v63)) + 272;
                            } while ((uint64_t)v63 != v64);
                        }
                        v80 = *(uint64_u *)&local_98[24];
                        a1 = *(uint64_u *)&local_98[32];
                        if (v80 != 0) {
                            sub_144d9c130(v80);
                        }
                    }
                break_b74:
                    sub_140465670(((struct s_14002cd70_36 *)(&g_1498d4ae8)));
                    sub_144e3af50(&local_9c);
                    return;
                }
                v81 = v19;
                v82 = atomic_cas32((uint64_t)&g_1498d4ae8, v19, v19 + 0x10000);
                v83 = v19 == v82;
                if (v19 != v82) {
                    v19 = v83 ? v81 : (uint64_t)v82;
                    continue;
                }
                v84 = ((uint32_t)*(uint64_u *)&g_1498d4af8 >> 7) & 0xffffff;
                v85 = *(uint64_u *)&g_1498d4af8;
                v86 = v84;
                while (v86 != 0) {
                    if (__builtin_expect(!!(v85 < 4294967296), 0)) {
                        pause();
                        v85 = *(uint64_u *)&g_1498d4af8;
                    } else {
                        v87 = atomic_cas64((uint64_t)&g_1498d4af8, (uint64_t)v85, (uint64_t)(v85 + -4294967296));
                        v88 = v85 == v87;
                        v89 = v88 ? v85 : v87;
                        if (v85 == v89) goto L_b43;
                        v85 = v89;
                    }
                    v86 = v86 - 1;
                }
                v90 = *(uint64_u *)&g_1498d4af8;
                do {
                    *(uint64_u *)local_98 = v90;
                    for (; v90 <= 4294967295; v90 = *(uint64_u *)local_98) {
                        if ((uint8_t)sub_140006180(&g_1498d4af8, 1, local_98) != 0) goto L_b43;
                    }
                    v91 = atomic_cas64((uint64_t)&g_1498d4af8, (uint64_t)v90, (uint64_t)(v90 + -4294967296));
                    v92 = v90 == v91;
                    v90 = v92 ? v90 : v91;
                } while (*(uint64_u *)local_98 != (uint64_t)v90);
            L_b43:
                v19 = v81;
            }
        } else {
            v93 = v1;
            v94 = atomic_cas32((uint64_t)&g_1498d4ae8, v1, v1 + 0x10000);
            v95 = v1 == v94;
            if (v1 != v94) {
                v1 = v95 ? v93 : (uint64_t)v94;
                continue;
            }
            v96 = ((uint32_t)*(uint64_u *)&g_1498d4af8 >> 7) & 0xffffff;
            if (v96 != 0) {
                v97 = *(uint64_u *)&g_1498d4af8;
                v98 = v96;
                for (;;) {
                    if (__builtin_expect(!!(v97 < 4294967296), 0)) {
                        pause();
                        v97 = *(uint64_u *)&g_1498d4af8;
                    } else {
                        v99 = atomic_cas64((uint64_t)&g_1498d4af8, (uint64_t)v97, (uint64_t)(v97 + -4294967296));
                        v100 = v97 == v99;
                        v101 = v100 ? v97 : v99;
                        if (v97 == v101) goto L_b17;
                        v97 = v101;
                    }
                    if (v98 == 1) break;
                    v98 = v98 - 1;
                }
            }
            v102 = *(uint64_u *)&g_1498d4af8;
            do {
                *(uint64_u *)local_98 = v102;
                for (; v102 <= 4294967295; v102 = *(uint64_u *)local_98) {
                    if ((uint8_t)sub_140006180(&g_1498d4af8, 1, local_98) != 0) goto L_b17;
                }
                v103 = atomic_cas64((uint64_t)&g_1498d4af8, (uint64_t)v102, (uint64_t)(v102 + -4294967296));
                v104 = v102 == v103;
                v102 = v104 ? v102 : v103;
            } while (*(uint64_u *)local_98 != (uint64_t)v102);
        L_b17:
            v1 = v93;
        }
    }
}
