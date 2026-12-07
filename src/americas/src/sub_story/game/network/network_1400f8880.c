#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1400f8880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"

uint64_t sub_1400f8880(struct s_1400f8880_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2, v10, v11, v12, v16, v18, v19, v20, v22, v24, v26;
    bool v3, v15, v23, v28, v32;
    void *v4, *v6, *v8, *v14;
    uint64_t v5, v9, v13, v21;
    struct s_1400f8880_32 *v7;
    struct s_1400f8880_33 *v17;
    int64_t v25, v27, v29, v30, v31;
    uint8_t local_50[16];

    *(uint64_u *)&local_50[8] = a3;
    v1 = a1->f0x10_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x10_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(ptr_u *)&local_50[8];
            *(uint8_t *)v4 = 0;
            v5 = a1->f0x4_32;
            v6 = (void *)a1->f0x8_64;
            v7 = *(ptr_u *)&g_14abb6918;
            v8 = v6 + v5 * 12 - 12;
            for (;;) {
                if ((int32_t)v5 < 1) {
                    v9 = 0;
                    break;
                }
                v10 = *(uint32_u *)v8;
                if (v10 != 0x1ffff) {
                    v11 = v10 & 0x1ffff;
                    v12 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v11 << 2));
                    if ((~v12 & v7->f0x30_32) == 0 && (v12 & 0x7fe0000) == (v10 & 0xfffe0000)) {
                        v13 = v11 * v7->f0x8_32 + v7->f0x0_64;
                        goto continue_b23;
                    }
                }
                v13 = 0;
            continue_b23:
                v5 = v5 - 1;
                if (v13 == a2) {
                    v14 = v6 + v5 * 12;
                    v15 = *(uint32_u *)(v14 + 8) != 0x1ffff;
                    *(uint8_t *)v4 = v15;
                    if (v15) {
                        v9 = 0;
                        sub_140323580((void *)a1 + 16);
                        return v9;
                    }
                    v16 = *(uint32_u *)(v14 + 4);
                    if (v16 != 0x1ffff) {
                        v17 = *(ptr_u *)&g_1499fd0a0;
                        v18 = v16 & 0x1ffff;
                        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                        if ((v16 ^ v19) > 0x1ffff) {
                            v9 = 0;
                            break;
                        }
                        v20 = v17->f0x30_32;
                        if ((v19 & v20) != v20) {
                            v9 = 0;
                            break;
                        }
                        v9 = v18 * v17->f0x8_32 + v17->f0x0_64;
                        break;
                    }
                    v9 = 0;
                    sub_140323580((void *)a1 + 16);
                    return v9;
                }
                v8 = v8 - 12;
            }
            sub_140323580((void *)a1 + 16);
            return v9;
        }
        v21 = v1;
        v22 = atomic_cas32((uint64_t)&a1->f0x10_32, v1, v1 + 256);
        v23 = v1 == v22;
        if (v1 != v22) {
            v1 = v23 ? v21 : (uint64_t)v22;
            continue;
        }
        v24 = ((uint32_t)a1->f0x18_64 >> 7) & 0xffffff;
        v25 = a1->f0x18_64;
        v26 = v24;
        while (v26 != 0) {
            if (v25 < 4294967296) {
                pause();
                v25 = a1->f0x18_64;
            } else {
                v27 = atomic_cas64((uint64_t)&a1->f0x18_64, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
                v28 = v25 == v27;
                v29 = v28 ? v25 : v27;
                if (v25 == v29) goto L_b16;
                v25 = v29;
            }
            v26 = v26 - 1;
        }
        v30 = a1->f0x18_64;
        do {
            *(uint64_u *)local_50 = v30;
            for (; v30 <= 4294967295; v30 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180((void *)a1 + 24, 1, local_50) != 0) goto L_b16;
            }
            v31 = atomic_cas64((uint64_t)&a1->f0x18_64, (uint64_t)v30, (uint64_t)(v30 + -4294967296));
            v32 = v30 == v31;
            v30 = v32 ? v30 : v31;
        } while (*(uint64_u *)local_50 != (uint64_t)v30);
    L_b16:
        v1 = v21;
    }
}
