#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141faa7e0.h"
#include "americas/src/sub_story/game/peds/peds_140155dd0.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/peds/peds_140a02000.h"
#include "americas/src/sub_story/game/network/network_141d29ab0.h"
#include "americas/src/sub_story/game/peds/peds_1427ca870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_14512ad40.h"
#include "americas/src/sub_story/game/peds/peds_14544a0e0.h"

struct s_141faa7e0_0 *sub_141faa7e0(struct s_141faa7e0_0 *a1, struct s_141faa7e0_1 *a2)
{
    bool v1;
    uint32_t v2, v14;
    struct s_14544a0e0_0 *v3, *v16;
    uint64_t v4, v6, v9, v11, v13, v17, v21, v22, v25, v29, v30, v33;
    void *v5, *v7, *v12, *v18, *v20, *v23, *v24, *v26, *v28, *v31, *v32;
    uint16_t v8, v10, v19, v27;
    struct s_14544a0e0_1 *v15;

    a1->f0x0_64 = a2->f0x0_64;
    v1 = (void *)a2 == a1;
    if (!v1) {
        v2 = a1->f0xc_32;
        if (v2 != 0) {
            v3 = (struct s_14544a0e0_0 *)a1->f0x10_64;
            v4 = (uint64_t)v2 * 184;
            v5 = (void *)v3 + 8;
            v6 = 0;
            for (;;) {
                v7 = (void *)v3 + v6;
                v8 = *(uint16_u *)(v7 + 178);
                if (v8 != 0) {
                    sub_140155dd0(*(uint64_u *)(v7 + 168), v8);
                }
                if (*(uint16_u *)(v7 + 154) != 0) {
                    v9 = *(uint64_u *)(v7 + 144);
                    if (v9 != 0) {
                        sub_144d9c130(v9);
                    }
                }
                v10 = *(uint16_u *)(v7 + 130);
                if (v10 != 0) {
                    sub_141d29ab0(*(uint64_u *)(v7 + 120), v10);
                }
                if (*(uint16_u *)(v7 + 106) != 0) {
                    v11 = *(uint64_u *)(v7 + 96);
                    if (v11 != 0) {
                        sub_144d9c130(v11);
                    }
                }
                *(uint32_u *)(v7 + 76) = 0;
                v12 = v7 + 80;
                v13 = *(uint64_u *)v12;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                *(uint32_u *)(v7 + 72) = 0;
                *(uint64_u *)v12 = 0;
                sub_14512ad40(v5 + v6);
                v6 = v6 + 184;
                if (v4 == v6) break;
            }
        }
        a1->f0xc_32 = 0;
        v14 = a2->f0xc_32;
        if (v14 != 0) {
            v15 = (struct s_14544a0e0_1 *)a2->f0x10_64;
            v16 = (struct s_14544a0e0_0 *)a1->f0x10_64;
            if (a1->f0x8_32 < v14) {
                if (v16 != NULL) {
                    sub_144d9c130(v16);
                }
                a1->f0x10_64 = 0;
                a1->f0x8_32 = 0;
                v16 = (struct s_14544a0e0_0 *)sub_144d9c140(8, (uint64_t)v14 * 184);
                a1->f0x10_64 = (uint64_t)v16;
                if (v16 == NULL) {
                    __trap("bp");
                }
                a1->f0x8_32 = v14;
            }
            v17 = (uint64_t)v14 * 184;
            do {
                if (v16 != NULL) {
                    sub_14544a0e0(v16, v15);
                }
                v16 = (void *)v16 + 184;
                v15 = (void *)v15 + 184;
                v17 = v17 - 184;
            } while (v17 != 0);
            a1->f0xc_32 = v14;
        }
        *(uint128_u *)((void *)a1 + 24) = *(uint128_u *)((void *)a2 + 24);
        a1->f0x28_8 = a2->f0x28_8;
        if (v1) {
            a1->f0x40_8 = a2->f0x40_8;
            return a1;
        }
        v18 = (void *)a2 + 48;
        if (a1->f0x38_16 != a2->f0x38_16) {
            v19 = a1->f0x3a_16;
            if (v19 != 0) {
                v20 = (void *)a1->f0x30_64;
                v21 = (uint64_t)((uint32_t)v19 << 3) * 3;
                v22 = 0;
                do {
                    v23 = v20 + v22;
                    *(uint32_u *)(v23 + 12) = 0;
                    v24 = v23 + 16;
                    v25 = *(uint64_u *)v24;
                    if (v25 != 0) {
                        sub_144d9c130(v25);
                    }
                    *(uint32_u *)(v23 + 8) = 0;
                    *(uint64_u *)v24 = 0;
                    v22 = v22 + 24;
                } while (v21 != v22);
                if (v20 != NULL) {
                    sub_144d9c130(v20);
                }
            }
        }
        sub_140a02030((void *)a1 + 48, v18);
        v26 = (void *)a2 + 72;
        a1->f0x40_8 = a2->f0x40_8;
        if (a1->f0x50_16 == a2->f0x50_16) {
            sub_14076b190((void *)a1 + 72, v26);
            return a1;
        }
        v27 = a1->f0x52_16;
        if (v27 == 0) {
            sub_14076b190((void *)a1 + 72, v26);
            return a1;
        }
        v28 = (void *)a1->f0x48_64;
        v29 = (uint64_t)((uint32_t)v27 << 3) * 3;
        v30 = 0;
        do {
            v31 = v28 + v30;
            *(uint32_u *)(v31 + 12) = 0;
            v32 = v31 + 16;
            v33 = *(uint64_u *)v32;
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
            *(uint32_u *)(v31 + 8) = 0;
            *(uint64_u *)v32 = 0;
            v30 = v30 + 24;
        } while (v29 != v30);
        if (v28 != NULL) {
            sub_144d9c130(v28);
        }
        sub_14076b190((void *)a1 + 72, v26);
        return a1;
    }
    *(uint128_u *)((void *)a1 + 24) = *(uint128_u *)((void *)a2 + 24);
    a1->f0x28_8 = a2->f0x28_8;
    a1->f0x40_8 = a2->f0x40_8;
    return a1;
}
