#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141922770.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/peds/peds_141922310.h"
#include "americas/src/sub_story/game/peds/peds_141922a40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_141922770(struct s_141922770_0 *a1)
{
    uint16_t v1, v2, v9, v10, v17;
    void *v3, *v6, *v14, *v15, *v21, *v26;
    struct s_141922770_32 *v4;
    struct s_141922770_33 *v5;
    v256_t v7;
    uint8_t v8;
    struct s_141922770_34 *v11, *v18;
    uint64_t v12, v13, v16, v19, v20, v23, v27, v28, v29;
    struct s_141922770_35 *v22;
    uint32_t v24, v25;

    v1 = *(uint16_u *)&g_14a9d61c0;
    v2 = a1->f0x8_16;
    if (v1 == v2) {
        v3 = (void *)(uint64_t)v1;
        v4 = *(ptr_u *)&g_14a9d61b8;
    } else {
        *(uint16_u *)&g_14a9d61c0 = v2;
        *(uint16_u *)&g_14a9d61c2 = v2;
        if (v2 == 0) {
            *(uint64_u *)&g_14a9d61b8 = 0;
            return v1;
        }
        v4 = (struct s_141922770_32 *)sub_1419229f0(v2);
        *(ptr_u *)&g_14a9d61b8 = v4;
        v3 = (void *)(uint64_t)*(uint16_u *)&g_14a9d61c0;
    }
    if ((uint16_t)(uint64_t)v3 == 0) {
        return (uint64_t)v3;
    }
    v5 = (struct s_141922770_33 *)a1->f0x0_64;
    v6 = (void *)v5 + ((uint32_t)((uint64_t)(uint16_t)(uint64_t)v3 * 5) << 4);
    v3 = v6;
    do {
        v7 = *(v256_u *)v5;
        *(v256_u *)((void *)v4 + 16) = *(v256_u *)((void *)v5 + 16);
        *(v256_u *)v4 = v7;
        v8 = v5->f0x30_8;
        v4->f0x30_8 = v8;
        if ((void *)v4 == v5) {
            v3 = (void *)(((uint64_t)v3 & 0xffffffffffffff00) | v8);
            goto continue_b19;
        }
        v9 = v4->f0x40_16;
        if (v9 != v5->f0x40_16) {
            v10 = v4->f0x42_16;
            if (v10 != 0) {
                v11 = (struct s_141922770_34 *)v4->f0x38_64;
                v12 = (uint64_t)((uint32_t)v10 << 3) * 3;
                v13 = 0;
                do {
                    v14 = (void *)v11 + v13;
                    *(uint32_u *)(v14 + 12) = 0;
                    v15 = v14 + 16;
                    v16 = *(uint64_u *)v15;
                    if (v16 != 0) {
                        sub_144d9c130(v16);
                    }
                    *(uint32_u *)(v14 + 8) = 0;
                    *(uint64_u *)v15 = 0;
                    v13 = v13 + 24;
                } while (v12 != v13);
                if (v11 != NULL) {
                    sub_144d9c130(v11);
                }
            }
            v17 = v5->f0x40_16;
            if (v4->f0x40_16 == v17) {
                v3 = (void *)(uint64_t)v17;
                v18 = (struct s_141922770_34 *)v4->f0x38_64;
            } else {
                v4->f0x40_16 = v17;
                v4->f0x42_16 = v17;
                if (v17 == 0) {
                    v4->f0x38_64 = 0;
                    v3 = (void *)(uint64_t)v17;
                    goto continue_b19;
                }
                v19 = (uint64_t)((uint32_t)v17 << 3) * 3;
                v18 = (struct s_141922770_34 *)sub_144d9c140(8, v19);
                v20 = 0;
                do {
                    v21 = (void *)v18 + v20;
                    if (v21 != NULL) {
                        *(uint32_u *)v21 = 0;
                        *(uint128_u *)(v21 + 8) = 0;
                    }
                    v20 = v20 + 24;
                } while (v19 != v20);
                v4->f0x38_64 = (uint64_t)v18;
                v3 = (void *)(uint64_t)v4->f0x40_16;
            }
        } else {
            v3 = (void *)(uint64_t)v9;
            v18 = (struct s_141922770_34 *)v4->f0x38_64;
        }
        if ((uint16_t)(uint64_t)v3 == 0) goto continue_b19;
        v22 = (struct s_141922770_35 *)v5->f0x38_64;
        v23 = (uint64_t)((uint32_t)(uint16_t)(uint64_t)v3 << 3) * 3;
        do {
            v24 = v22->f0x0_32;
            v18->f0x0_32 = v24;
            if ((void *)v22 == v18) {
                v3 = (void *)(uint64_t)v24;
                goto continue_b18;
            }
            v18->f0xc_32 = 0;
            v25 = v22->f0xc_32;
            if (v25 == 0) {
                v3 = (void *)(uint64_t)v24;
                goto continue_b18;
            }
            v26 = (void *)v22->f0x10_64;
            v27 = (uint64_t)v25 << 2;
            if (v18->f0x8_32 < v25) {
                v28 = v18->f0x10_64;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                v18->f0x10_64 = 0;
                v18->f0x8_32 = 0;
                v29 = sub_144d9c140(4, v27);
                v18->f0x10_64 = v29;
                if (v29 == 0) {
                    __trap("bp");
                }
                v18->f0x8_32 = v25;
            }
            v3 = (void *)memcpy(v18->f0x10_64, v26, v27);
            v18->f0xc_32 = v25;
        continue_b18:
            v22 = (void *)v22 + 24;
            v18 = (void *)v18 + 24;
            v23 = v23 - 24;
        } while (v23 != 0);
    continue_b19:
        v5 = (void *)v5 + 80;
        v4 = (void *)v4 + 80;
    } while (v5 != v6);
    return (uint64_t)v3;
}

void *sub_1419229f0(uint32_t a1)
{
    uint64_t v1, v2, v4;
    void *v3, *v5;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 4) + (v1 << 6);
        v3 = (void *)sub_144d9c140(16, v2);
        v4 = 0;
        for (;;) {
            v5 = v3 + v4;
            if (v5 != NULL) {
                sub_141922a40(v5);
            }
            v4 = v4 + 80;
            if (v2 == v4) {
                return v3;
            }
        }
    }
    return NULL;
}
