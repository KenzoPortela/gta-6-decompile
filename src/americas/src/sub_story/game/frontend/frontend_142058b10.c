#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142058b10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_1409edec0.h"
#include "americas/src/sub_story/game/physics/physics_1409f5a40.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142570310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"

int32_t sub_142058b10(void)
{
    struct s_142058b10_32 *v1;
    uint32_t v2, v5, v6, v7, v15, v19, v22, v29, v30, v31, v36, v37, v38, v39;
    uint64_t v3, v8, v10, v11, v12, v13, v16, v21, v23, v26, v35;
    void *v4, *v17, *v18, *v20, *v27, *v28, *v32, *v33, *v34;
    struct s_142058b10_33 *v9;
    bool v14;
    uint8_t v24, v25;
    uint32_t local_44;

    v1 = *(ptr_u *)&g_148fe3198;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return sub_144e6a4b0(&g_148fe31c0, 0xffffffff);
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return sub_144e6a4b0(&g_148fe31c0, 0xffffffff);
    }
    v7 = v2;
    do {
        v8 = v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3;
        if (*(uint64_u *)(v8 + 3224) != 0) {
            v9 = *(ptr_u *)&g_149a631e0;
            *(uint8_t *)&g_148fe3279 = 1;
            v10 = v9->f0x20_64;
            for (;;) {
                if ((uint32_t)v10 != 0x1fffe) goto continue_142058bb2;
                __trap("bp");
            continue_142058bb2:
                v11 = (uint64_t)(uint32_t)v10 << 2;
                v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
                v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
                v14 = v10 == v13;
                if (v10 != v13) {
                    v10 = v14 ? v10 : v13;
                } else {
                    break;
                }
            }
            v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
            v16 = v9->f0x28_64 + v11;
            *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
            v17 = (void *)v9->f0x0_64;
            if (v17 == NULL) {
                __trap("bp");
            }
            v18 = v17 + v9->f0x8_32 * (uint32_t)v10;
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v18);
            }
            v19 = atomic_add32((uint64_t)&g_148fe3264, 1);
            if (*(uint8_t *)&g_148fe3278 == 1) {
                v20 = *(ptr_u *)&g_148fe3258;
                v21 = v19;
            } else {
                v22 = *(uint32_u *)&g_148fe3254;
                if (v22 == *(uint32_u *)&g_148fe3250) {
                    sub_140fdaec0(&g_148fe3250, (v22 < 2 ? 1 : v22 >> 1) + v22);
                    v23 = *(uint32_u *)&g_148fe3254;
                } else {
                    v23 = v22;
                }
                v20 = *(ptr_u *)&g_148fe3258;
                *(uint32_u *)&g_148fe3254 = v23 + 1;
                v21 = (uint32_t)v23;
            }
            *(ptr_u *)(v20 + (v21 << 3)) = v18;
            v24 = *(uint8_t *)(*(uint64_u *)&g_148fe3268 + 88);
            *(ptr_u *)v18 = (void *)sub_142570310;
            *(uint32_u *)(v18 + 8) = 0;
            *(uint8_t *)(v18 + 13) = 16;
            *(uint8_t *)(v18 + 12) = v24;
            v25 = *(uint8_t *)(*(uint64_u *)&g_148fe3270 + 115);
            *(uint8_t *)(v18 + 11) = v25;
            *(ptr_u *)(v18 + 24) = (void *)&g_148fe31c0;
            *(uint64_u *)(v18 + 32) = v8;
            v26 = *(uint64_u *)(*(uint64_u *)&g_148fe3270 + 208) + (uint64_t)v25 * 528;
            v27 = (void *)(v26 + 1112);
            v28 = (void *)(v26 + 1116);
            v29 = *(uint32_u *)v28;
            if (v29 == *(uint32_u *)v27) {
                v30 = (v29 < 2 ? 1 : v29 >> 1) + v29;
                local_44 = v30;
                if (v30 < 65) {
                    v31 = v29;
                    v32 = (void *)(v26 + 1128);
                } else {
                    v32 = (void *)sub_144d9c140(8, (uint64_t)v30 << 3);
                    v31 = *(uint32_u *)v28;
                }
                if (v31 != 0) {
                    memcpy(v32, *(uint64_u *)(v26 + 1120), (uint64_t)v31 << 3);
                }
                v33 = (void *)(v26 + 1120);
                v34 = *(ptr_u *)v33;
                if (((v34 == NULL) | (v26 + 1128 == (uint64_t)v34)) == 0) {
                    sub_144d9c130(v34);
                }
                *(ptr_u *)v33 = v32;
                *(uint32_u *)v27 = v30;
                v35 = *(uint32_u *)v28;
            } else {
                v35 = v29;
                v32 = *(ptr_u *)(v26 + 1120);
            }
            *(uint32_u *)v28 = v35 + 1;
            *(ptr_u *)(v32 + ((uint64_t)(uint32_t)v35 << 3)) = v18;
            v7 = v1->f0xc_32;
        }
        v36 = v3 + 1;
        v37 = v7 > v36 ? v7 : v36;
        v38 = v37 - 1;
        for (;;) {
            if (v38 == (uint32_t)v3) {
                v3 = v37;
                break;
            }
            v39 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v39 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v39;
                break;
            }
            v3 = v39;
        }
    } while ((uint32_t)v3 != v2);
    return sub_144e6a4b0(&g_148fe31c0, 0xffffffff);
}
