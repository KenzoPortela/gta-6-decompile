#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d3f3d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/camera/camera_140117a50.h"
#include "americas/src/sub_story/game/renderer/renderer_142d3e3d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_142d3f3d0(struct s_142d3f3d0_0 *a1, uint32_t a2, struct s_1451ab600_1 *a3)
{
    void *v1, *v3, *v11, *v14, *v19, *v21;
    uint32_t v2, v4, v5, v6, v7, v9, v10, v13, v15, v16, v17, v22, v30;
    uint128_t v8, v12;
    uint64_t v18, v23, v25, v27, v29;
    struct s_142d3e3d0_0 *v20, *v24, *v26;
    struct s_142d3f3d0_32 *v28;
    uint64_t local_60;

    v1 = (void *)a1 + 48;
    sub_140004b40(v1);
    v2 = a1->f0x50_32;
    if (v2 == 0) {
        sub_144d9dab0(v1); return;
    }
    v3 = (void *)a1->f0x58_64;
    v4 = v2 - 1;
    v5 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v4;
        v11 = v3 + (uint64_t)v10 * 400;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v14 + (uint64_t)v16 * 24) != a2) goto continue_142d3f474;
                v17 = (v10 << 4) | v16;
                if (v17 == -1) {
                    sub_144d9dab0(v1); return;
                }
                v18 = (uint64_t)v3 + (uint64_t)(v17 >> 4) * 400 + (uint64_t)(v16 & 0xf) * 24;
                v19 = (void *)(v18 + 32);
                v20 = *(ptr_u *)v19;
                v21 = (void *)(v18 + 28);
                v22 = *(uint32_u *)v21;
                if (v22 == 0) {
                    v23 = 0;
                    v24 = v20;
                } else {
                    v25 = (uint64_t)v22 * 112;
                    v26 = (void *)v20 + v25;
                    local_60 = (uint64_t)v26;
                    v24 = v20;
                    for (;;) {
                        if ((uint8_t)sub_1451ab600(v24, a3, 1.1920929e-7f) != 0) {
                            v23 = v22;
                            break;
                        }
                        if (v25 == 112) {
                            v23 = v22;
                            v24 = v26;
                            break;
                        }
                        v24 = (void *)v24 + 112;
                        v25 = v25 - 112;
                    }
                }
                if ((uint64_t)v24 == (uint64_t)v20 + v23 * 112) {
                    sub_144d9dab0(v1); return;
                }
                sub_142d3e3d0(v24);
                v27 = *(uint32_u *)v21;
                v28 = (void *)v24 + 112;
                v29 = v27 * 112 + *(uint64_u *)v19;
                if ((uint64_t)v28 != v29) {
                    do {
                        *(uint64_u *)((void *)v28 - 99) = v28->f0xd_64;
                        *(uint128_t *)((void *)v28 - 112) = *(uint128_t *)v28;
                        sub_1453c60b0((void *)v28 - 88, (void *)v28 + 24);
                        *(uint64_u *)((void *)v28 - 64) = v28->f0x30_64;
                        *(v256_u *)((void *)v28 - 48) = *(v256_u *)((void *)v28 + 64);
                        *(uint64_u *)((void *)v28 - 18) = v28->f0x5e_64;
                        v28 = (void *)v28 + 112;
                    } while ((uint64_t)v28 != v29);
                    v27 = *(uint32_u *)v21;
                }
                *(uint32_u *)v21 = (uint32_t)v27 - 1;
                sub_144d9dab0(v1); return;
            continue_142d3f474:
                v30 = (v15 - 1) & v15;
                v15 = v30;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    sub_144d9dab0(v1); return;
}
