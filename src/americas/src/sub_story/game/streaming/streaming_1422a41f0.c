#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a41f0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a43e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1422a41f0(struct s_1422a41f0_0 *a1)
{
    uint64_t v1, v4, v5, v8, v9, v12, v19, v20, v23, v24, v26, v27, v28, v29;
    uint16_t v2, v7, v10, v21;
    void *v3, *v6, *v14, *v16, *v22, *v25;
    struct s_1422a41f0_32 *v11, *v13;
    uint32_t v15, v17, v18;

    if (a1->f0x1aa_16 != 0) {
        v1 = a1->f0x1a0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = a1->f0x192_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x188_64;
        v4 = (uint64_t)((uint32_t)v2 << 3) * 3;
        v5 = 0;
        do {
            v6 = v3 + v5;
            v7 = *(uint16_u *)(v6 + 18);
            if (v7 != 0) {
                sub_1422a43e0(*(uint64_u *)(v6 + 8), v7);
            }
            v5 = v5 + 24;
        } while (v4 != v5);
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0x17a_16 != 0) {
        v8 = a1->f0x170_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (a1->f0x162_16 != 0) {
        v9 = a1->f0x158_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    v10 = a1->f0x14a_16;
    if (v10 != 0) {
        v11 = (struct s_1422a41f0_32 *)a1->f0x140_64;
        v12 = ((uint32_t)v10 << 5) + (uint64_t)v11;
        v13 = v11;
        do {
            v14 = (void *)v13->f0x10_64;
            v15 = v13->f0xc_32;
            v16 = v14;
            v17 = v15;
            while (v17 != 0) {
                if (*(uint32_u *)v16 != 0) {
                    v18 = v17 - 1;
                    *(uint32_u *)v16 = 0;
                    v13->f0xc_32 = v18;
                    v17 = v18;
                }
                v16 = v16 + 4;
            }
            if (v14 != NULL) {
                sub_144d9c130(v14);
            }
            v13->f0x8_32 = 0;
            v13->f0x10_64 = 0;
            v13 = (void *)v13 + 32;
        } while ((uint64_t)v13 != v12);
        if (v11 != NULL) {
            sub_144d9c130(v11);
        }
    }
    if (a1->f0x10a_16 != 0) {
        v19 = a1->f0x100_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    if (a1->f0xfa_16 != 0) {
        v20 = a1->f0xf0_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
    }
    v21 = a1->f0xd2_16;
    if (v21 != 0) {
        v22 = (void *)a1->f0xc8_64;
        v23 = (uint64_t)((uint32_t)v21 << 3) * 5;
        v24 = 0;
        do {
            v25 = v22 + v24;
            if (*(uint16_u *)(v25 + 34) != 0) {
                v26 = *(uint64_u *)(v25 + 24);
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
            }
            if (*(uint16_u *)(v25 + 18) == 0) goto continue_b42;
            v27 = *(uint64_u *)(v25 + 8);
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
        continue_b42:
            v24 = v24 + 40;
        } while (v23 != v24);
        if (v22 != NULL) {
            sub_144d9c130(v22);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v28 = a1->f0x20_64;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
    }
    if (a1->f0x12_16 != 0) {
        v29 = a1->f0x8_64;
        if (v29 != 0) {
            sub_144d9c130(v29); return;
        }
    }
    return;
}
