#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14265a890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/script/script_1400c6bb0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"

int32_t sub_14265a890(uint8_t a1, struct s_14265a890_1 *a2)
{
    struct s_14265a890_32 *v1;
    uint32_t v2, v3, v5, v6, v8, v12, v13, v16, v17, v20, v22, v23, v24, v27, v29, v30, v31, v32, v33,
        v39, v40, v42, v44, v46;
    bool v4, v35, v43, v48, v52;
    uint64_t v7, v9, v10, v41;
    void *v11, *v18, *v21, *v25, *v28, *v34, *v36, *v38;
    uint128_t v14, v15, v19, v26;
    uint16_t v37;
    int64_t v45, v47, v49, v50, v51;
    uint64_t local_40;

    if (a2 == NULL) {
        return 0;
    }
    if (a1 == 64) {
        return 0;
    }
    v1 = (struct s_14265a890_32 *)sub_140f5f150(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint32_u *)&g_14a9ec910;
    for (;;) {
        if ((v2 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)&g_14a9ec910, v2, v2 + 1);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_14a9ec900;
            if (v5 == 0) {
                v6 = 0;
                sub_140323580(&g_14a9ec910);
                return v6;
            }
            v7 = v1->f0x10_64;
            v8 = v5 - 1;
            v9 = ((v7 >> 33) ^ v7) * 0xff51afd7ed558ccd;
            v10 = ((v9 >> 33) ^ v9) * 0xc4ceb9fe1a85ec53;
            v11 = *(ptr_u *)&g_14a9ec908;
            v12 = (v10 >> 33) ^ v10;
            v13 = v12 >> 7;
            v14 = (uint8_t)v12 & 0x7f;
            v15 = v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v16 = v13;
            for (;;) {
                v17 = v16 & v8;
                v18 = v11 + (uint64_t)v17 * 272;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v15));
                if (v20 != 0) {
                    v21 = v18 + 16;
                    v22 = (uint16_t)v20;
                    for (;;) {
                        v23 = ctz32(v22);
                        if (*(uint64_u *)(v21 + (v23 << 4)) == v7) {
                            if ((v23 | (v17 << 4)) == -1) {
                                v6 = 0;
                                sub_140323580(&g_14a9ec910);
                                return v6;
                            }
                            for (;;) {
                                v24 = v13 & v8;
                                v25 = v11 + (uint64_t)v24 * 272;
                                v26 = *(uint128_t *)v25;
                                v27 = movemask8x16(v_eq8x16(v26, v15));
                                if (v27 != 0) {
                                    v28 = v25 + 16;
                                    v29 = (uint16_t)v27;
                                    for (;;) {
                                        v30 = ctz32(v29);
                                        if (*(uint64_u *)(v28 + (v30 << 4)) == v7) {
                                            v31 = v30 | (v24 << 4);
                                            goto break_b40;
                                        }
                                        v32 = (v29 - 1) & v29;
                                        if (v32 == 0) break;
                                        v29 = v32;
                                    }
                                }
                                if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
                                    v31 = 0xffffffff;
                                    break;
                                }
                                v13 = v24 + 1;
                            }
                        break_b40:
                            v33 = v1->f0x20_32;
                            v34 = *(ptr_u *)&g_1476d4810;
                            v35 = v31 == -1;
                            v36 = (void *)((v35 ? 0 : (v35 ? 0 : ((v31 & 0xf) << 4) + ((uint64_t)v11 + (uint64_t)(v31 >> 4) * 272) + 16) + 8) + 6);
                            do {
                                v37 = *(uint16_u *)v36;
                                if (v37 == 0xffff) {
                                    v6 = 0;
                                    sub_140323580(&g_14a9ec910);
                                    return v6;
                                }
                                v38 = v34 + (uint64_t)v37 * 20;
                                v36 = v38 + 16;
                            } while (*(uint32_u *)(v38 + 12) != v33);
                            v39 = a1;
                            v6 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(v38 + ((uint64_t)(v39 >> 5) << 2)) >> (v39 & 0x1f)) & 1);
                            sub_140323580(&g_14a9ec910);
                            return v6;
                        }
                        v40 = (v22 - 1) & v22;
                        if (v40 == 0) break;
                        v22 = v40;
                    }
                }
                if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                v16 = v17 + 1;
            }
            v6 = 0;
            sub_140323580(&g_14a9ec910);
            return v6;
        }
        v41 = v2;
        v42 = atomic_cas32((uint64_t)&g_14a9ec910, v2, v2 + 256);
        v43 = v2 == v42;
        if (v2 != v42) {
            v2 = v43 ? v41 : (uint64_t)v42;
            continue;
        }
        v44 = ((uint32_t)*(uint64_u *)&g_14a9ec918 >> 7) & 0xffffff;
        if (v44 != 0) {
            v45 = *(uint64_u *)&g_14a9ec918;
            v46 = v44;
            for (;;) {
                if (v45 < 4294967296) {
                    pause();
                    v45 = *(uint64_u *)&g_14a9ec918;
                } else {
                    v47 = atomic_cas64((uint64_t)&g_14a9ec918, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                    v48 = v45 == v47;
                    v49 = v48 ? v45 : v47;
                    if (v45 == v49) goto L_b20;
                    v45 = v49;
                }
                if (v46 == 1) break;
                v46 = v46 - 1;
            }
        }
        v50 = *(uint64_u *)&g_14a9ec918;
        do {
            local_40 = v50;
            for (; v50 <= 4294967295; v50 = local_40) {
                if ((uint8_t)sub_140006180(&g_14a9ec918, 1, &local_40) != 0) goto L_b20;
            }
            v51 = atomic_cas64((uint64_t)&g_14a9ec918, (uint64_t)v50, (uint64_t)(v50 + -4294967296));
            v52 = v50 == v51;
            v50 = v52 ? v50 : v51;
        } while (local_40 != (uint64_t)v50);
    L_b20:
        v2 = v41;
    }
}
