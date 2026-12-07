#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145beb930.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/streaming/streaming_142cbc530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459e60c0.h"

void sub_145beb930(struct s_145beb930_0 *a1)
{
    uint16_t v1, v5, v9, v13, v17, v21;
    uint64_t v2, v3, v6, v7, v10, v11, v14, v15, v18, v19, v22, v23, v25, v26, v27, v28, v29, v30;
    void *v4, *v8, *v12;
    struct s_145beb930_32 *v16;
    struct s_145beb930_33 *v20;
    struct s_145beb930_34 *v24;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(a1->f0x8_64 + v3 + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 16;
            if (v2 == v3) break;
        }
    }
    v5 = a1->f0x28_16;
    if (v5 != 0) {
        v6 = (uint32_t)v5 << 4;
        v7 = 0;
        for (;;) {
            v8 = *(ptr_u *)(a1->f0x20_64 + v7 + 8);
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
            }
            v7 = v7 + 16;
            if (v6 == v7) break;
        }
    }
    v9 = a1->f0x40_16;
    if (v9 != 0) {
        v10 = (uint32_t)v9 << 4;
        v11 = 0;
        for (;;) {
            v12 = *(ptr_u *)(a1->f0x38_64 + v11 + 8);
            if (v12 != NULL) {
                VCALL(v12, 0)(v12, 1);
            }
            v11 = v11 + 16;
            if (v10 == v11) break;
        }
    }
    v13 = a1->f0x58_16;
    if (v13 != 0) {
        v14 = (uint32_t)v13 << 4;
        v15 = 0;
        for (;;) {
            v16 = *(ptr_u *)(a1->f0x50_64 + v15 + 8);
            if (v16 != NULL) {
                sub_142cbc530(v16->f0x8_64, v16->f0x12_16);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 24);
            }
            v15 = v15 + 16;
            if (v14 == v15) break;
        }
    }
    v17 = a1->f0x70_16;
    if (v17 != 0) {
        v18 = (uint32_t)v17 << 4;
        v19 = 0;
        for (;;) {
            v20 = *(ptr_u *)(a1->f0x68_64 + v19 + 8);
            if (v20 != NULL) {
                sub_142cbc530(v20->f0x8_64, v20->f0x12_16);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 24);
            }
            v19 = v19 + 16;
            if (v18 == v19) break;
        }
    }
    v21 = a1->f0x88_16;
    if (v21 != 0) {
        v22 = (uint32_t)v21 << 4;
        v23 = 0;
        for (;;) {
            v24 = *(ptr_u *)(a1->f0x80_64 + v23 + 8);
            if (v24 != NULL) {
                sub_1459e60c0(v24->f0x8_64, v24->f0x12_16);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 24);
            }
            v23 = v23 + 16;
            if (v22 == v23) break;
        }
    }
    if (a1->f0x8a_16 != 0) {
        v25 = a1->f0x80_64;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
    }
    if (a1->f0x72_16 != 0) {
        v26 = a1->f0x68_64;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v27 = a1->f0x50_64;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
    }
    if (a1->f0x42_16 != 0) {
        v28 = a1->f0x38_64;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v29 = a1->f0x20_64;
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
    }
    if (a1->f0x12_16 != 0) {
        v30 = a1->f0x8_64;
        if (v30 != 0) {
            sub_144d9c130(v30); return;
        }
    }
    return;
}
