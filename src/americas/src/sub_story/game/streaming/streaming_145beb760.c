#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145beb760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/streaming/streaming_142cbc530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459e60c0.h"

void sub_145beb760(struct s_145beb760_0 *a1)
{
    uint16_t v1, v5, v9, v11, v13, v15;
    uint64_t v2, v3, v6, v7, v10, v14, v17, v18, v19, v20, v21, v22;
    struct s_145beb760_32 *v4;
    struct s_145beb760_33 *v8;
    struct s_145beb760_34 *v12;
    struct s_145beb760_35 *v16;

    v1 = a1->f0x28_16;
    if (v1 != 0) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(a1->f0x20_64 + v3 + 8);
            if (v4 != NULL) {
                sub_1459e60c0(v4->f0x8_64, v4->f0x12_16);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
            }
            v3 = v3 + 16;
            if (v2 == v3) break;
        }
    }
    v5 = a1->f0x40_16;
    if (v5 != 0) {
        v6 = (uint32_t)v5 << 4;
        v7 = 0;
        for (;;) {
            v8 = *(ptr_u *)(a1->f0x38_64 + v7 + 8);
            if (v8 != NULL) {
                sub_142cbc530(v8->f0x8_64, v8->f0x12_16);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 24);
            }
            v7 = v7 + 16;
            if (v6 == v7) break;
        }
    }
    v9 = a1->f0x50_16;
    if (v9 != 0) {
        v10 = 0;
        v11 = v9;
        for (;;) {
            v12 = *(ptr_u *)(a1->f0x48_64 + (v10 << 3));
            if (v12 != NULL) {
                sub_140164010(v12->f0x8_64);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 32);
                v11 = a1->f0x50_16;
            }
            v10 = v10 + 1;
            if (v10 >= v11) break;
        }
    }
    v13 = a1->f0x78_16;
    if (v13 != 0) {
        v14 = 0;
        v15 = v13;
        for (;;) {
            v16 = *(ptr_u *)(a1->f0x70_64 + (v14 << 3));
            if (v16 != NULL) {
                sub_140164010(v16->f0x8_64);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 24);
                v15 = a1->f0x78_16;
            }
            v14 = v14 + 1;
            if (v14 >= v15) break;
        }
    }
    if (a1->f0x7a_16 != 0) {
        v17 = a1->f0x70_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    if (a1->f0x6a_16 != 0) {
        v18 = a1->f0x60_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    if (a1->f0x52_16 != 0) {
        v19 = a1->f0x48_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    if (a1->f0x42_16 != 0) {
        v20 = a1->f0x38_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v21 = a1->f0x20_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
    }
    if (a1->f0x12_16 != 0) {
        v22 = a1->f0x8_64;
        if (v22 != 0) {
            sub_144d9c130(v22); return;
        }
    }
    return;
}
