#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c85d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/network/network_140d475f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea5ec0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea5f80.h"
#include "americas/src/sub_story/game/network/network_1412dc480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14571db90.h"

void sub_1454c85d0(struct class_1461f7650 *a1)
{
    uint32_t v1, v2, v4, v5, v6, v7, v13, v14, v15, v21, v29, v30, v51, v54, v55;
    bool v3, v52, v57, v61;
    uint64_t v8, v10, v17, v18, v19, v20, v22, v23, v25, v26, v27, v31, v34, v37, v41, v43, v44, v45,
        v47, v48, v49, v50;
    void *v9, *v11, *v24, *v32, *v33, *v35, *v36, *v38, *v39, *v40, *v42, *v46;
    uint128_t v12, v28;
    struct s_1454c85d0_32 *v16;
    int64_t v53, v56, v58, v59, v60;
    uint8_t local_58[24];

    v1 = *(uint32_u *)&g_147129258;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147129258, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (uint32_t)sub_14571db90(a1);
            if (v4 == -1) {
                sub_140465670(&g_147129258); return;
            }
            v5 = v4 >> 4;
            v6 = v5;
            v7 = v4 & 0xf;
            for (;;) {
                v8 = v5;
                v9 = *(ptr_u *)&g_147129290;
                v10 = v8 * 1040;
                v11 = v9 + v10;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                v14 = v13 == 0 ? 16 : ctz32(v13);
                if (v5 != v6) {
                    if (v14 == 0) break;
                    v15 = *(uint32_u *)&g_147129288;
                    *(uint32_u *)&local_58[12] = v15 - 1;
                    *(uint64_u *)&local_58[16] = v14;
                    v16 = v11 + 16;
                    v17 = 0;
                    for (;;) {
                        v18 = v16->f0x0_64;
                        v19 = ((v18 >> 33) ^ v18) * 0xff51afd7ed558ccd;
                        v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
                        v21 = (((uint32_t)(v20 >> 33) ^ (uint32_t)v20) >> 7) & *(uint32_u *)&local_58[12];
                        if ((v6 < v21 ? v15 : 0) + (v6 - v21) <= (v5 < v21 ? v15 : 0) + (v5 - v21)) break;
                        v17 = v17 + 1;
                        if (*(uint64_u *)&local_58[16] == v17) {
                            v22 = v14;
                            goto L_b26;
                        }
                        v16 = (void *)v16 + 64;
                    }
                    v23 = v7;
                    v24 = v9 + (uint64_t)v6 * 1040;
                    *(uint8_t *)(v24 + v23) = *(uint8_t *)(v11 + v17);
                    v25 = (v23 << 6) + (uint64_t)v24;
                    *(uint64_u *)(v25 + 16) = v16->f0x0_64;
                    if (*(uint16_u *)(v25 + 34) != 0) {
                        v26 = *(uint64_u *)(v25 + 24);
                        if (v26 != 0) {
                            sub_144d9c130(v26);
                        }
                    }
                    *(uint64_u *)(v25 + 24) = v16->f0x8_64;
                    *(uint32_u *)(v25 + 32) = v16->f0x10_32;
                    v16->f0x8_64 = 0;
                    v16->f0x10_32 = 0;
                    if (*(uint16_u *)(v25 + 50) != 0) {
                        v27 = *(uint64_u *)(v25 + 40);
                        if (v27 != 0) {
                            sub_144d9c130(v27);
                        }
                    }
                    *(uint64_u *)(v25 + 40) = v16->f0x18_64;
                    *(uint32_u *)(v25 + 48) = v16->f0x20_32;
                    v16->f0x18_64 = 0;
                    v16->f0x20_32 = 0;
                    sub_140ea5f80(v25 + 56, (void *)v16 + 40);
                    *(uint64_u *)(v25 + 72) = v16->f0x38_64;
                    v11 = (void *)(*(uint64_u *)&g_147129290 + v10);
                    v28 = *(uint128_t *)v11;
                    v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                    v22 = v29 != 0 ? ctz32(v29) : 16;
                } else {
                    v22 = v14;
                    v17 = v7;
                }
                v30 = v22 - 1;
                if (v30 == (uint32_t)v17) {
                    v6 = v8;
                    v7 = v17;
                } else {
                    v31 = (uint32_t)v17;
                    *(uint8_t *)(v11 + v31) = *(uint8_t *)(v11 + v30);
                    v32 = v11 + ((uint64_t)v30 << 6);
                    v33 = v11 + (v31 << 6);
                    *(uint64_u *)(v33 + 16) = *(uint64_u *)(v32 + 16);
                    if (*(uint16_u *)(v33 + 34) != 0) {
                        v34 = *(uint64_u *)(v33 + 24);
                        if (v34 != 0) {
                            sub_144d9c130(v34);
                        }
                    }
                    v35 = v32 + 24;
                    *(uint64_u *)(v33 + 24) = *(uint64_u *)v35;
                    v36 = v32 + 32;
                    *(uint32_u *)(v33 + 32) = *(uint32_u *)v36;
                    *(uint64_u *)v35 = 0;
                    *(uint32_u *)v36 = 0;
                    if (*(uint16_u *)(v33 + 50) != 0) {
                        v37 = *(uint64_u *)(v33 + 40);
                        if (v37 != 0) {
                            sub_144d9c130(v37);
                        }
                    }
                    v38 = v32 + 40;
                    *(uint64_u *)(v33 + 40) = *(uint64_u *)v38;
                    v39 = v32 + 48;
                    *(uint32_u *)(v33 + 48) = *(uint32_u *)v39;
                    *(uint64_u *)v38 = 0;
                    *(uint32_u *)v39 = 0;
                    *(uint32_u *)(v33 + 60) = 0;
                    v40 = v33 + 64;
                    v41 = *(uint64_u *)v40;
                    if (v41 != 0) {
                        sub_144d9c130(v41);
                    }
                    v42 = v33 + 56;
                    *(uint64_u *)v40 = 0;
                    *(uint32_u *)v42 = 0;
                    sub_140ea5ec0(v42, v32 + 56);
                    *(uint64_u *)(v33 + 72) = *(uint64_u *)(v32 + 72);
                    v6 = v8;
                    v7 = v30;
                }
            L_b26:
                if ((uint32_t)v22 != 16) {
                    v9 = *(ptr_u *)&g_147129290;
                    break;
                }
                v5 = (v5 + 1) & (*(uint32_u *)&g_147129288 - 1);
            }
            v43 = (uint64_t)v6 * 1040 + (uint64_t)v9;
            v44 = v7;
            *(uint8_t *)(v44 + v43) = 128;
            v45 = (v44 << 6) + v43;
            *(uint32_u *)(v45 + 60) = 0;
            v46 = (void *)(v45 + 64);
            v47 = *(uint64_u *)v46;
            if (v47 != 0) {
                sub_144d9c130(v47);
            }
            *(uint32_u *)(v45 + 56) = 0;
            *(uint64_u *)v46 = 0;
            if (*(uint16_u *)(v45 + 50) != 0) {
                v48 = *(uint64_u *)(v45 + 40);
                if (v48 != 0) {
                    sub_144d9c130(v48);
                }
            }
            if (*(uint16_u *)(v45 + 34) != 0) {
                v49 = *(uint64_u *)(v45 + 24);
                if (v49 != 0) {
                    sub_144d9c130(v49);
                }
            }
            *(uint32_u *)&g_14712928c = *(uint32_u *)&g_14712928c - 1;
            sub_140465670(&g_147129258); return;
        }
        v50 = v1;
        v51 = atomic_cas32((uint64_t)&g_147129258, v1, v1 + 0x10000);
        v52 = v1 == v51;
        if (v1 != v51) {
            v1 = v52 ? v50 : (uint64_t)v51;
            continue;
        }
        v53 = *(uint64_u *)&g_147129268;
        v54 = ((uint32_t)*(uint64_u *)&g_147129268 >> 7) & 0xffffff;
        v55 = v54;
        while (v55 != 0) {
            if (v53 < 4294967296) {
                pause();
                v53 = *(uint64_u *)&g_147129268;
            } else {
                v56 = atomic_cas64((uint64_t)&g_147129268, (uint64_t)v53, (uint64_t)(v53 + -4294967296));
                v57 = v53 == v56;
                v58 = v57 ? v53 : v56;
                if (v53 == v58) goto L_b14;
                v53 = v58;
            }
            v55 = v55 - 1;
        }
        v59 = *(uint64_u *)&g_147129268;
        do {
            *(uint64_u *)local_58 = v59;
            for (; v59 <= 4294967295; v59 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_147129268, 1, local_58) != 0) goto L_b14;
            }
            v60 = atomic_cas64((uint64_t)&g_147129268, (uint64_t)v59, (uint64_t)(v59 + -4294967296));
            v61 = v59 == v60;
            v59 = v61 ? v59 : v60;
        } while (*(uint64_u *)local_58 != (uint64_t)v59);
    L_b14:
        v1 = v50;
    }
}
