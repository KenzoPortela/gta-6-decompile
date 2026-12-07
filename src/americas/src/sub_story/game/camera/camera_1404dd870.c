#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/streaming/streaming_142995040.h"
#include "americas/src/sub_story/game/audio/audio_1429edff0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"

uint64_t sub_1404dd870(struct s_1404dd870_0 *a1)
{
    uint32_t v1, v4, v5, v7, v11;
    struct s_1404dd9d0_0 *v2;
    struct s_1404dd870_32 *v3;
    void *v6, *v8, *v9;
    uint64_t v10, v12;
    uint8_t local_50[48];

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        v2 = (struct s_1404dd9d0_0 *)sub_14546c500();
        return sub_1404dd9d0(v2, a1->f0x0_32);
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        v2 = (struct s_1404dd9d0_0 *)sub_14546c500();
        return sub_1404dd9d0(v2, a1->f0x0_32);
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        v2 = (struct s_1404dd9d0_0 *)sub_14546c500();
        return sub_1404dd9d0(v2, a1->f0x0_32);
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        v2 = (struct s_1404dd9d0_0 *)sub_14546c500();
        return sub_1404dd9d0(v2, a1->f0x0_32);
    }
    v7 = a1->f0x4_32;
    if (v7 == 0 || v7 == 3) {
        v2 = (struct s_1404dd9d0_0 *)sub_14546c500();
        return sub_1404dd9d0(v2, a1->f0x0_32);
    }
    v8 = v6 + v4 * v3->f0x8_32;
    v9 = v8 + 156;
    v10 = sub_1450e1520(*(uint32_u *)v9);
    if (v10 == 0) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v8, *(uint16_u *)(v8 + 192), 0x20019, 1, 1, 1, 1, 5);
        v10 = sub_1450e1520(*(uint32_u *)v9);
        if (v10 == 0) {
            v2 = (struct s_1404dd9d0_0 *)sub_14546c500();
            return sub_1404dd9d0(v2, a1->f0x0_32);
        }
        v11 = a1->f0x4_32;
    } else {
        v11 = v7;
    }
    v12 = sub_1404dd9c0(v11);
    *(uint32_u *)&local_50[8] = 0;
    *(uint8_t *)&local_50[12] = 0;
    *(uint16_u *)&local_50[13] = 257;
    *(uint64_u *)local_50 = 0x300000000;
    *(uint32_u *)&local_50[15] = 0;
    *(uint16_u *)&local_50[19] = 0;
    *(uint128_u *)&local_50[24] = 0;
    *(uint64_u *)&local_50[40] = 0;
    sub_141463b00(v10 + 16, (uint32_t)v12, 0, local_50);
    v2 = (struct s_1404dd9d0_0 *)sub_14546c500();
    return sub_1404dd9d0(v2, a1->f0x0_32);
}

int32_t sub_1404dd9c0(uint32_t a1)
{
    return (uint32_t)(a1 == 2) << 2;
}

uint64_t sub_1404dd9d0(struct s_1404dd9d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v27, v29, v30, v35, v37, v38, v41, v43, v44,
        v46, v47, v48;
    void *v6, *v10, *v13, *v19, *v26, *v32, *v39, *v42, *v45;
    uint128_t v7, v11, v36, v40;
    uint64_t v17, v23, v31, v33, v34;
    bool v18;
    int32_t v20, v28;
    uint16_t v21;
    struct s_1404dd9d0_32 *v22, *v24;
    int64_t v25;

    sub_140004b40(&g_149df78b0);
    v1 = a1->f0x13060_32;
    if (v1 == 0) {
        return sub_144d9dab0(&g_149df78b0);
    }
    v2 = v1 - 1;
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (void *)a1->f0x13068_64;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = v6 + (uint64_t)v9 * 1424;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + (uint64_t)v15 * 88) != a2) goto continue_1404dda6c;
                v16 = (v9 << 4) | v15;
                v17 = (uint64_t)(v15 & 0xf) * 88 + ((uint64_t)v6 + (uint64_t)(v16 >> 4) * 1424);
                v18 = v16 == -1;
                v19 = (void *)(v18 ? 0 : (v18 ? 0 : v17 + 16) + 8);
                if (v18) {
                    return sub_144d9dab0(&g_149df78b0);
                }
                v20 = *(uint32_u *)(v17 + 88);
                sub_140004b40(&g_149df78b0);
                v21 = a1->f0x13110_16;
                if (v21 == 0) {
                    sub_144d9dab0(&g_149df78b0);
                    return sub_144d9dab0(&g_149df78b0);
                }
                v22 = (struct s_1404dd9d0_32 *)a1->f0x13108_64;
                v23 = v21;
                v24 = v22;
                v25 = v21;
                do {
                    v23 = v23 >> 1;
                    v26 = (void *)v24 + v23 * 112;
                    if (*(int32_u *)v26 < v20) {
                        v23 = ~v23 + v25;
                        v24 = v26 + 112;
                    }
                    v25 = v23;
                } while (v25 > 0);
                if ((uint64_t)v24 == (uint64_t)v22 + (uint64_t)v21 * 112 || v24->f0x0_32 != (uint32_t)v20) {
                    sub_144d9dab0(&g_149df78b0);
                    return sub_144d9dab0(&g_149df78b0);
                }
                sub_144d9dab0(&g_149df78b0);
                sub_140004b40(&g_149df78b0);
                v27 = a1->f0x130f0_32;
                if (v27 == 0) {
                    sub_144d9dab0(&g_149df78b0);
                    return sub_144d9dab0(&g_149df78b0);
                }
                v28 = v24->f0xc_32;
                v29 = v24->f0x8_32;
                v30 = v27 - 1;
                v31 = (int64_t)v28 << 32;
                v32 = (void *)a1->f0x130f8_64;
                v33 = ((v31 >> 33) ^ (v31 + v29)) * 0xff51afd7ed558ccd;
                v34 = ((v33 >> 33) ^ v33) * 0xc4ceb9fe1a85ec53;
                v35 = (v34 >> 33) ^ v34;
                v36 = (uint8_t)v35 & 0x7f;
                v37 = v35 >> 7;
                for (;;) {
                    v38 = v37 & v30;
                    v39 = v32 + (uint64_t)v38 * 656;
                    v40 = *(uint128_t *)v39;
                    v41 = movemask8x16(v_eq8x16(v40, v_shuffle8x16(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v41 != 0) {
                        v42 = v39 + 16;
                        v43 = (uint16_t)v41;
                        do {
                            v44 = ctz32(v43);
                            v45 = v42 + (uint64_t)v44 * 40;
                            if (*(uint32_u *)v45 != v29 || *(uint32_u *)(v45 + 4) != (uint32_t)v28) goto continue_1404ddbfc;
                            v46 = v44 | (v38 << 4);
                            sub_144d9dab0(&g_149df78b0);
                            if (v46 == -1) {
                                return sub_144d9dab0(&g_149df78b0);
                            }
                            sub_1429edff0(v19, 0);
                            sub_14299d3e0(v19, 14);
                            return sub_144d9dab0(&g_149df78b0);
                        continue_1404ddbfc:
                            v47 = (v43 - 1) & v43;
                            v43 = v47;
                        } while (v43 != 0);
                    }
                    if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) break;
                    v37 = v38 + 1;
                }
                sub_144d9dab0(&g_149df78b0);
                return sub_144d9dab0(&g_149df78b0);
            continue_1404dda6c:
                v48 = (v14 - 1) & v14;
                v14 = v48;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return sub_144d9dab0(&g_149df78b0);
}
