#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b4a500.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"

int32_t sub_143b4a500(struct s_143b4a500_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v7, v12, v14, v16;
    bool v3, v13, v18, v22;
    void *v6;
    uint64_t v8, v9, v10, v11;
    int64_t v15, v17, v19, v20, v21;
    uint64_t local_48;

    v1 = a1->f0xb0_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0xb0_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0xcc_32;
            if (v4 == 0) {
                v5 = 0;
            } else {
                v6 = (void *)a1->f0xd0_64;
                v7 = *(uint32_u *)a2;
                if (v7 == *(uint32_u *)v6) {
                    v5 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                    sub_140323580((void *)a1 + 176);
                    return v5;
                }
                v8 = (uint64_t)v4 - 1;
                v9 = 0;
                for (;;) {
                    if (v8 == v9) {
                        v10 = v4;
                        break;
                    }
                    v10 = v9 + 1;
                    if (v7 == *(uint32_u *)(v6 + (v9 << 2) + 4)) break;
                    v9 = v10;
                }
                v5 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(v10 < v4);
            }
            sub_140323580((void *)a1 + 176);
            return v5;
        }
        v11 = v1;
        v12 = atomic_cas32((uint64_t)&a1->f0xb0_32, v1, v1 + 256);
        v13 = v1 == v12;
        if (v1 != v12) {
            v1 = v13 ? v11 : (uint64_t)v12;
            continue;
        }
        v14 = ((uint32_t)a1->f0xb8_64 >> 7) & 0xffffff;
        if (v14 != 0) {
            v15 = a1->f0xb8_64;
            v16 = v14;
            for (;;) {
                if (v15 < 4294967296) {
                    pause();
                    v15 = a1->f0xb8_64;
                } else {
                    v17 = atomic_cas64((uint64_t)&a1->f0xb8_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                    v18 = v15 == v17;
                    v19 = v18 ? v15 : v17;
                    if (v15 == v19) goto L_b17;
                    v15 = v19;
                }
                if (v16 == 1) break;
                v16 = v16 - 1;
            }
        }
        v20 = a1->f0xb8_64;
        do {
            local_48 = v20;
            for (; v20 <= 4294967295; v20 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 184, 1, &local_48) != 0) goto L_b17;
            }
            v21 = atomic_cas64((uint64_t)&a1->f0xb8_64, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
            v22 = v20 == v21;
            v20 = v22 ? v20 : v21;
        } while (local_48 != (uint64_t)v20);
    L_b17:
        v1 = v11;
    }
}
