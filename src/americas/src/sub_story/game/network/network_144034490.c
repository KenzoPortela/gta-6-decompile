#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144034490.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f700.h"
#include "americas/src/sub_story/game/renderer/renderer_141621ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2ce70.h"
#include "americas/src/sub_story/game/text/text_141d07e50.h"
#include "americas/src/sub_story/game/network/network_1440348b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/text/text_145de0940.h"

void *sub_144034490(struct s_144034490_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_14031f700_0 *v1;
    uint8_t v2;
    uint32_t v3, v5, v6, v7, v8, v9, v12, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v26, v27,
        v28, v30, v47, v48, v52, v53;
    void *v4, *v10, *v13, *v25, *v41, *v42, *v44, *v45, *v46, *v50;
    uint128_t v11, v51;
    uint64_t v19, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v43, v49;
    uint64_t local_180;
    uint8_t local_178[16];
    uint8_t local_168;

    local_168 = 0;
    sub_141d08000(&local_168, "%s.%s", a2, "zmt");
    v1 = (struct s_14031f700_0 *)sub_144034830(&local_168);
    if (v1 == NULL) {
        return (void *)v1;
    }
    local_180 = (uint64_t)v1;
    v2 = (uint8_t)a3 & 0x7f;
    *(uint32_u *)&local_178[12] = a3 >> 7;
    *(uint32_u *)&local_178[8] = ((uint64_t)a3 & 0xffffffffffffff00) | v2;
    for (;;) {
        v3 = a1->f0x0_32;
        v4 = (void *)a1->f0x8_64;
        if (v3 == 0) {
            v5 = 0;
            v6 = 0;
        } else {
            v7 = v3 - 1;
            v8 = *(uint32_u *)&local_178[12];
            for (;;) {
                v9 = v8 & v7;
                v10 = v4 + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = v10 + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v13 + (v15 << 4)) != a3) goto continue_14403457d;
                        v1 = (struct s_14031f700_0 *)local_180;
                        v16 = v3 << 4;
                        v17 = v15 | (v9 << 4);
                        if (v17 == v16) {
                            sub_1440348b0(v1);
                            return (void *)v1;
                        }
                        v18 = v16 - 1;
                        v19 = v17;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)((uint32_t)v19 >> 4) * 272 + ((uint32_t)v19 & 0xf)))) {
                                sub_1440348b0(v1);
                                return (void *)v1;
                            }
                            if (v18 != (uint32_t)v19) {
                                v19 = (uint32_t)(v19 + 1);
                            } else {
                                break;
                            }
                        }
                        sub_1440348b0(v1);
                        return (void *)v1;
                    continue_14403457d:
                        v20 = (v14 - 1) & v14;
                        v14 = v20;
                    } while (v14 != 0);
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v8 = v9 + 1;
            }
            v22 = a1->f0x4_32;
            if (v22 != v3 * 1392 / 100) {
                v23 = ctz32(v21);
                v24 = (v9 << 4) | v23;
                *(uint8_t *)(v10 + v23) = *(uint32_u *)&local_178[8];
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v25 = (void *)a1->f0x8_64;
                v26 = a1->f0x0_32 << 4;
                if (v24 != v26) {
                    v1 = (struct s_14031f700_0 *)local_180;
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                } else {
                    v27 = v24;
                    v1 = (struct s_14031f700_0 *)local_180;
                }
                v29 = ((v27 & 0xf) << 4) + ((uint64_t)v25 + (uint64_t)(v27 >> 4) * 272);
                *(uint32_u *)(v29 + 16) = a3;
                *(ptr_u *)(v29 + 24) = v1;
                break;
            }
            v5 = v22;
            v6 = v3;
        }
        v30 = v5 << 1;
        v31 = mulhi_u64((uint64_t)(v30 < 17 ? 16 : v30) * 100 + 86, 0x2f149902f149903) - 1;
        v32 = (v31 >> 1) | v31;
        v33 = (v32 >> 2) | v32;
        v34 = (v33 >> 4) | v33;
        v35 = (v34 >> 8) | v34;
        v36 = ((v35 >> 16) | v35) + 1;
        v37 = (v36 >> 4) * 272;
        sub_144fc9930(local_178, 0);
        v38 = sub_144d9c140(16, v37);
        sub_144fd9d80(*(uint64_u *)local_178);
        a1->f0x8_64 = v38;
        a1->f0x0_32 = (uint32_t)(v36 >> 4);
        v39 = 0;
        do {
            *(uint64_u *)(v38 + v39) = 0x8080808080808080;
            *(uint64_u *)((void *)(v38 + v39) + 8) = 0x8080808080808080;
            v39 = v39 + 272;
        } while (v37 != v39);
        if (v6 != 0) {
            v40 = (uint64_t)v6 * 272 + (uint64_t)v4;
            v41 = v4;
            do {
                v42 = v41 + 16;
                v43 = 0;
                do {
                    v44 = v41 + v43;
                    if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b21;
                    v45 = (void *)a1->f0x8_64;
                    v46 = v42 + (v43 << 4);
                    v47 = *(uint32_u *)v46;
                    v48 = a1->f0x0_32 - 1;
                    v49 = (v47 >> 7) & v48;
                    for (;;) {
                        v50 = v45 + v49 * 272;
                        v51 = *(uint128_t *)v50;
                        v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                        if (v52 != 0) break;
                        v49 = ((uint32_t)v49 + 1) & v48;
                    }
                    v53 = ctz32(v52);
                    *(uint8_t *)(v50 + v53) = (uint8_t)v47 & 0x7f;
                    *(uint128_u *)(v50 + (v53 << 4) + 16) = *(uint128_u *)v46;
                    *(uint8_t *)v44 = 128;
                continue_b21:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v41 = v41 + 272;
            } while ((uint64_t)v41 != v40);
        }
        sub_144fc9930(local_178, 0);
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
        sub_144fd9d80(*(uint64_u *)local_178);
    }
    sub_1440348b0(v1);
    return (void *)v1;
}

uint64_t sub_144034830(void *a1)
{
    uint64_t v1;
    uint8_t local_c8[8];
    uint8_t local_c0[20];
    uint8_t local_a8[127];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        sub_145de0940(local_c0);
        *(uint8_t *)&local_c0[8] = *(uint8_t *)&local_c0[8] & 0xfb;
        *(uint128_t *)local_a8 = 0;
        *(uint32_u *)&local_a8[120] = 0;
        *(uint32_u *)&local_a8[123] = 0;
        *(uint64_u *)&local_c0[12] = 0x100000001;
        sub_141621ae0(local_c0, local_c8, a1, local_a8);
        if (*(uint8_t *)&local_a8[120] == 0) {
            v1 = 0;
        } else {
            v1 = *(uint64_u *)local_a8;
        }
    }
    return v1;
}
