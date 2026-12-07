#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eb8870.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/peds/peds_143e9a5d0.h"

int32_t sub_143eb8870(uint8_t a1)
{
    struct s_143eb8870_33 *v1;
    uint32_t v2, v3, v7, v9, v11, v19, v20, v24, v26, v28;
    bool v4, v8, v13, v17, v21, v25, v30, v34;
    uint8_t v5, v22;
    uint64_t v6, v23;
    int64_t v10, v12, v14, v15, v16, v27, v29, v31, v32, v33;
    struct s_143eb8870_32 *v18;
    uint64_t local_40;

    if (a1 == 0) {
        v1 = *(ptr_u *)&g_14a922bd8;
        v2 = v1->f0x77a8_32;
        for (;;) {
            if ((v2 & 0x1ff0000) == 0) {
                v3 = atomic_cas32((uint64_t)&v1->f0x77a8_32, v2, v2 + 1);
                v4 = v2 == v3;
                if (v2 != v3) {
                    v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                    continue;
                }
                v5 = v1->f0x77a3_8;
                sub_140323580((void *)v1 + 0x77a8);
                if (v5 != 0) break;
                return ((uint64_t)&v1->f0x77b0_64 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14a922bd8 + 0x7794);
            }
            v6 = v2;
            v7 = atomic_cas32((uint64_t)&v1->f0x77a8_32, v2, v2 + 256);
            v8 = v2 == v7;
            if (v2 != v7) {
                v2 = v8 ? v6 : (uint64_t)v7;
                continue;
            }
            v9 = ((uint32_t)v1->f0x77b0_64 >> 7) & 0xffffff;
            if (v9 != 0) {
                v10 = v1->f0x77b0_64;
                v11 = v9;
                for (;;) {
                    if (v10 < 4294967296) {
                        pause();
                        v10 = v1->f0x77b0_64;
                    } else {
                        v12 = atomic_cas64((uint64_t)&v1->f0x77b0_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                        v13 = v10 == v12;
                        v14 = v13 ? v10 : v12;
                        if (v10 == v14) goto L_b37;
                        v10 = v14;
                    }
                    if (v11 == 1) break;
                    v11 = v11 - 1;
                }
            }
            v15 = v1->f0x77b0_64;
            do {
                local_40 = v15;
                for (; v15 <= 4294967295; v15 = local_40) {
                    if ((uint8_t)sub_140006180((void *)v1 + 0x77b0, 1, &local_40) != 0) goto L_b37;
                }
                v16 = atomic_cas64((uint64_t)&v1->f0x77b0_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                v17 = v15 == v16;
                v15 = v17 ? v15 : v16;
            } while (local_40 != (uint64_t)v15);
        L_b37:
            v2 = v6;
        }
    } else {
        sub_143e9a5d0();
        if ((uint8_t)sub_142edc960() == 0) {
            return 0;
        }
        v18 = *(ptr_u *)&g_14a922bd8;
        v19 = v18->f0x77a8_32;
        for (;;) {
            if ((v19 & 0x1ff0000) == 0) {
                v20 = atomic_cas32((uint64_t)&v18->f0x77a8_32, v19, v19 + 1);
                v21 = v19 == v20;
                if (v19 == v20) {
                    v22 = v18->f0x77a3_8;
                    sub_140323580((void *)v18 + 0x77a8);
                    return ((uint64_t)&v18->f0x77b0_64 & 0xffffffffffffff00) | (v22 ^ 1);
                }
                v19 = v21 ? (uint64_t)v19 : (uint64_t)v20;
            } else {
                v23 = v19;
                v24 = atomic_cas32((uint64_t)&v18->f0x77a8_32, v19, v19 + 256);
                v25 = v19 == v24;
                if (v19 != v24) {
                    v19 = v25 ? v23 : (uint64_t)v24;
                    continue;
                }
                v26 = ((uint32_t)v18->f0x77b0_64 >> 7) & 0xffffff;
                if (v26 != 0) {
                    v27 = v18->f0x77b0_64;
                    v28 = v26;
                    for (;;) {
                        if (v27 < 4294967296) {
                            pause();
                            v27 = v18->f0x77b0_64;
                        } else {
                            v29 = atomic_cas64((uint64_t)&v18->f0x77b0_64, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
                            v30 = v27 == v29;
                            v31 = v30 ? v27 : v29;
                            if (v27 == v31) goto L_b19;
                            v27 = v31;
                        }
                        if (v28 == 1) break;
                        v28 = v28 - 1;
                    }
                }
                v32 = v18->f0x77b0_64;
                do {
                    local_40 = v32;
                    for (; v32 <= 4294967295; v32 = local_40) {
                        if ((uint8_t)sub_140006180((void *)v18 + 0x77b0, 1, &local_40) != 0) goto L_b19;
                    }
                    v33 = atomic_cas64((uint64_t)&v18->f0x77b0_64, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
                    v34 = v32 == v33;
                    v32 = v34 ? v32 : v33;
                } while (local_40 != (uint64_t)v32);
            L_b19:
                v19 = v23;
            }
        }
    }
    return 0;
}
