#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d8e120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/peds/peds_140217af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143140.h"
#include "americas/src/sub_story/game/audio/audio_1411d6060.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_141d8e120(struct s_141d8e120_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_141d8e120_32 *v1;
    uint32_t v2, v3, v6, v12, v13, v16, v19, v24, v25, v26, v27, v29, v31;
    struct s_141d8e120_33 *v4;
    struct s_141d8e120_34 *v5;
    uint64_t v7, v9, v11, v15, v21, v22, v23, v30;
    uint8_t v8, v10;
    void *v14, *v17, *v20, *v28;
    struct s_141d8e120_35 *v18;

    sub_140004b40(&g_147895ab8);
    v1 = (struct s_141d8e120_32 *)sub_142772490(a2);
    if (v1 == NULL) {
        v2 = 0;
        sub_144d9dab0(&g_147895ab8);
        return v2;
    }
    v3 = a1->f0x0_32;
    v4 = (struct s_141d8e120_33 *)sub_140065fb0(0, v3);
    if (v4 == NULL) {
        v5 = (struct s_141d8e120_34 *)sub_143e479a0(0, v3);
        if (v5 == NULL) {
            v2 = 0;
            sub_144d9dab0(&g_147895ab8);
            return v2;
        }
        v6 = v5->f0x3c_32;
        if (v6 == 0) {
            v2 = 0;
            sub_144d9dab0(&g_147895ab8);
            return v2;
        }
        v7 = v5->f0x40_64;
        v8 = 0;
        v9 = (uint64_t)v6 << 3;
        for (;;) {
            v10 = v8 | (uint8_t)sub_141d8e120(v7, a2, a3, a4);
            v11 = v9 - 8;
            if (v9 != 8) {
                v7 = v7 + 8;
                v8 = v10;
                v9 = v11;
            } else {
                break;
            }
        }
        if ((v10 & 1) == 0) {
            v2 = 0;
            sub_144d9dab0(&g_147895ab8);
            return v2;
        }
        v12 = a1->f0x0_32;
    } else {
        if ((uint8_t)sub_143e47940(0, v3, a1->f0x4_32) == 0) {
            v2 = 0;
            sub_144d9dab0(&g_147895ab8);
            return v2;
        }
        if ((uint8_t)sub_1411d6060(v4->f0x18_32) == 0) {
            if ((uint8_t)a4 != 0) {
                v2 = 0;
                sub_144d9dab0(&g_147895ab8);
                return v2;
            }
            v12 = v3;
            v11 = 0;
        } else {
            if ((uint8_t)a3 != 0) {
                v2 = 0;
                sub_144d9dab0(&g_147895ab8);
                return v2;
            }
            v12 = v3;
            v11 = 0;
        }
    }
    v13 = v1->f0x4c_32;
    if (v13 != 0) {
        v14 = (void *)v1->f0x50_64;
        v15 = (uint64_t)v13 << 3;
        do {
            if (*(uint32_u *)v14 != v12) goto continue_141d8e211;
            v16 = a1->f0x4_32;
            v17 = v14 + 4;
            if (*(uint32_u *)v17 != v16) {
                *(uint32_u *)v17 = v16;
                v2 = (v11 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(&g_147895ab8);
                return v2;
            }
            v2 = 0;
            sub_144d9dab0(&g_147895ab8);
            return v2;
        continue_141d8e211:
            v14 = v14 + 8;
            v15 = v15 - 8;
        } while (v15 != 0);
    }
    v18 = (struct s_141d8e120_35 *)sub_143e49960(v12, a1->f0x4_32, 0);
    if (v18 != NULL) {
        v19 = *(uint32_u *)&g_1478a94dc;
        if (v19 == 0) {
            v2 = 0;
            sub_144d9dab0(&g_147895ab8);
            return v2;
        }
        v20 = *(ptr_u *)&g_1478a94e0;
        v21 = v18->f0x8_64;
        v22 = (uint64_t)v19 << 3;
        v23 = 0;
        while (*(uint64_u *)(v20 + v23) != v21) {
            v23 = v23 + 8;
            if (v22 == v23) {
                v2 = 0;
                sub_144d9dab0(&g_147895ab8);
                return v2;
            }
        }
        if (v21 == 0) {
            v2 = 0;
            sub_144d9dab0(&g_147895ab8);
            return v2;
        }
        v11 = 0;
    }
    v24 = v1->f0x4c_32;
    v25 = v24 + 1;
    if (v1->f0x48_32 >= v25) {
        v26 = v25;
        v27 = v24;
        v28 = (void *)v1->f0x50_64;
    } else {
        v28 = (void *)sub_144d9c140(4, (uint64_t)v25 << 3);
        v29 = v1->f0x4c_32;
        if (v29 != 0) {
            memcpy(v28, v1->f0x50_64, (uint64_t)v29 << 3);
        }
        v30 = v1->f0x50_64;
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
        v1->f0x50_64 = (uint64_t)v28;
        v1->f0x48_32 = v25;
        v31 = v1->f0x4c_32;
        v26 = v31 + 1;
        v27 = v31;
    }
    v1->f0x4c_32 = v26;
    *(uint64_u *)(v28 + ((uint64_t)v27 << 3)) = a1->f0x0_64;
    v2 = (v11 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(&g_147895ab8);
    return v2;
}
