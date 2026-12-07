#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c20c0.h"
#include "americas/src/sub_story/game/network/network_1414d8730.h"
#include "americas/src/sub_story/game/physics/physics_1416aa870.h"
#include "americas/src/sub_story/game/audio/audio_14194db30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1431c2260_0 *sub_1431c20c0(void)
{
    struct s_1431c2260_0 *v1;

    v1 = (struct s_1431c2260_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        sub_1431c2260(v1);
    }
    return v1;
}

void sub_1431c20f0(uint64_t a1, struct s_1431c2260_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1431c2260(a2); return;
}

void sub_1431c2100(uint64_t a1, struct s_1431c2110_0 *a2)
{
    sub_1431c2110(a2); return;
}

void sub_1431c2110(struct s_1431c2110_0 *a1)
{
    uint16_t v1, v3, v6, v8, v12, v14;
    uint64_t v2, v5, v7, v10, v11, v13, v16, v17, v18;
    void *v4, *v15;
    struct s_1431c2110_32 *v9;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 3)(v4, 1);
                v3 = a1->f0x8_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = a1->f0x0_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    v6 = a1->f0x18_16;
    if (v6 != 0) {
        v7 = 0;
        v8 = v6;
        do {
            v9 = *(ptr_u *)(a1->f0x10_64 + (v7 << 3));
            if (v9 == NULL) goto continue_b14;
            if (v9->f0x12_16 != 0) {
                v10 = v9->f0x8_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 32);
            v8 = a1->f0x18_16;
        continue_b14:
            v7 = v7 + 1;
        } while (v7 < v8);
    }
    v11 = a1->f0x10_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    v12 = a1->f0x28_16;
    if (v12 != 0) {
        v13 = 0;
        v14 = v12;
        do {
            v15 = *(ptr_u *)(a1->f0x20_64 + (v13 << 3));
            if (v15 != NULL) {
                VCALL(v15, 3)(v15, 1);
                v14 = a1->f0x28_16;
            }
            v13 = v13 + 1;
        } while (v13 < v14);
    }
    v16 = a1->f0x20_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    if (a1->f0x1a_16 != 0) {
        v17 = a1->f0x10_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    if (a1->f0xa_16 != 0) {
        v18 = a1->f0x0_64;
        if (v18 != 0) {
            sub_144d9c130(v18); return;
        }
    }
    return;
}

struct s_1431c2260_0 *sub_1431c2260(struct s_1431c2260_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    return a1;
}
