#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399f190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/renderer/renderer_140f5dd90.h"
#include "americas/src/sub_story/game/script/script_14183bcf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t sub_14399f190(struct s_14399f190_0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    struct s_14017c310_0 *v1;
    uint32_t v2, v3, v4, v11, v12, v17, v18, v19, v26, v27;
    void *v5, *v6, *v10, *v14, *v20, *v21, *v25, *v29;
    uint64_t v7, v9, v13, v15, v16, v22, v24, v28;
    struct s_14399f190_33 *v8;
    struct s_14399f190_32 *v23;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_14017c310_0 *)sub_144e6e9f0(a1);
    if (a2 == 2) {
        v2 = *(uint32_u *)&g_14abbef40;
        v3 = *(uint32_u *)a3;
        v4 = a1->f0x4304_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x4308_64;
            v6 = v5;
            v7 = 0;
            do {
                if (*(uint32_u *)v6 == v3) {
                    v8 = v5 + (uint64_t)(uint32_t)v7 * 12;
                    goto L_b36;
                }
                v7 = v7 + 1;
                v6 = v6 + 12;
            } while (v4 != v7);
        }
        if (v4 != a1->f0x4300_32) {
            v9 = v4;
            v10 = (void *)a1->f0x4308_64;
        } else {
            v11 = (v4 > 1 ? v4 >> 1 : 1) + v4;
            if (v11 < 5) {
                v12 = v4;
                v10 = (void *)a1 + 0x4310;
            } else {
                v10 = (void *)sub_144d9c140(4, ((uint64_t)v11 << 2) + ((uint64_t)v11 << 3));
                v12 = a1->f0x4304_32;
            }
            if (v12 != 0) {
                v13 = v12;
                memcpy(v10, a1->f0x4308_64, (v13 << 2) + (v13 << 3));
            }
            v14 = (void *)a1->f0x4308_64;
            if (((v14 == NULL) | ((uint64_t)a1 + 0x4310 == (uint64_t)v14)) == 0) {
                sub_144d9c130(v14);
            }
            a1->f0x4308_64 = (uint64_t)v10;
            a1->f0x4300_32 = v11;
            v9 = a1->f0x4304_32;
        }
        a1->f0x4304_32 = v9 + 1;
        v8 = v10 + (uint64_t)(uint32_t)v9 * 12;
        *(uint32_u *)v8 = v3;
    L_b36:
        v8->f0x4_32 = v2;
        v8->f0x8_32 = a4;
        local_44 = 0;
        v15 = (uint64_t)*(uint32_u *)a3 | 0x200000000;
        v16 = (uint64_t)&local_44;
    } else {
        if (a2 != 1) {
            return sub_14183bd50((void *)a1 + 0x4280, a3, a4, v1);
        }
        v17 = *(uint32_u *)&g_14abbef40;
        v18 = *(uint32_u *)a3;
        v19 = a1->f0x42c4_32;
        if (v19 != 0) {
            v20 = (void *)a1->f0x42c8_64;
            v21 = v20;
            v22 = 0;
            do {
                if (*(uint32_u *)v21 == v18) {
                    v23 = v20 + (uint64_t)(uint32_t)v22 * 12;
                    goto L_b28;
                }
                v22 = v22 + 1;
                v21 = v21 + 12;
            } while (v19 != v22);
        }
        if (v19 != a1->f0x42c0_32) {
            v24 = v19;
            v25 = (void *)a1->f0x42c8_64;
        } else {
            v26 = (v19 > 1 ? v19 >> 1 : 1) + v19;
            if (v26 < 5) {
                v27 = v19;
                v25 = (void *)a1 + 0x42d0;
            } else {
                v25 = (void *)sub_144d9c140(4, ((uint64_t)v26 << 2) + ((uint64_t)v26 << 3));
                v27 = a1->f0x42c4_32;
            }
            if (v27 != 0) {
                v28 = v27;
                memcpy(v25, a1->f0x42c8_64, (v28 << 2) + (v28 << 3));
            }
            v29 = (void *)a1->f0x42c8_64;
            if (((v29 == NULL) | ((uint64_t)a1 + 0x42d0 == (uint64_t)v29)) == 0) {
                sub_144d9c130(v29);
            }
            a1->f0x42c8_64 = (uint64_t)v25;
            a1->f0x42c0_32 = v26;
            v24 = a1->f0x42c4_32;
        }
        a1->f0x42c4_32 = v24 + 1;
        v23 = v25 + (uint64_t)(uint32_t)v24 * 12;
        *(uint32_u *)v23 = v18;
    L_b28:
        v23->f0x4_32 = v17;
        v23->f0x8_32 = a4;
        local_48 = 0;
        v15 = (uint64_t)*(uint32_u *)a3 | 0x100000000;
        v16 = (uint64_t)&local_48;
    }
    return sub_14017c310(v1, v15, v16, 0x8000);
}
