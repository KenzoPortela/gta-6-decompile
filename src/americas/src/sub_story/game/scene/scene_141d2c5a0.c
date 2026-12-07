#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141d2c5a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/audio/audio_14181bc40.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad0500.h"

void sub_141d2c5a0(struct s_141d2c5a0_0 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v8, v15, v18, v20, v22;
    bool v3, v16, v19, v24, v28;
    void *v5, *v13;
    uint64_t v9, v10, v11, v12, v14, v17;
    int64_t v21, v23, v25, v26, v27;
    uint64_t local_48;

    v1 = a1->f0x80_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x80_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x60_32;
            v5 = (void *)a1->f0x68_64;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v4 & 0xfffffff) * 400;
            v10 = (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf) * 24;
            if (v10 == v9) {
                sub_140323580((void *)a1 + 128); return;
            }
            v11 = v9 + 16;
            v12 = v10 + 16;
            do {
                v13 = v5 + v12;
                v14 = sub_142ad1940(*(uint32_u *)v13);
                sub_142ad1bd0(*(uint32_u *)v13, (uint8_t)v14);
                if (v7 == v6) {
                    v15 = v6;
                    goto continue_b33;
                }
                v15 = v7 + 1;
                for (;;) {
                    v16 = v15 == v6;
                    if (v15 >= v6) {
                        if (v16) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v15 >> 4) * 400 + (v15 & 0xf)))) goto continue_b33;
                    v15 = v15 + 1;
                }
                v15 = v6;
            continue_b33:
                v12 = (uint64_t)(v15 >> 4) * 400 + (v15 & 0xf) * 24 + 16;
                v7 = v15;
            } while (v12 != v11);
            sub_140323580((void *)a1 + 128); return;
        }
        v17 = v1;
        v18 = atomic_cas32((uint64_t)&a1->f0x80_32, v1, v1 + 256);
        v19 = v1 == v18;
        if (v1 != v18) {
            v1 = v19 ? v17 : (uint64_t)v18;
            continue;
        }
        v20 = ((uint32_t)a1->f0x88_64 >> 7) & 0xffffff;
        if (v20 != 0) {
            v21 = a1->f0x88_64;
            v22 = v20;
            for (;;) {
                if (v21 < 4294967296) {
                    pause();
                    v21 = a1->f0x88_64;
                } else {
                    v23 = atomic_cas64((uint64_t)&a1->f0x88_64, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
                    v24 = v21 == v23;
                    v25 = v24 ? v21 : v23;
                    if (v21 == v25) goto L_b17;
                    v21 = v25;
                }
                if (v22 == 1) break;
                v22 = v22 - 1;
            }
        }
        v26 = a1->f0x88_64;
        do {
            local_48 = v26;
            for (; v26 <= 4294967295; v26 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 136, 1, &local_48) != 0) goto L_b17;
            }
            v27 = atomic_cas64((uint64_t)&a1->f0x88_64, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
            v28 = v26 == v27;
            v26 = v28 ? v26 : v27;
        } while (local_48 != (uint64_t)v26);
    L_b17:
        v1 = v17;
    }
}
