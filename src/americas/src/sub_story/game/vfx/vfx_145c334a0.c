#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c334a0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/peds/peds_14302e3c0.h"
#include "americas/src/sub_story/game/peds/peds_14302e470.h"
#include "americas/src/sub_story/game/streaming/streaming_144050590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145c334a0(struct s_145c334a0_0 *a1)
{
    uint16_t v1, v6, v10;
    uint64_t v2, v3, v5, v7, v8, v11, v12, v14, v15, v16, v17, v18;
    struct s_145c334a0_32 *v4;
    struct s_14302e470_0 *v9;
    struct s_145c334a0_33 *v13;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(a1->f0x8_64 + v3 + 8);
            if (v4 != NULL) {
                if (v4->f0xa_16 != 0) {
                    v5 = v4->f0x0_64;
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
    v6 = a1->f0x28_16;
    if (v6 != 0) {
        v7 = (uint32_t)v6 << 4;
        v8 = 0;
        for (;;) {
            v9 = *(ptr_u *)(a1->f0x20_64 + v8 + 8);
            if (v9 != NULL) {
                sub_14302e470(v9);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 48);
            }
            v8 = v8 + 16;
            if (v7 == v8) break;
        }
    }
    v10 = a1->f0x40_16;
    if (v10 != 0) {
        v11 = (uint32_t)v10 << 4;
        v12 = 0;
        for (;;) {
            v13 = *(ptr_u *)(a1->f0x38_64 + v12 + 8);
            if (v13 != NULL) {
                if (v13->f0x2a_16 != 0) {
                    v14 = v13->f0x20_64;
                    if (v14 != 0) {
                        sub_144d9c130(v14);
                    }
                }
                if (v13->f0xa_16 != 0) {
                    v15 = v13->f0x0_64;
                    if (v15 != 0) {
                        sub_144d9c130(v15);
                    }
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 48);
            }
            v12 = v12 + 16;
            if (v11 == v12) break;
        }
    }
    if (a1->f0x42_16 != 0) {
        v16 = a1->f0x38_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v17 = a1->f0x20_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    if (a1->f0x12_16 != 0) {
        v18 = a1->f0x8_64;
        if (v18 != 0) {
            sub_144d9c130(v18); return;
        }
    }
    return;
}
