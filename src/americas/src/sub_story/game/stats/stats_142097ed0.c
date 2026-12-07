#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142097ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/stats/stats_1414eb1c0.h"
#include "americas/src/sub_story/game/script/script_141b6a960.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcda90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142097ed0(struct s_142097ed0_0 *a1, struct s_142097ed0_1 *a2)
{
    uint16_t v1, v2, v7, v10, v11, v12, v14, v15, v21, v22, v23, v24;
    uint64_t v3, v5, v9, v16, v17, v25, v26, v28, v29;
    struct s_142097ed0_32 *v4;
    void *v6, *v18, *v20, *v27;
    struct s_142097ed0_33 *v8;
    struct s_142097ed0_34 *v13;
    struct s_142097ed0_35 *v19;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 != v2) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v3 = (uint32_t)v2 << 4;
        v4 = (struct s_142097ed0_32 *)sub_144d9c140(8, v3);
        v5 = 0;
        do {
            v6 = (void *)v4 + v5;
            if (v6 != NULL) {
                *(uint64_u *)v6 = 0;
                *(uint32_u *)(v6 + 8) = 0;
            }
            v5 = v5 + 16;
        } while (v3 != v5);
        a1->f0x0_64 = (uint64_t)v4;
        v7 = a1->f0x8_16;
    } else {
        v7 = v1;
        v4 = (struct s_142097ed0_32 *)a1->f0x0_64;
    }
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_142097ed0_33 *)a2->f0x0_64;
    v9 = ((uint32_t)v7 << 4) + (uint64_t)v8;
    for (;;) {
        if ((void *)v4 == v8) goto continue_b32;
        v10 = v4->f0x8_16;
        v11 = v8->f0x8_16;
        if (v10 == v11) {
            v12 = v10;
            v13 = (struct s_142097ed0_34 *)v4->f0x0_64;
        } else {
            v14 = v4->f0xa_16;
            if (v14 != 0) {
                sub_141b6a960(v4->f0x0_64, v14);
                v12 = v4->f0x8_16;
                v15 = v8->f0x8_16;
            } else {
                v12 = v10;
                v15 = v11;
            }
            if (v12 == v15) {
                v13 = (struct s_142097ed0_34 *)v4->f0x0_64;
            } else {
                v4->f0x8_16 = v15;
                v4->f0xa_16 = v15;
                if (v15 == 0) {
                    v4->f0x0_64 = 0;
                    goto continue_b32;
                }
                v16 = (uint64_t)((uint32_t)v15 << 3) * 3;
                v13 = (struct s_142097ed0_34 *)sub_144d9c140(8, v16);
                v17 = 0;
                do {
                    v18 = (void *)v13 + v17;
                    if (v18 != NULL) {
                        *(uint32_u *)v18 = 0;
                        *(uint64_u *)(v18 + 8) = 0;
                        *(uint32_u *)(v18 + 16) = 0;
                    }
                    v17 = v17 + 24;
                } while (v16 != v17);
                v4->f0x0_64 = (uint64_t)v13;
                v12 = v4->f0x8_16;
            }
        }
        if (v12 == 0) goto continue_b32;
        v19 = (struct s_142097ed0_35 *)v8->f0x0_64;
        v20 = (void *)v19 + (uint64_t)v12 * 24;
        do {
            v13->f0x0_32 = v19->f0x0_32;
            if ((void *)v13 == v19) goto continue_b31;
            v21 = v13->f0x10_16;
            v22 = v19->f0x10_16;
            if (v21 == v22 || v13->f0x12_16 == 0) {
                v23 = v21;
                v24 = v22;
            } else {
                v25 = v13->f0x8_64;
                if (v25 == 0) {
                    v23 = v21;
                    v24 = v22;
                } else {
                    sub_144d9c130(v25);
                    v23 = v13->f0x10_16;
                    v24 = v19->f0x10_16;
                }
            }
            if (v23 == v24) {
                v26 = v13->f0x8_64;
            } else {
                v13->f0x10_16 = v24;
                v13->f0x12_16 = v24;
                if (v24 == 0) {
                    v13->f0x8_64 = 0;
                    goto continue_b31;
                }
                v26 = sub_144d9c140(8, (uint32_t)v24 << 3);
                v13->f0x8_64 = v26;
                v24 = v13->f0x10_16;
            }
            if (v24 == 0) goto continue_b31;
            v27 = (void *)v19->f0x8_64;
            v28 = (uint32_t)v24 << 3;
            v29 = 0;
            do {
                *(uint64_u *)(v26 + v29) = *(uint64_u *)(v27 + v29);
                v29 = v29 + 8;
            } while (v28 != v29);
        continue_b31:
            v19 = (void *)v19 + 24;
            v13 = (void *)v13 + 24;
        } while (v19 != v20);
    continue_b32:
        v8 = (void *)v8 + 16;
        if ((uint64_t)v8 == v9) {
            return;
        }
        v4 = (void *)v4 + 16;
    }
}
