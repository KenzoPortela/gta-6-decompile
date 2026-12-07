#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1403280b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400091b0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/audio/audio_1451e6a10.h"
#include "americas/src/sub_story/game/physics/physics_14559d9b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_1403280b0(struct class_14667ab40 *a1, uint64_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v6, v7, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    uint32_t v2, v3, v5, v9, v11, v26, v28, v30;
    bool v4, v27, v32, v36;
    struct s_1403280b0_32 *v8;
    uint8_t v10;
    int64_t v29, v31, v33, v34, v35;
    uint8_t local_58[16];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    *(uint64_u *)&local_58[8] = a2;
    v1 = sub_1451e6ae0(a1);
    v2 = a1->f0x108_32;
    for (;;) {
        if ((v2 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)&a1->f0x108_32, v2, v2 + 1);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = a1->f0x130_32;
            if (v5 == 0) {
                sub_140323580((void *)a1 + 264);
            } else {
                v6 = (uint64_t)v5 << 4;
                __chkstk();
                v7 = (uint64_t)local_58 - v6;
                v8 = (struct s_1403280b0_32 *)a1->f0x120_64;
                if (v8 == NULL) {
                    v9 = 0;
                } else {
                    v10 = *(uint8_t *)*(uint64_u *)&local_58[8];
                    v11 = 0;
                    do {
                        v12 = v8->f0x28_64;
                        v13 = sub_14559d9b0(v8->f0x0_64, v8->f0x30_32, v10);
                        v9 = v11 + 1;
                        v14 = v7 + ((uint64_t)v11 << 4);
                        *(uint64_u *)v14 = v12;
                        *(uint64_u *)(v14 + 8) = v13;
                        v8 = (struct s_1403280b0_32 *)v8->f0x50_64;
                        v11 = v9;
                    } while (v8 != NULL);
                }
                sub_140323580((void *)a1 + 264);
                v15 = v9;
                v16 = v15 << 4;
                v17 = v7 + v16;
                sub_1447ae2e0(v7, v17, v15);
                if (v9 != 0) {
                    v18 = 16;
                    while (v16 != v18) {
                        v19 = v7 + v18;
                        v20 = v19 - 16;
                        v18 = v18 + 16;
                        if (*(uint64_u *)v20 == *(uint64_u *)v19) {
                            if (v19 + 16 != v17) {
                                do {
                                    v21 = v7 + v18;
                                    if (*(uint64_u *)v20 != *(uint64_u *)v21) {
                                        v20 = v20 + 16;
                                        *(uint128_u *)v20 = *(uint128_u *)v21;
                                    }
                                    v18 = v18 + 16;
                                } while (v16 != v18);
                            }
                            v17 = v20 + 16;
                            break;
                        }
                    }
                }
                if (v7 != v17) {
                    do {
                        v22 = *(uint64_u *)(v7 + 8);
                        v7 = v7 + 16;
                        v23 = ((v1 + 0x651e95c4d06fbfb1) ^ v22) * 0x9ddfea08eb382d69;
                        v24 = ((v23 >> 47) ^ (v22 ^ v23)) * 0x9ddfea08eb382d69;
                        v1 = ((v24 >> 47) ^ v24) * 0x9ddfea08eb382d69;
                    } while (v7 != v17);
                    return v1;
                }
            }
            return v1;
        }
        v25 = v2;
        v26 = atomic_cas32((uint64_t)&a1->f0x108_32, v2, v2 + 256);
        v27 = v2 == v26;
        if (v2 != v26) {
            v2 = v27 ? v25 : (uint64_t)v26;
            continue;
        }
        v28 = ((uint32_t)a1->f0x110_64 >> 7) & 0xffffff;
        if (v28 != 0) {
            v29 = a1->f0x110_64;
            v30 = v28;
            for (;;) {
                if (v29 < 4294967296) {
                    pause();
                    v29 = a1->f0x110_64;
                } else {
                    v31 = atomic_cas64((uint64_t)&a1->f0x110_64, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
                    v32 = v29 == v31;
                    v33 = v32 ? v29 : v31;
                    if (v29 == v33) goto L_b17;
                    v29 = v33;
                }
                if (v30 == 1) break;
                v30 = v30 - 1;
            }
        }
        v34 = a1->f0x110_64;
        do {
            local_48 = v34;
            for (; v34 <= 4294967295; v34 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 272, 1, &local_48) != 0) goto L_b17;
            }
            v35 = atomic_cas64((uint64_t)&a1->f0x110_64, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
            v36 = v34 == v35;
            v34 = v36 ? v34 : v35;
        } while (local_48 != (uint64_t)v34);
    L_b17:
        v2 = v25;
    }
}
