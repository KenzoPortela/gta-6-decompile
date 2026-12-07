#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ad4a90.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144ad4a90(struct s_144ad4a90_0 *a1)
{
    uint16_t v1, v4, v7, v10, v13, v16;
    uint64_t v2, v3, v6, v8, v9, v12, v14, v15, v18, v19, v20, v21;
    struct s_144ad4a90_32 *v5;
    struct s_144ad4a90_33 *v11;
    struct s_144ad4a90_34 *v17;

    v1 = a1->f0x40_16;
    if (v1 != 0) {
        v2 = 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(a1->f0x38_64 + v2);
            if (v5 == NULL) goto continue_b7;
            if (v5->f0xa_16 != 0) {
                v6 = v5->f0x0_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
            v4 = a1->f0x40_16;
        continue_b7:
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < v4);
    }
    v7 = a1->f0x58_16;
    if (v7 != 0) {
        v8 = 8;
        v9 = 0;
        v10 = v7;
        do {
            v11 = *(ptr_u *)(a1->f0x50_64 + v8);
            if (v11 == NULL) goto continue_b15;
            if (v11->f0xa_16 != 0) {
                v12 = v11->f0x0_64;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 16);
            v10 = a1->f0x58_16;
        continue_b15:
            v9 = v9 + 1;
            v8 = v8 + 16;
        } while (v9 < v10);
    }
    v13 = a1->f0x70_16;
    if (v13 != 0) {
        v14 = 8;
        v15 = 0;
        v16 = v13;
        do {
            v17 = *(ptr_u *)(a1->f0x68_64 + v14);
            if (v17 == NULL) goto continue_b23;
            if (v17->f0xa_16 != 0) {
                v18 = v17->f0x0_64;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 16);
            v16 = a1->f0x70_16;
        continue_b23:
            v15 = v15 + 1;
            v14 = v14 + 16;
        } while (v15 < v16);
    }
    if (a1->f0x72_16 != 0) {
        v19 = a1->f0x68_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v20 = a1->f0x50_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
    }
    if (a1->f0x42_16 != 0) {
        v21 = a1->f0x38_64;
        if (v21 != 0) {
            sub_144d9c130(v21); return;
        }
    }
    return;
}

struct s_144ad4bf0_16 *sub_144ad4bf0(void)
{
    struct s_144ad4bf0_16 *v1;

    v1 = (struct s_144ad4bf0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(296, 8);
    if (v1 != NULL) {
        v1->f0x38_64 = 0;
        v1->f0x40_32 = 0;
        v1->f0x30_8 = 1;
        v1->f0x50_64 = 0;
        v1->f0x58_32 = 0;
        v1->f0x48_8 = 1;
        v1->f0x68_64 = 0;
        v1->f0x70_32 = 0;
        v1->f0x60_8 = 1;
    }
    return v1;
}

void sub_144ad4c40(uint64_t a1, struct s_144ad4c40_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x38_64 = 0;
        a2->f0x40_32 = 0;
        a2->f0x30_8 = 1;
        a2->f0x50_64 = 0;
        a2->f0x58_32 = 0;
        a2->f0x48_8 = 1;
        a2->f0x68_64 = 0;
        a2->f0x70_32 = 0;
        a2->f0x60_8 = 1;
    }
    return;
}

void sub_144ad4c70(uint64_t a1, struct s_144ad4a90_0 *a2)
{
    sub_144ad4a90(a2); return;
}
