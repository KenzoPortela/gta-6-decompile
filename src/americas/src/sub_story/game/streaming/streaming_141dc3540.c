#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc3540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"

void *sub_141dc3540(struct s_141dc3540_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2, v4, v10, v11, v12, v17, v19, v21;
    bool v3, v18, v23, v27;
    void *v5, *v6, *v13;
    struct s_141dc3540_32 *v7;
    uint64_t v8, v15, v16;
    struct s_141dc3540_33 *v9;
    struct s_141dc3540_34 *v14;
    int64_t v20, v22, v24, v25, v26;
    uint8_t local_50[16];

    *(uint64_u *)&local_50[8] = a3;
    v1 = a1->f0x78_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x78_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x34_32;
            if (v4 == 0) {
                v5 = NULL;
                sub_140323580((void *)a1 + 120);
                return v5;
            }
            v6 = (void *)a1->f0x38_64;
            v7 = *(ptr_u *)&g_14abbe2e8;
            v8 = 0;
            do {
                v9 = *(ptr_u *)(v6 + (v8 << 3));
                if (v9->f0x0_64 != a2) goto continue_b28;
                v10 = v9->f0x10_32;
                if (v10 == 0x1ffff) goto continue_b28;
                v11 = v10 & 0x1ffff;
                v12 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v11 << 2));
                if ((~v12 & v7->f0x30_32) != 0 || (v12 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_b28;
                v13 = (void *)v7->f0x0_64;
                if (v13 == NULL) goto continue_b28;
                v5 = v13 + v11 * v7->f0x8_32;
                v14 = *(ptr_u *)(v5 + 32);
                if (v14 == NULL) {
                    v15 = 0;
                } else {
                    v15 = v14->f0x60_64;
                }
                if (v15 == *(uint64_u *)&local_50[8]) {
                    sub_140323580((void *)a1 + 120);
                    return v5;
                }
            continue_b28:
                v8 = v8 + 1;
            } while (v4 != v8);
            v5 = NULL;
            sub_140323580((void *)a1 + 120);
            return v5;
        }
        v16 = v1;
        v17 = atomic_cas32((uint64_t)&a1->f0x78_32, v1, v1 + 256);
        v18 = v1 == v17;
        if (v1 != v17) {
            v1 = v18 ? v16 : (uint64_t)v17;
            continue;
        }
        v19 = ((uint32_t)a1->f0x80_64 >> 7) & 0xffffff;
        if (v19 != 0) {
            v20 = a1->f0x80_64;
            v21 = v19;
            for (;;) {
                if (v20 < 4294967296) {
                    pause();
                    v20 = a1->f0x80_64;
                } else {
                    v22 = atomic_cas64((uint64_t)&a1->f0x80_64, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                    v23 = v20 == v22;
                    v24 = v23 ? v20 : v22;
                    if (v20 == v24) goto L_b17;
                    v20 = v24;
                }
                if (v21 == 1) break;
                v21 = v21 - 1;
            }
        }
        v25 = a1->f0x80_64;
        do {
            *(uint64_u *)local_50 = v25;
            for (; v25 <= 4294967295; v25 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180((void *)a1 + 128, 1, local_50) != 0) goto L_b17;
            }
            v26 = atomic_cas64((uint64_t)&a1->f0x80_64, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
            v27 = v25 == v26;
            v25 = v27 ? v25 : v26;
        } while (*(uint64_u *)local_50 != (uint64_t)v25);
    L_b17:
        v1 = v16;
    }
}
