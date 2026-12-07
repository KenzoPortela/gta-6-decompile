#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144053aa0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/physics/physics_1416aa870.h"
#include "americas/src/sub_story/game/streaming/streaming_144050590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144053aa0(struct s_144053aa0_0 *a1)
{
    uint16_t v1, v4, v7, v10, v13, v16;
    uint64_t v2, v3, v6, v8, v9, v12, v14, v15, v18, v19, v20, v21;
    struct s_144053aa0_32 *v5;
    struct s_144053aa0_33 *v11;
    struct s_144053aa0_34 *v17;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(a1->f0x8_64 + v2);
            if (v5 == NULL) goto continue_b7;
            if (v5->f0x12_16 != 0) {
                v6 = v5->f0x8_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
            v4 = a1->f0x10_16;
        continue_b7:
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < v4);
    }
    v7 = a1->f0x28_16;
    if (v7 != 0) {
        v8 = 8;
        v9 = 0;
        v10 = v7;
        do {
            v11 = *(ptr_u *)(a1->f0x20_64 + v8);
            if (v11 == NULL) goto continue_b15;
            if (v11->f0xa_16 != 0) {
                v12 = v11->f0x0_64;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 16);
            v10 = a1->f0x28_16;
        continue_b15:
            v9 = v9 + 1;
            v8 = v8 + 16;
        } while (v9 < v10);
    }
    v13 = a1->f0x40_16;
    if (v13 != 0) {
        v14 = 8;
        v15 = 0;
        v16 = v13;
        do {
            v17 = *(ptr_u *)(a1->f0x38_64 + v14);
            if (v17 == NULL) goto continue_b23;
            if (v17->f0xa_16 != 0) {
                v18 = v17->f0x0_64;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 16);
            v16 = a1->f0x40_16;
        continue_b23:
            v15 = v15 + 1;
            v14 = v14 + 16;
        } while (v15 < v16);
    }
    if (a1->f0x42_16 != 0) {
        v19 = a1->f0x38_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v20 = a1->f0x20_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
    }
    if (a1->f0x12_16 != 0) {
        v21 = a1->f0x8_64;
        if (v21 != 0) {
            sub_144d9c130(v21); return;
        }
    }
    return;
}

void sub_144053c00(uint64_t a1, struct s_144053aa0_0 *a2)
{
    sub_144053aa0(a2); return;
}
