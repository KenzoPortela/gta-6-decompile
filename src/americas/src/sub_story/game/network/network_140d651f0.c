#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d651f0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"

int8_t sub_140d651f0(void)
{
    sub_140d65210(*(uint64_u *)&g_14a9e9058);
    return 1;
}

void sub_140d65210(struct s_140d65210_0 *a1)
{
    int32_t v1, v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v11, v17, v18, v19, v21, v22, v23, v24, v32, v33;
    bool v10, v25;
    uint64_t v12, v13, v20, v26, v30, v31;
    v256_t v14, v15, v16, v27, v28, v29;
    uint8_t local_98[112];

    v1 = a1->f0xa8_32 - a1->f0xa4_32;
    *(uint64_u *)local_98 = 0x1ffff0001ffff;
    *(uint32_u *)&local_98[8] = 0x1ffff;
    *(uint64_u *)&local_98[16] = 0;
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[52] = v256(0, 0, 0, 0);
    v2 = v1 > 1 ? v1 : 1;
    *(uint128_u *)&local_98[88] = 0;
    *(uint64_u *)&local_98[103] = 0;
    v3 = 0;
    for (;;) {
    continue_b1:
        if (a1->f0xa4_32 == a1->f0xa8_32) {
            return;
        }
        v4 = a1->f0xa0_32;
        v5 = v4 - 1;
        do {
            v6 = a1->f0xa4_32;
            v7 = v6 + 1;
            v8 = *(uint32_u *)(a1->f0xb0_64 + ((uint64_t)(v6 & v5) << 2));
            if (v8 != v7) continue;
            v9 = atomic_cas32((uint64_t)&a1->f0xa4_32, v6, v7);
            v10 = v6 == v9;
            v11 = v10 ? (uint64_t)v6 : (uint64_t)v9;
            if (!v10) continue;
            v12 = v11 & v5;
            v13 = a1->f0xb8_64 + v12 * 112;
            v14 = *(v256_u *)v13;
            v15 = *(v256_u *)(v13 + 32);
            v16 = *(v256_u *)(v13 + 64);
            *(v256_u *)&local_98[80] = *(v256_u *)(v13 + 80);
            *(v256_u *)&local_98[64] = v16;
            *(v256_u *)&local_98[32] = v15;
            *(v256_u *)local_98 = v14;
            *(uint32_u *)(a1->f0xb0_64 + (v12 << 2)) = v6 + v4;
            if ((uint8_t)sub_1424d2190(*(uint32_u *)&local_98[96]) == 0) {
                if ((uint8_t)sub_1424d21b0(*(uint32_u *)local_98) == 0) {
                    v17 = a1->f0xa0_32;
                    if (a1->f0xa8_32 - a1->f0xa4_32 < v17) {
                        v18 = v17;
                        do {
                            v19 = v18 - 1;
                            v20 = a1->f0xa8_32;
                            for (;;) {
                                v21 = *(uint32_u *)(a1->f0xb0_64 + ((uint64_t)((uint32_t)v20 & v19) << 2));
                                if (v21 != (uint32_t)v20) {
                                    v22 = a1->f0xa8_32;
                                    if (v21 < (uint32_t)v20) break;
                                    v20 = v22;
                                } else {
                                    v23 = v20 + 1;
                                    v24 = atomic_cas32((uint64_t)&a1->f0xa8_32, (uint32_t)v20, v23);
                                    v25 = (uint32_t)v20 == v24;
                                    v26 = v25 ? v20 : (uint64_t)v24;
                                    if ((uint32_t)v20 == v24) {
                                        v27 = *(v256_u *)local_98;
                                        v28 = *(v256_u *)&local_98[32];
                                        v29 = *(v256_u *)&local_98[64];
                                        v30 = (uint32_t)v26 & v19;
                                        v31 = a1->f0xb8_64 + v30 * 112;
                                        *(v256_u *)(v31 + 80) = *(v256_u *)&local_98[80];
                                        *(v256_u *)(v31 + 64) = v29;
                                        *(v256_u *)(v31 + 32) = v28;
                                        *(v256_u *)v31 = v27;
                                        *(uint32_u *)(a1->f0xb0_64 + (v30 << 2)) = v23;
                                        goto L_b18;
                                    }
                                    v20 = v26;
                                }
                            }
                            v32 = a1->f0xa0_32;
                            v18 = v32;
                        } while (v22 - a1->f0xa4_32 < v18);
                    }
                } else {
                    sub_1424d2220(local_98);
                }
            }
        L_b18:
            v33 = v3 + 1;
            if (v33 != (uint32_t)v2) {
                v3 = v33;
                goto continue_b1;
            }
            return;
        } while (v7 <= v8);
    }
}
