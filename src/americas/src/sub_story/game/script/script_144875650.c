#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144875650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_14011e0a0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fff60.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

int32_t sub_144875650(struct s_144875650_0 *a1, uint32_t a2)
{
    void *v1, *v4;
    struct s_144875650_32 *v2;
    uint16_t v3;
    uint64_t v5, v6;

    if (a1->f0x20_64 == 0) {
        return 0;
    }
    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_144875650_32 *)sub_144e8f430(v1, *(uint32_u *)&g_149f14904);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x10_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x8_64;
    if (a2 == 0) {
        v5 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (*(uint32_u *)(*(uint64_u *)(v4 + (v6 << 3)) + 24) == a2) break;
            v6 = v6 + 1;
            if (v3 == v6) {
                return 0;
            }
        }
        v5 = (uint32_t)v6;
    }
    return sub_1448756c0(a1, *(uint64_u *)(v4 + (v5 << 3)));
}

int32_t sub_1448756c0(void *a1, struct s_1448756c0_1 *a2)
{
    uint32_t v1, v2, v4, v5, v6, v8, v9, v10, v11, v13, v14, v17, v19, v20, v21, v23, v27, v31, v32, v33,
        v35, v37, v39;
    bool v3, v36, v41, v45;
    void *v7, *v15, *v18, *v24;
    uint128_t v12, v16;
    uint64_t v22, v25, v28, v29, v34;
    struct s_1448756c0_32 *v26;
    struct s_1448756c0_33 *v30;
    int64_t v38, v40, v42, v43, v44;
    uint64_t local_48;

    if (a2 != NULL) {
        v1 = *(uint32_u *)&g_149e71418;
        for (;;) {
        continue_b2:
            if ((v1 & 0x1ff0000) == 0) {
                v2 = atomic_cas32((uint64_t)&g_149e71418, v1, v1 + 1);
                v3 = v1 == v2;
                if (v1 != v2) {
                    v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                    continue;
                }
                v4 = *(uint32_u *)&g_149e71c50;
                if (v4 == 0) {
                    v5 = 0;
                    sub_140323580(&g_149e71418);
                    return v5;
                }
                v6 = a2->f0x14_32;
                v7 = *(ptr_u *)&g_149e71c58;
                v8 = v4 - 1;
                v9 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
                v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
                v11 = (v10 >> 16) ^ v10;
                v12 = (uint8_t)v11 & 0x7f;
                v13 = v11 >> 7;
                for (;;) {
                    v14 = v13 & v8;
                    v15 = v7 + (uint64_t)v14 * 400;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v17 != 0) {
                        v18 = v15 + 16;
                        v19 = (uint16_t)v17;
                        do {
                            v20 = ctz32(v19);
                            if (*(uint32_u *)(v18 + (uint64_t)v20 * 24) != v6) goto continue_144875853;
                            v21 = (v14 << 4) | v20;
                            v22 = v21 != -1 ? (uint64_t)v7 + (uint64_t)(v21 >> 4) * 400 + (uint64_t)(v20 & 0xf) * 24 + 16 : 0;
                            if (v21 == -1) {
                                v5 = 0;
                                sub_140323580(&g_149e71418);
                                return v5;
                            }
                            v23 = *(uint32_u *)(v22 + 12);
                            if (v23 == 0) {
                                v5 = 0;
                                sub_140323580(&g_149e71418);
                                return v5;
                            }
                            v24 = *(ptr_u *)(v22 + 16);
                            v25 = 0;
                            for (;;) {
                                v26 = *(ptr_u *)(v24 + (v25 << 3));
                                v27 = v26->f0x0_32;
                                v28 = (uint64_t)v27 & 0x1ffff;
                                if (v28 == 0x1ffff) {
                                    v29 = 0;
                                } else {
                                    v30 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3));
                                    if (v30 == NULL) {
                                        v29 = 0;
                                    } else {
                                        v31 = *(uint32_u *)(v30->f0x28_64 + (v28 << 2));
                                        v32 = v30->f0x30_32;
                                        v29 = (((v27 >> 22) ^ ((v31 >> 17) & 0x3ff)) | ((v31 & v32) ^ v32)) != 0 ? 0 : v30->f0x8_32 * (uint32_t)v28 + v30->f0x0_64;
                                    }
                                }
                                if (v29 == (uint64_t)a1) {
                                    v5 = (v25 & 0xffffffffffffff00) | v26->f0x35_8;
                                    sub_140323580(&g_149e71418);
                                    return v5;
                                }
                                v25 = v25 + 1;
                                if (v23 == v25) {
                                    v5 = 0;
                                    sub_140323580(&g_149e71418);
                                    return v5;
                                }
                            }
                        continue_144875853:
                            v33 = (v19 - 1) & v19;
                            v19 = v33;
                        } while (v19 != 0);
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                    v13 = v14 + 1;
                }
                v5 = 0;
                sub_140323580(&g_149e71418);
                return v5;
            }
            v34 = v1;
            v35 = atomic_cas32((uint64_t)&g_149e71418, v1, v1 + 256);
            v36 = v1 == v35;
            if (v1 != v35) {
                v1 = v36 ? v34 : (uint64_t)v35;
                continue;
            }
            v37 = ((uint32_t)*(uint64_u *)&g_149e71420 >> 7) & 0xffffff;
            v38 = *(uint64_u *)&g_149e71420;
            v39 = v37;
            while (v39 != 0) {
                if (v38 < 4294967296) {
                    pause();
                    v38 = *(uint64_u *)&g_149e71420;
                } else {
                    v40 = atomic_cas64((uint64_t)&g_149e71420, (uint64_t)v38, (uint64_t)(v38 + -4294967296));
                    v41 = v38 == v40;
                    v42 = v41 ? v38 : v40;
                    if (v38 == v42) {
                        v1 = v34;
                        goto continue_b2;
                    }
                    v38 = v42;
                }
                v39 = v39 - 1;
            }
            v43 = *(uint64_u *)&g_149e71420;
            do {
                local_48 = v43;
                for (; v43 <= 4294967295; v43 = local_48) {
                    if ((uint8_t)sub_140006180(&g_149e71420, 1, &local_48) != 0) {
                        v1 = v34;
                        goto continue_b2;
                    }
                }
                v44 = atomic_cas64((uint64_t)&g_149e71420, (uint64_t)v43, (uint64_t)(v43 + -4294967296));
                v45 = v43 == v44;
                v43 = v45 ? v43 : v44;
            } while (local_48 != (uint64_t)v43);
            v1 = v34;
        }
    }
    return 0;
}
