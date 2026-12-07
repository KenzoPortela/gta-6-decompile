#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443c4850.h"
#include "americas/src/sub_story/game/peds/peds_140003ab0.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"
#include "americas/src/sub_story/game/scene/scene_1400fcf00.h"
#include "americas/src/sub_story/game/scene/scene_1400fcfb0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/streaming/streaming_1401941b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140313fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cb9b0.h"
#include "americas/src/sub_story/game/task/ai_143bdd2c0.h"
#include "americas/src/sub_story/game/task/ai_144ed31e0.h"
#include "americas/src/sub_story/game/physics/physics_1451d2410.h"
#include "americas/src/sub_story/game/system/system_145454ca0.h"
#include "americas/src/sub_story/game/network/network_1455c4fe0.h"

void sub_1443c4850(struct s_1443c4850_0 *a1, struct s_1443c4850_1 *a2)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v9, v15, v21, v24, v25, v27, v29, v34, v36, v40, v42, v44, v46,
        v47, v50, v52;
    uint8_t v4;
    uint32_t v10, v11, v14, v16, v18, v20, v22, v23, v26, v28, v30, v31, v33, v37, v38, v39, v41, v43,
        v45, v51;
    struct s_145454ca0_0 *v12;
    struct s_1443c4850_32 *v13, *v17, *v48;
    bool v19;
    uint16_t v32;
    struct s_1451d2460_2 *v35;
    struct s_145454ca0_0 *v49;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_50;

    v1 = a2->f0x0_64;
    v2 = ((uint32_t)a1->f0x6_16 << 4) + *(uint64_u *)&g_149c3e108;
    v3 = v1 >> 61;
    v4 = (uint8_t)v1 & 7;
    v5 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | v4;
    if ((v4 | (uint8_t)v3) == 0) {
        *(uint64_u *)v2 = a2->f0x8_64;
        *(uint8_t *)(v2 + 14) = 0;
    } else {
        v6 = a1->f0x0_32 & 0xfff;
        v7 = v6 * 56;
        v8 = v7 + (uint64_t)g_149c3e1d0;
        v9 = v7 + (uint64_t)g_149c3e1d4;
        v10 = *(uint32_u *)v9;
        v11 = (v10 >> 24) & 7;
        if (v11 < (uint32_t)v3) {
            if (v4 == 0) {
                v12 = *(ptr_u *)v2;
                v13 = (struct s_1443c4850_32 *)a2->f0x8_64;
                if (v12 == NULL) {
                    *(ptr_u *)v2 = v13;
                    *(uint8_t *)(v2 + 14) = 0;
                    v6 = a1->f0x0_32 & 0xfff;
                    v14 = *(uint32_u *)(g_149c3e1d4 + v6 * 56);
                    v15 = *(uint64_u *)v2 + 24;
                    v16 = *(uint32_u *)v9;
                } else {
                    sub_145454ca0(v12, v13);
                    v6 = a1->f0x0_32 & 0xfff;
                    v14 = *(uint32_u *)(g_149c3e1d4 + v6 * 56);
                    v15 = *(uint64_u *)v2 + 24;
                    v16 = *(uint32_u *)v9;
                }
            } else if (v11 < v4) {
                v6 = a1->f0x0_32 & 0xfff;
                v14 = *(uint32_u *)(g_149c3e1d4 + v6 * 56);
                v15 = *(uint64_u *)v2 + 24;
                v16 = *(uint32_u *)v9;
            } else {
                v14 = v10;
                v15 = (uint64_t)&a2->f0x8_64;
                v5 = 0;
                v16 = v10;
            }
            v17 = *(ptr_u *)v15;
            local_50 = v3;
            v18 = (uint8_t)(v5 + 1);
            v19 = *(uint32_u *)(g_149c3e1d0 + v6 * 56) < 0x10000000;
            local_70 = (uint64_t)v17;
            v20 = (v14 & 7) + 1 - v19;
            v21 = v20 - v18;
            v22 = *(uint16_u *)(v8 + (v21 << 1) + 24);
            v23 = (v16 & 7) + 1 - (*(uint32_u *)v8 < 0x10000000) == (uint32_t)(v20 + (uint64_t)-v18 + 1) ? 0 : v22;
            v24 = v7 + (uint64_t)g_149c3e1f8;
            if (*(uint16_u *)v24 == 0) {
                v25 = 0;
            } else {
                v26 = v22 << 12;
                *(uint64_u *)local_60 = v21;
                v27 = v8 + ((uint64_t)(v20 - (uint32_t)v3) << 1);
                v28 = (uint32_t)(uint16_t)((uint16_t)(*(uint16_u *)(v27 + 24) - v23) + *(uint16_u *)(v27 + 32)) << 12;
                local_68 = v28;
                v29 = (v28 + 0xffff) & 0x1fff0000;
                v30 = 0;
                v31 = 0;
                do {
                    sub_1428cb9b0(2, (*(uint16_u *)(g_149c3e1fa + v7) * v30 + v26 + (*(uint64_u *)&g_149e1dac0 + (uint64_t)v17 - *(uint64_u *)&g_149e1dad0)) & 0xffffffffffff0000, v29);
                    v32 = *(uint16_u *)v24;
                    v33 = v31 + 1;
                    v30 = v30 + 4096;
                    v31 = v33;
                } while (v31 < v32);
                if (v32 == 1) {
                    v34 = sub_144ed31e0(a1, *(uint64_u *)local_60);
                    v35 = (struct s_1451d2460_2 *)sub_1455c4fe0(a1->f0x4_8);
                    local_78 = v28;
                    v36 = v26;
                    sub_1401941b0(v35, v34, v17, v36, local_78);
                    return;
                }
                v25 = v32;
            }
            if ((uint8_t)v5 >= (uint8_t)v3) {
                return;
            }
            v37 = (uint8_t)v5;
            do {
                v38 = a1->f0x0_32;
                v39 = v37 + 1;
                v40 = (uint64_t)(v38 & 0xfff) * 56;
                v41 = (*(uint32_u *)(g_149c3e1d4 + v40) & 7) - v39 + 1 - (*(uint32_u *)(g_149c3e1d0 + v40) < 0x10000000);
                v42 = sub_143bdd2c0(v38, v41);
                if ((uint16_t)v25 == 0) {
                    v25 = 0;
                } else {
                    v43 = (uint32_t)v42 & 0xfff0000;
                    *(uint32_u *)local_60 = v43;
                    v44 = 0;
                    v45 = 0;
                    do {
                        v46 = (*(uint16_u *)(g_149c3e1fa + v7) * (uint32_t)v44 + *(uint16_u *)(v8 + ((uint64_t)v41 << 1) + 24)) << 12;
                        v47 = v45 + sub_144ed31e0(a1, v41);
                        sub_1401941b0(sub_1455c4fe0(a1->f0x4_8), v47, v17, v46, v43);
                        v25 = *(uint16_u *)v24;
                        v44 = v44 + 1;
                        v45 = v45 + *(uint32_u *)local_60;
                    } while (v44 < v25);
                }
                v37 = v39;
            } while (v37 != (uint32_t)v3);
            return;
        }
        v17 = (struct s_1443c4850_32 *)a2->f0x8_64;
        if (v17 == NULL) {
            v17 = *(ptr_u *)(*(uint64_u *)v2 + 24);
        } else if (v4 == 0) {
            v48 = (struct s_1443c4850_32 *)v17->f0x18_64;
            v49 = *(ptr_u *)v2;
            if (v49 == NULL) {
                *(ptr_u *)v2 = v17;
                *(uint8_t *)(v2 + 14) = 0;
                v17 = v48;
            } else {
                sub_145454ca0(v49, v17);
                v17 = v48;
            }
        }
        v50 = (uint64_t)(a1->f0x0_32 & 0xfff) * 56;
        v51 = (*(uint32_u *)(g_149c3e1d4 + v50) & 7) - (uint32_t)(a2->f0x0_64 >> 61) + 1 - (*(uint32_u *)(g_149c3e1d0 + v50) < 0x10000000);
        v52 = (uint32_t)*(uint16_u *)(v8 + ((uint64_t)v51 << 1) + 32) << 12;
        v34 = sub_144ed31e0(a1, v51);
        v35 = (struct s_1451d2460_2 *)sub_1455c4fe0(a1->f0x4_8);
        local_78 = v52;
        v36 = 0;
        sub_1401941b0(v35, v34, v17, v36, local_78);
    }
    return;
}
