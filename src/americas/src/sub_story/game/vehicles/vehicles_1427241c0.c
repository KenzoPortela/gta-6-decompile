#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427241c0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/physics/physics_1416aa870.h"
#include "americas/src/sub_story/game/text/text_141bef5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa5160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1427244a0_0 *sub_1427241c0(void)
{
    struct s_1427244a0_0 *v1;

    v1 = (struct s_1427244a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 8);
    if (v1 != NULL) {
        sub_1427244a0(v1);
    }
    return v1;
}

void sub_1427241f0(uint64_t a1, struct s_1427244a0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1427244a0(a2); return;
}

void sub_142724200(uint64_t a1, struct s_142724200_1 *a2)
{
    struct s_1403c9020_0 *v1;
    uint32_t v2, v5;
    uint64_t v3, v6, v9, v10, v11, v13, v14, v15, v17, v18, v19, v21, v22, v23, v26, v29, v30, v31, v33,
        v34, v35, v37, v38, v39;
    struct s_1403c9020_0 *v4;
    void *v7;
    uint16_t v8, v12, v16, v20, v24, v28, v32, v36;
    struct s_142724200_32 *v25, *v27;

    v1 = (struct s_1403c9020_0 *)a2->f0x98_64;
    v2 = a2->f0x94_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 24;
        do {
            sub_1403c9020(v1);
            v1 = (void *)v1 + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (struct s_1403c9020_0 *)a2->f0x98_64;
    }
    a2->f0x94_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x90_32 = 0;
    a2->f0x98_64 = 0;
    v4 = (struct s_1403c9020_0 *)a2->f0x88_64;
    v5 = a2->f0x84_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 4;
        do {
            sub_1403c9020(v4);
            v4 = (void *)v4 + 16;
            v6 = v6 - 16;
        } while (v6 != 0);
        v4 = (struct s_1403c9020_0 *)a2->f0x88_64;
    }
    a2->f0x84_32 = 0;
    v7 = (void *)a2 + 112;
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    a2->f0x80_32 = 0;
    a2->f0x88_64 = 0;
    sub_141fa5160(v7);
    v8 = a2->f0x6a_16;
    if (v8 != 0) {
        v9 = a2->f0x60_64;
        v10 = (uint32_t)v8 << 4;
        v11 = 0;
        do {
            sub_1403c9020(v9 + v11);
            v11 = v11 + 16;
        } while (v10 != v11);
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    v12 = a2->f0x5a_16;
    if (v12 != 0) {
        v13 = a2->f0x50_64;
        v14 = (uint32_t)v12 << 4;
        v15 = 0;
        do {
            sub_1403c9020(v13 + v15);
            v15 = v15 + 16;
        } while (v14 != v15);
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    v16 = a2->f0x4a_16;
    if (v16 != 0) {
        v17 = a2->f0x40_64;
        v18 = (uint64_t)v16 * 176;
        v19 = 0;
        do {
            sub_141bef5e0(v17 + v19);
            v19 = v19 + 176;
        } while (v18 != v19);
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    v20 = a2->f0x3a_16;
    if (v20 != 0) {
        v21 = a2->f0x30_64;
        v22 = (uint64_t)v20 * 0xffffffffffffff40;
        v23 = 128;
        for (;;) {
            sub_1403c9020(v21 + v23);
            if (v22 + v23 != -64) {
                v23 = v23 + 192;
            } else {
                break;
            }
        }
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
    }
    v24 = a2->f0x2a_16;
    if (v24 != 0) {
        v25 = (struct s_142724200_32 *)a2->f0x20_64;
        v26 = (uint64_t)v24 * 24 + (uint64_t)v25;
        v27 = v25;
        do {
            v28 = v27->f0x12_16;
            if (v28 == 0) goto continue_b39;
            v29 = v27->f0x8_64;
            v30 = (uint64_t)v28 * 0xffffffffffffff40;
            v31 = 128;
            for (;;) {
                sub_1403c9020(v29 + v31);
                if (v30 + v31 != -64) {
                    v31 = v31 + 192;
                } else {
                    break;
                }
            }
            if (v29 != 0) {
                sub_144d9c130(v29);
            }
        continue_b39:
            v27 = (void *)v27 + 24;
        } while ((uint64_t)v27 != v26);
        if (v25 != NULL) {
            sub_144d9c130(v25);
        }
    }
    v32 = a2->f0x1a_16;
    if (v32 != 0) {
        v33 = a2->f0x10_64;
        v34 = (uint32_t)v32 << 4;
        v35 = 0;
        do {
            sub_1403c9020(v33 + v35);
            v35 = v35 + 16;
        } while (v34 != v35);
        if (v33 != 0) {
            sub_144d9c130(v33);
        }
    }
    v36 = a2->f0xa_16;
    if (v36 == 0) {
        return;
    }
    v37 = a2->f0x0_64;
    v38 = (uint32_t)v36 << 4;
    v39 = 0;
    do {
        sub_1403c9020(v37 + v39);
        v39 = v39 + 16;
    } while (v38 != v39);
    if (v37 != 0) {
        sub_144d9c130(v37); return;
    }
    return;
}

struct s_1427244a0_0 *sub_1427244a0(struct s_1427244a0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    *(v256_u *)((void *)a1 + 112) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 128) = v256(0, 0, 0, 0);
    return a1;
}
