#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b9280.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"

void sub_1417b9280(struct s_1417b9280_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t r10;
    uint32_t v1, v2, v4, v5, v7, v9, v13, v15, v17, v19;
    bool v3, v16, v21, v25;
    uint64_t v6, v8, v12, v14;
    uint8_t v10;
    void *v11;
    int64_t v18, v20, v22, v23, v24;
    uint8_t local_58[24];

    if (*(uint32_u *)a3 == 0) {
        *(uint128_t *)a2 = *(uint128_t *)a4;
        return;
    }
    *(ptr_u *)&local_58[16] = a4;
    *(ptr_u *)&local_58[8] = a2;
    v1 = a1->f0x28_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x28_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x50_32;
            if (v4 != 0) {
                v5 = *(uint32_u *)a3;
                if (v5 != 0) {
                    v6 = a1->f0x58_64;
                    v7 = v4 - 1;
                    v8 = v5 & v7;
                    v9 = *(uint32_u *)(v6 + (v8 << 5));
                    if (((v9 == v5) | (v9 == 0)) != 0) {
                        v10 = v9 != 0;
                    } else {
                        v11 = (void *)(v6 + 32);
                        do {
                            v8 = (uint32_t)(((v8 << 5) + (uint64_t)v11 - v6) >> 5) & v7;
                            v12 = v8 << 5;
                            v13 = *(uint32_u *)(v6 + v12);
                            v10 = v13 != 0;
                        } while (v13 != 0 && v13 != v5);
                    }
                    if (v10 != 0) {
                        *(uint128_t *)*(uint64_u *)&local_58[8] = *(uint128_t *)(v6 + (v8 << 5) + 16);
                        sub_140323580((void *)a1 + 40); return;
                    }
                }
            }
            sub_140323580((void *)a1 + 40);
            a4 = *(ptr_u *)&local_58[16];
            a2 = *(ptr_u *)&local_58[8];
            break;
        }
        v14 = v1;
        v15 = atomic_cas32((uint64_t)&a1->f0x28_32, v1, v1 + 256);
        v16 = v1 == v15;
        if (v1 != v15) {
            v1 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)a1->f0x30_64 >> 7) & 0xffffff;
        if (v17 != 0) {
            v18 = a1->f0x30_64;
            v19 = v17;
            for (;;) {
                if (v18 < 4294967296) {
                    pause();
                    v18 = a1->f0x30_64;
                } else {
                    v20 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                    v21 = v18 == v20;
                    v22 = v21 ? v18 : v20;
                    if (v18 == v22) goto L_b18;
                    v18 = v22;
                }
                if (v19 == 1) break;
                v19 = v19 - 1;
            }
        }
        v23 = a1->f0x30_64;
        do {
            *(uint64_u *)local_58 = v23;
            for (; v23 <= 4294967295; v23 = *(uint64_u *)local_58, r10 = __clobbered_r10) {
                if ((uint8_t)sub_140006180((void *)a1 + 48, 1, local_58) != 0) {
                    r10 = __clobbered_r10;
                    goto L_b18;
                }
            }
            v24 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
            v25 = v23 == v24;
            v23 = v25 ? v23 : v24;
        } while (*(uint64_u *)local_58 != (uint64_t)v23);
    L_b18:
        v1 = v14;
    }
    *(uint128_t *)a2 = *(uint128_t *)a4;
    return;
}
