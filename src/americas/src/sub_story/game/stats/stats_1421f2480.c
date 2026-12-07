#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1421f2480.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/renderer/renderer_14049d9d0.h"
#include "americas/src/sub_story/game/stats/stats_1421f2350.h"

int32_t sub_1421f2480(void)
{
    struct s_1421f2480_32 *v1;
    uint32_t v2, v3, v5, v7, v9, v11;
    bool v4, v8, v13, v17;
    uint64_t v6;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_40;

    v1 = *(ptr_u *)&g_14aae3868;
    v2 = v1->f0xb0_32;
    for (;;) {
        if ((v2 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)&v1->f0xb0_32, v2, v2 + 1);
            v4 = v2 == v3;
            if (v2 == v3) {
                v5 = ((uint64_t)&local_40 & 0xffffffffffffff00) | (uint8_t)((int32_t)v1->f0xcc_32 > 0);
                sub_140323580((void *)v1 + 176);
                return v5;
            }
            v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
        } else {
            v6 = v2;
            v7 = atomic_cas32((uint64_t)&v1->f0xb0_32, v2, v2 + 256);
            v8 = v2 == v7;
            if (v2 != v7) {
                v2 = v8 ? v6 : (uint64_t)v7;
                continue;
            }
            v9 = ((uint32_t)v1->f0xb8_64 >> 7) & 0xffffff;
            if (v9 != 0) {
                v10 = v1->f0xb8_64;
                v11 = v9;
                for (;;) {
                    if (v10 < 4294967296) {
                        pause();
                        v10 = v1->f0xb8_64;
                    } else {
                        v12 = atomic_cas64((uint64_t)&v1->f0xb8_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                        v13 = v10 == v12;
                        v14 = v13 ? v10 : v12;
                        if (v10 == v14) goto L_b17;
                        v10 = v14;
                    }
                    if (v11 == 1) break;
                    v11 = v11 - 1;
                }
            }
            v15 = v1->f0xb8_64;
            do {
                local_40 = v15;
                for (; v15 <= 4294967295; v15 = local_40) {
                    if ((uint8_t)sub_140006180((void *)v1 + 184, 1, &local_40) != 0) goto L_b17;
                }
                v16 = atomic_cas64((uint64_t)&v1->f0xb8_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                v17 = v15 == v16;
                v15 = v17 ? v15 : v16;
            } while (local_40 != (uint64_t)v15);
        L_b17:
            v2 = v6;
        }
    }
}
