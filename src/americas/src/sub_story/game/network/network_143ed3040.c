#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ed3040.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_143ed3230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143ed3040(uint64_t a1, struct s_143ed3040_1 *a2)
{
    uint16_t v1, v5, v9, v13, v17, v22, v26, v30;
    uint64_t v2, v3, v4, v7, v10, v11, v12, v14, v15, v16, v19, v20, v24, v27, v28, v29, v32, v33;
    struct s_143ed3040_32 *v6, *v8;
    void *v18, *v21, *v31, *v34;
    struct s_143ed3040_33 *v23, *v25;

    v1 = a2->f0x4a_16;
    if (v1 != 0) {
        v2 = a2->f0x40_64;
        v3 = (uint64_t)v1 * 440;
        v4 = 0;
        do {
            sub_143ed3230(v2 + v4);
            v4 = v4 + 440;
        } while (v3 != v4);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v5 = a2->f0x3a_16;
    if (v5 != 0) {
        v6 = (struct s_143ed3040_32 *)a2->f0x30_64;
        v7 = (uint64_t)v5 * 48 + (uint64_t)v6;
        v8 = v6;
        do {
            v9 = v8->f0x2a_16;
            if (v9 != 0) {
                v10 = v8->f0x20_64;
                v11 = (uint32_t)v9 << 4;
                v12 = 0;
                do {
                    sub_1403c9020(v10 + v12);
                    v12 = v12 + 16;
                } while (v11 != v12);
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            }
            v13 = v8->f0x1a_16;
            if (v13 == 0) goto continue_b17;
            v14 = v8->f0x10_64;
            v15 = (uint32_t)v13 << 4;
            v16 = 0;
            do {
                sub_1403c9020(v14 + v16);
                v16 = v16 + 16;
            } while (v15 != v16);
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
        continue_b17:
            sub_1403c9020(v8);
            v8 = (void *)v8 + 48;
        } while ((uint64_t)v8 != v7);
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
    }
    v17 = a2->f0x2a_16;
    if (v17 != 0) {
        v18 = (void *)a2->f0x20_64;
        v19 = (uint64_t)v17 * 728;
        v20 = 0;
        do {
            v21 = v18 + v20;
            VCALL(v21, 0)(v21, 0);
            v20 = v20 + 728;
        } while (v19 != v20);
        if (v18 != NULL) {
            sub_144d9c130(v18);
        }
    }
    v22 = a2->f0x1a_16;
    if (v22 != 0) {
        v23 = (struct s_143ed3040_33 *)a2->f0x10_64;
        v24 = ((uint32_t)v22 << 5) + (uint64_t)v23;
        v25 = v23;
        do {
            v26 = v25->f0x1a_16;
            if (v26 == 0) goto continue_b32;
            v27 = v25->f0x10_64;
            v28 = (uint32_t)v26 << 4;
            v29 = 0;
            do {
                sub_1403c9020(v27 + v29);
                v29 = v29 + 16;
            } while (v28 != v29);
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
        continue_b32:
            sub_1403c9020(v25);
            v25 = (void *)v25 + 32;
        } while ((uint64_t)v25 != v24);
        if (v23 != NULL) {
            sub_144d9c130(v23);
        }
    }
    v30 = a2->f0xa_16;
    if (v30 == 0) {
        return;
    }
    v31 = (void *)a2->f0x0_64;
    v32 = (uint64_t)v30 * 728;
    v33 = 0;
    do {
        v34 = v31 + v33;
        VCALL(v34, 0)(v34, 0);
        v33 = v33 + 728;
    } while (v32 != v33);
    if (v31 != NULL) {
        sub_144d9c130(v31); return;
    }
    return;
}
