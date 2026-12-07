#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453788b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5680.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5830.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c58b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5930.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5d10.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c60f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c62b0.h"
#include "americas/src/sub_story/game/peds/peds_1437e5a60.h"

int32_t sub_1453788b0(void *a1, struct s_1453788b0_1 *a2)
{
    struct s_1406c5680_0 *v1, *v4;
    void *v2, *v15;
    uint64_t v3, v11, v14, v16, v18, v19, v22, v23, v26;
    uint16_t v5, v6, v24;
    uint8_t v7, v8, v9, v10;
    uint32_t v12, v13, v17, v20, v21, v25;
    uint64_t local_48;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)a2->f0x8_64;
    if (v2 != NULL) {
        v3 = VCALL(v2, 7)(v2, a2);
        v4 = *(ptr_u *)a1;
        v5 = a2->f0x5e_16;
        v6 = a2->f0x5c_16;
        v7 = a2->f0x63_8;
        v8 = a2->f0x62_8;
        v9 = a2->f0x61_8;
        v10 = a2->f0x60_8;
        v11 = a2->f0x48_64;
        v12 = a2->f0x44_32;
        v13 = a2->f0x40_32;
        v14 = a2->f0x18_64;
        v15 = (void *)a2->f0x8_64;
        v16 = a2->f0x10_64;
        local_48 = (uint64_t)v4;
        v17 = a2->f0x20_32;
        if ((uint8_t)v3 != 0) {
            v18 = sub_1406c5d10(v4, v15, v16, v14, v17, v13, v12, v11, v6, v10, v5, v9, v8, v7);
            return v18;
        }
        v18 = sub_1406c5930(v4, v15, v16, v14, v17, v13, v12, v11, v6, v10, v5, v9, v8, v7);
        return v18;
    }
    v19 = a2->f0x48_64;
    v20 = a2->f0x44_32;
    if (((v20 == 0x9b4a0c65) & (v19 != 0)) == 1) {
        return sub_1406c58b0(v1, v19, a2->f0x40_32);
    }
    v21 = a2->f0x0_32;
    if ((~v21 & 0x3fffff) != 0) {
        v18 = sub_1406c62b0(v1, v21, a2->f0x40_32, v20, v19);
        return v18;
    }
    v22 = a2->f0x28_64;
    if (v22 != 0) {
        v18 = sub_1437e5a60(v1, v22, a2->f0x40_32, v20, v19);
        return v18;
    }
    v23 = a2->f0x30_64;
    if (v23 != 0) {
        v24 = a2->f0x5e_16;
        v25 = a2->f0x40_32;
        if (v20 != 0) {
            v18 = sub_1406c5830(v1, v23, v24, v25, v20);
            return v18;
        }
        return sub_1406c5680(v1, v23, v24, v25);
    }
    v26 = a2->f0x50_64;
    if (v26 != 0) {
        v18 = sub_1406c60f0(v1, v26, a2->f0x58_32, a2->f0x20_32, a2->f0x40_32, v20);
        return v18;
    }
    return 0;
}
