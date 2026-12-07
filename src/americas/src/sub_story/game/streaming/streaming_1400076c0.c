#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/task/ai_142363360.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16960.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16a90.h"

int32_t sub_1400076c0(struct s_1400076c0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint8_t v1;
    uint32_t v2, v3, v6, v8, v10, v17, v19, v23, v25, v26, v27, v30, v32, v33, v34, v36, v38, v39, v40;
    bool v4, v7, v12, v16;
    uint64_t v5, v35, v37;
    int64_t v9, v11, v13, v14, v15;
    struct s_1400076c0_32 *v18;
    void *v20, *v24, *v28, *v31;
    uint128_t v21, v29;
    struct s_1400076c0_33 *v22;
    uint8_t local_65;
    uint32_t local_64;
    uint64_t local_60;

    v1 = a3;
    if ((uint8_t)a3 != 0) {
        if ((uint8_t)sub_144f16960((void *)a1 + 192) == 0) {
            local_65 = a3;
            v2 = a1->f0xc0_32;
            for (;;) {
                if ((v2 & 0x1ff0000) == 0) {
                    v3 = atomic_cas32((uint64_t)&a1->f0xc0_32, v2, v2 + 1);
                    v4 = v2 == v3;
                    if (v2 == v3) break;
                    v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                } else {
                    v5 = v2;
                    v6 = atomic_cas32((uint64_t)&a1->f0xc0_32, v2, v2 + 256);
                    v7 = v2 == v6;
                    if (v2 != v6) {
                        v2 = v7 ? v5 : (uint64_t)v6;
                        continue;
                    }
                    v8 = ((uint32_t)a1->f0xc8_64 >> 7) & 0xffffff;
                    if (v8 != 0) {
                        v9 = a1->f0xc8_64;
                        v10 = v8;
                        for (;;) {
                            if (v9 < 4294967296) {
                                pause();
                                v9 = a1->f0xc8_64;
                            } else {
                                v11 = atomic_cas64((uint64_t)&a1->f0xc8_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                                v12 = v9 == v11;
                                v13 = v12 ? v9 : v11;
                                if (v9 == v13) goto L_b19;
                                v9 = v13;
                            }
                            if (v10 == 1) break;
                            v10 = v10 - 1;
                        }
                    }
                    v14 = a1->f0xc8_64;
                    do {
                        local_60 = v14;
                        for (; v14 <= 4294967295; v14 = local_60) {
                            if ((uint8_t)sub_140006180((void *)a1 + 200, 1, &local_60) != 0) goto L_b19;
                        }
                        v15 = atomic_cas64((uint64_t)&a1->f0xc8_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                        v16 = v14 == v15;
                        v14 = v16 ? v14 : v15;
                    } while (local_60 != (uint64_t)v14);
                L_b19:
                    v2 = v5;
                }
            }
            sub_144f16a90((void *)a1 + 192);
            v1 = local_65;
        }
        sub_144f16a00((void *)a1 + 192);
    }
    v17 = a1->f0x9c_32;
    if (v17 != 0) {
        v18 = (struct s_1400076c0_32 *)a1->f0xa0_64;
        v19 = a2 >> 7;
        v20 = (void *)v18 + (uint64_t)v17 * 40;
        v21 = (uint8_t)a2 & 0x7f;
        do {
            v22 = (struct s_1400076c0_33 *)sub_140007340(v18->f0x0_64, v18->f0xc_32);
            if (v22 == NULL) goto L_b37;
            v23 = v22->f0x8_32;
            if (v23 == 0) goto L_b37;
            v24 = (void *)v22->f0x10_64;
            v25 = v23 - 1;
            v26 = v19;
            for (;;) {
                v27 = v26 & v25;
                v28 = v24 + (uint64_t)v27 * 1296;
                v29 = *(uint128_t *)v28;
                v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v30 != 0) {
                    v31 = v28 + 16;
                    v32 = (uint16_t)v30;
                    do {
                        v33 = ctz32(v32);
                        if (*(uint32_u *)(v31 + v33 * 80) != a2) goto continue_140007875;
                        v34 = (v27 << 4) | v33;
                        if (v34 == -1) goto L_b37;
                        v35 = (v33 & 0xf) * 80 + ((uint64_t)v24 + (uint64_t)(v34 >> 4) * 1296);
                        v36 = *(uint32_u *)(v35 + 84);
                        if (v36 != 0) {
                            v37 = v36;
                        } else {
                            if ((*(uint8_t *)(v35 + 94) & 1) != 0) {
                                v38 = 0;
                                goto L_b39;
                            }
                            v39 = v18->f0x10_32;
                            if (v39 == 0) goto L_b37;
                            v37 = v39;
                        }
                        local_64 = 0xffffffff;
                        if ((uint8_t)sub_1400746e0(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 128) + 64), v37, &local_64) == 0) goto L_b37;
                        if (v1 != 0) {
                            sub_142363360((void *)a1 + 192);
                        }
                        return local_64;
                    continue_140007875:
                        v40 = (v32 - 1) & v32;
                        v32 = v40;
                    } while (v32 != 0);
                }
                if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) break;
                v26 = v27 + 1;
            }
        L_b37:
            v18 = (void *)v18 + 40;
        } while (v18 != v20);
    }
    v38 = 0xffffffff;
L_b39:
    if (v1 == 0) {
        return v38;
    }
    sub_142363360((void *)a1 + 192);
    return v38;
}
