#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fd44a0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/physics/physics_1447b60e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140fd44a0(struct s_140fd44a0_0 *a1)
{
    struct s_140fd44a0_33 *v1;
    uint64_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    struct s_140fd44a0_32 *v4;

    if ((a1->f0xf0_8 & 1) == 0) {
        v1 = (struct s_140fd44a0_33 *)a1->f0xd8_64;
        if (v1 != NULL) {
            v1->f0x2c_32 = 0;
            v2 = v1->f0x30_64;
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
            v1->f0x28_32 = 0;
            v1->f0x30_64 = 0;
            v1->f0x14_32 = 0;
            v3 = v1->f0x18_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
            v1->f0x10_32 = 0;
            v1->f0x18_64 = 0;
            sub_1447b60e0(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
        a1->f0xd8_64 = 0;
    }
    v4 = (struct s_140fd44a0_32 *)a1->f0xe0_64;
    if (v4 != NULL) {
        if (v4->f0x2a_16 != 0) {
            v5 = v4->f0x20_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        if (v4->f0x1a_16 != 0) {
            v6 = v4->f0x10_64;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
        if (v4->f0xa_16 != 0) {
            v7 = v4->f0x0_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 48);
    }
    a1->f0xe0_64 = 0;
    if (a1->f0xba_16 != 0) {
        v8 = a1->f0xb0_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (a1->f0xaa_16 != 0) {
        v9 = a1->f0xa0_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (a1->f0x9a_16 != 0) {
        v10 = a1->f0x90_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (a1->f0x8a_16 != 0) {
        v11 = a1->f0x80_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (a1->f0x7a_16 != 0) {
        v12 = a1->f0x70_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    if (a1->f0x6a_16 != 0) {
        v13 = a1->f0x60_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v14 = a1->f0x50_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    if (a1->f0x4a_16 != 0) {
        v15 = a1->f0x40_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    if (a1->f0x3a_16 != 0) {
        v16 = a1->f0x30_64;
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
    if (a1->f0x1a_16 != 0) {
        v18 = a1->f0x10_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    if (a1->f0xa_16 != 0) {
        v19 = a1->f0x0_64;
        if (v19 != 0) {
            sub_144d9c130(v19); return;
        }
    }
    return;
}
