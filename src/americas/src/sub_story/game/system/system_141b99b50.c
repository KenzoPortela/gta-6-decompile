#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b99b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"

void *sub_141b99b50(struct s_141b99b50_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v10, v11, v12, v14, v16, v18;
    bool v3, v15, v20, v24;
    void *v5, *v6;
    struct s_141b99b50_32 *v7;
    uint64_t v8, v13;
    struct s_141b99b50_33 *v9;
    int64_t v17, v19, v21, v22, v23;
    uint64_t local_48;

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
            } else {
                v6 = (void *)a1->f0x38_64;
                v7 = *(ptr_u *)&g_14abbe2e8;
                v8 = 0;
                do {
                    v9 = *(ptr_u *)(v6 + (v8 << 3));
                    v10 = v9->f0x10_32;
                    if (v10 == 0x1ffff) goto continue_141b99c91;
                    v11 = v10 & 0x1ffff;
                    v12 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v11 << 2));
                    if ((~v12 & v7->f0x30_32) == 0 && (v12 & 0x7fe0000) == (v10 & 0xfffe0000) && v11 * v7->f0x8_32 + v7->f0x0_64 == (uint64_t)a2) {
                        v5 = (void *)v9->f0x0_64;
                        sub_140323580((void *)a1 + 120);
                        return v5;
                    }
                continue_141b99c91:
                    v8 = v8 + 1;
                } while (v4 != v8);
                v5 = NULL;
            }
            sub_140323580((void *)a1 + 120);
            return v5;
        }
        v13 = v1;
        v14 = atomic_cas32((uint64_t)&a1->f0x78_32, v1, v1 + 256);
        v15 = v1 == v14;
        if (v1 != v14) {
            v1 = v15 ? v13 : (uint64_t)v14;
            continue;
        }
        v16 = ((uint32_t)a1->f0x80_64 >> 7) & 0xffffff;
        if (v16 != 0) {
            v17 = a1->f0x80_64;
            v18 = v16;
            for (;;) {
                if (v17 < 4294967296) {
                    pause();
                    v17 = a1->f0x80_64;
                } else {
                    v19 = atomic_cas64((uint64_t)&a1->f0x80_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                    v20 = v17 == v19;
                    v21 = v20 ? v17 : v19;
                    if (v17 == v21) goto L_b17;
                    v17 = v21;
                }
                if (v18 == 1) break;
                v18 = v18 - 1;
            }
        }
        v22 = a1->f0x80_64;
        do {
            local_48 = v22;
            for (; v22 <= 4294967295; v22 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 128, 1, &local_48) != 0) goto L_b17;
            }
            v23 = atomic_cas64((uint64_t)&a1->f0x80_64, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
            v24 = v22 == v23;
            v22 = v24 ? v22 : v23;
        } while (local_48 != (uint64_t)v22);
    L_b17:
        v1 = v13;
    }
}
