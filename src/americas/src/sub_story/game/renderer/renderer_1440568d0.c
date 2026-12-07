#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1440568d0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/system/system_141946160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1440568d0(struct s_1440568d0_0 *a1, uint32_t a2)
{
    struct s_1440568d0_32 *v1, *v2, *v5, *v6, *v26;
    uint64_t v3, v4, v8, v10, v14, v16, v19, v20, v23, v25, v27, v29, v30, v31;
    uint16_t v7, v12, v15, v17, v24, v28;
    struct s_14047eb00_0 *v9, *v13;
    void *v11, *v18;
    v256_t v21, v22;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_1440568d0_32 *)a1->f0x0_64;
    v2 = (struct s_1440568d0_32 *)sub_144d9c140(8, 2304);
    v3 = a2;
    if (a2 != 0) {
        local_5c = a2;
        local_48 = (uint64_t)a1;
        local_58 = v3;
        local_50 = (uint64_t)v1;
        v4 = v3 * 144 + (uint64_t)v1;
        v5 = v2;
        v6 = v1;
        do {
            if (v5 == NULL) goto continue_b13;
            v5->f0x0_64 = v6->f0x0_64;
            v5->f0x8_64 = 0;
            v5->f0x10_32 = 0;
            v7 = v6->f0x10_16;
            if (v7 != 0) {
                v5->f0x10_16 = v7;
                v5->f0x12_16 = v7;
                v8 = (uint32_t)v7 << 4;
                v9 = (struct s_14047eb00_0 *)sub_144d9c140(8, v8);
                v10 = 0;
                do {
                    v11 = (void *)v9 + v10;
                    if (v11 != NULL) {
                        sub_1401bd1f0(v11, 0, 0);
                    }
                    v10 = v10 + 16;
                } while (v8 != v10);
                v5->f0x8_64 = (uint64_t)v9;
                v12 = v5->f0x10_16;
                if (v12 != 0) {
                    v13 = (struct s_14047eb00_0 *)v6->f0x8_64;
                    v14 = (uint32_t)v12 << 4;
                    do {
                        sub_14047eb00(v9, v13);
                        v9 = (void *)v9 + 16;
                        v13 = (void *)v13 + 16;
                        v14 = v14 - 16;
                    } while (v14 != 0);
                }
            }
            v5->f0x18_64 = 0;
            v5->f0x20_32 = 0;
            v15 = v6->f0x20_16;
            if (v15 != 0) {
                v5->f0x20_16 = v15;
                v5->f0x22_16 = v15;
                v16 = sub_144d9c140(8, (uint32_t)v15 << 3);
                v5->f0x18_64 = v16;
                v17 = v5->f0x20_16;
                if (v17 != 0) {
                    v18 = (void *)v6->f0x18_64;
                    v19 = (uint32_t)v17 << 3;
                    v20 = 0;
                    for (;;) {
                        *(uint64_u *)(v16 + v20) = *(uint64_u *)(v18 + v20);
                        v20 = v20 + 8;
                        if (v19 == v20) break;
                    }
                }
            }
            v5->f0x85_64 = v6->f0x85_64;
            v21 = *(v256_u *)((void *)v6 + 40);
            v22 = *(v256_u *)((void *)v6 + 72);
            *(v256_u *)((void *)v5 + 104) = *(v256_u *)((void *)v6 + 104);
            *(v256_u *)((void *)v5 + 72) = v22;
            *(v256_u *)((void *)v5 + 40) = v21;
        continue_b13:
            v6 = (void *)v6 + 144;
            v5 = (void *)v5 + 144;
        } while ((uint64_t)v6 != v4);
        if (a2 == 16) goto L_b23;
    }
    v23 = (v3 << 4) + (v3 << 7);
    do {
        if (v2 != NULL) {
            sub_141946160((void *)v2 + v23);
        }
        v23 = v23 + 144;
    } while (v23 != 2304);
L_b23:
    v24 = a1->f0xa_16;
    if (v24 != 0) {
        v25 = ((uint32_t)((uint64_t)v24 * 9) << 4) + (uint64_t)v1;
        v26 = v1;
        do {
            if (v26->f0x22_16 != 0) {
                v27 = v26->f0x18_64;
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
            }
            v28 = v26->f0x12_16;
            if (v28 == 0) goto continue_b33;
            v29 = v26->f0x8_64;
            v30 = (uint32_t)v28 << 4;
            v31 = 0;
            do {
                sub_1403c9020(v29 + v31);
                v31 = v31 + 16;
            } while (v30 != v31);
            if (v29 != 0) {
                sub_144d9c130(v29);
            }
        continue_b33:
            v26 = (void *)v26 + 144;
        } while ((uint64_t)v26 != v25);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = 16;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}
