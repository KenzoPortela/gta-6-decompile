#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14067b540.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14067b540(struct s_14067b540_0 *a1, uint64_t a2)
{
    uint8_t v1;
    void *v2, *v7, *v9, *v15, *v16, *v17, *v24;
    uint64_t v3, v4, v10, v14, v18, v19, v20, v22, v23;
    uint32_t v5, v6, v8, v11, v12, v13, v21;

    do {
        v1 = atomic_cas8((uint64_t)&a1->f0x3a_8, 0, 1);
    } while ((uint8_t)-v1 != 0);
    v2 = (void *)a1 + 24;
    v3 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = (uint32_t)(v4 >> 33) ^ (uint32_t)v4;
    for (;;) {
        v6 = a1->f0x8_32;
        v7 = (void *)a1->f0x10_64;
        if (v6 != 0) {
            v8 = v6 - 1;
            v9 = v7 + ((uint64_t)(v8 & v5) << 3);
            v10 = *(uint64_u *)v9;
            if (v10 == a2) {
                a1->f0x3a_8 = 0;
                return;
            }
            while (v10 != 0) {
                v9 = v7 + ((uint64_t)((uint32_t)(((uint64_t)v9 - (uint64_t)v7 + 8) >> 3) & v8) << 3);
                v10 = *(uint64_u *)v9;
                if (__builtin_expect(!!(v10 == a2), 0)) {
                    a1->f0x3a_8 = 0;
                    return;
                }
            }
            if (__builtin_expect(!!(a1->f0xc_32 == v6 * 75 / 100), 0)) {
                v11 = v6;
                goto L_b12;
            }
            *(uint64_u *)v9 = a2;
            a1->f0xc_32 = a1->f0xc_32 + 1;
            a1->f0x3a_8 = 0;
            return;
        }
        v11 = 0;
    L_b12:
        v12 = v6 << 1;
        v13 = v12 < 33 ? 32 : v12;
        v14 = (uint64_t)v13 << 3;
        v15 = (void *)sub_144d9c140(8, v14);
        a1->f0x10_64 = (uint64_t)v15;
        a1->f0x8_32 = v13;
        memset(v15, 0, v14);
        if (v11 != 0) {
            v16 = v7 + ((uint64_t)v11 << 3);
            v17 = v7;
            do {
                v18 = *(uint64_u *)v17;
                if (v18 == 0) goto continue_b17;
                v19 = ((v18 >> 33) ^ v18) * 0xff51afd7ed558ccd;
                v20 = a1->f0x10_64;
                v22 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
                v21 = a1->f0x8_32 - 1;
                v23 = ((uint32_t)(v22 >> 33) ^ (uint32_t)v22) & v21;
                if (*(uint64_u *)(v20 + (v23 << 3)) != 0) {
                    v24 = (void *)(v20 + 8);
                    for (;;) {
                        v23 = (uint32_t)(((uint64_t)v24 + (v23 << 3) - v20) >> 3) & v21;
                        if (*(uint64_u *)(v20 + (v23 << 3)) == 0) break;
                    }
                }
                *(uint64_u *)(v20 + (v23 << 3)) = v18;
                *(uint64_u *)v17 = 0;
            continue_b17:
                v17 = v17 + 8;
            } while (v17 != v16);
        }
        if (((v7 == NULL) | (v2 == v7)) == 0) {
            sub_144d9c130(v7);
        }
    }
}
