#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c33600.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/physics/physics_1416aa870.h"
#include "americas/src/sub_story/game/streaming/streaming_142cbc530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459e60c0.h"

void sub_145c33600(struct s_145c33600_0 *a1)
{
    uint16_t v1, v6, v10;
    uint64_t v2, v3, v5, v7, v8, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    struct s_145c33600_32 *v4;
    struct s_145c33600_33 *v9;
    struct s_145c33600_34 *v13;

    v1 = a1->f0x40_16;
    if (v1 != 0) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(a1->f0x38_64 + v3 + 8);
            if (v4 != NULL) {
                if (v4->f0x12_16 != 0) {
                    v5 = v4->f0x8_64;
                    if (v5 != 0) {
                        sub_144d9c130(v5);
                    }
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
            }
            v3 = v3 + 16;
            if (v2 == v3) break;
        }
    }
    v6 = a1->f0xc0_16;
    if (v6 != 0) {
        v7 = (uint32_t)v6 << 4;
        v8 = 0;
        for (;;) {
            v9 = *(ptr_u *)(a1->f0xb8_64 + v8 + 8);
            if (v9 != NULL) {
                sub_1459e60c0(v9->f0x8_64, v9->f0x12_16);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 24);
            }
            v8 = v8 + 16;
            if (v7 == v8) break;
        }
    }
    v10 = a1->f0xf0_16;
    if (v10 != 0) {
        v11 = (uint32_t)v10 << 4;
        v12 = 0;
        for (;;) {
            v13 = *(ptr_u *)(a1->f0xe8_64 + v12 + 8);
            if (v13 != NULL) {
                sub_142cbc530(v13->f0x8_64, v13->f0x12_16);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 24);
            }
            v12 = v12 + 16;
            if (v11 == v12) break;
        }
    }
    if (a1->f0x102_16 != 0) {
        v14 = a1->f0xf8_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    if (a1->f0xf2_16 != 0) {
        v15 = a1->f0xe8_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    if (a1->f0xda_16 != 0) {
        v16 = a1->f0xd0_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    if (a1->f0xc2_16 != 0) {
        v17 = a1->f0xb8_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    if (a1->f0xa2_16 != 0) {
        v18 = a1->f0x98_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    if (a1->f0x8a_16 != 0) {
        v19 = a1->f0x80_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    if (a1->f0x72_16 != 0) {
        v20 = a1->f0x68_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v21 = a1->f0x50_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
    }
    if (a1->f0x42_16 != 0) {
        v22 = a1->f0x38_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v23 = a1->f0x20_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
    }
    if (a1->f0x12_16 != 0) {
        v24 = a1->f0x8_64;
        if (v24 != 0) {
            sub_144d9c130(v24); return;
        }
    }
    return;
}
