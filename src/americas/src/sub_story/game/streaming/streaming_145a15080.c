#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a15080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/physics/physics_14010f240.h"
#include "americas/src/sub_story/game/peds/peds_14019ae30.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dd5d0.h"
#include "americas/src/sub_story/game/physics/physics_144f836d0.h"
#include "americas/src/sub_story/game/network/network_14553b9c0.h"
#include "americas/src/sub_story/game/peds/peds_1457b7040.h"
#include "americas/src/sub_story/game/physics/physics_1458dce90.h"

void sub_145a15080(struct s_145a15080_0 *a1, uint64_t a2, struct s_145a15080_2 *a3)
{
    sub_145a150b0((uint64_t)a3->f0x68_32 * 88 + a1->f0x100_64, a2, a3->f0x74_32, a3->f0x78_64); return;
}

void sub_145a150b0(uint64_t a1, uint64_t a2, uint32_t a3, struct s_145a150b0_3 *a4)
{
    uint32_t v1, v14, v20, v24;
    struct s_145a150b0_33 *v2;
    struct s_14553b9c0_1 *v3;
    uint64_t v4, v7, v15, v18, v21, v23, v25, v27;
    void *v5, *v6, *v13, *v22, *v26;
    int32_t v8;
    int64_t v9, v10;
    struct s_145a150b0_34 *v11;
    uint16_t v12;
    struct s_145a150b0_35 *v16;
    struct s_145a150b0_36 *v17;
    struct s_145a150b0_39 *v19;
    struct s_145a150b0_37 *v28;
    uint8_t v29;
    uint8_t local_198[72];
    uint8_t local_150[268];

    if (__builtin_expect(!!(a3 == 0), 1)) {
        return;
    }
    *(ptr_u *)&local_198[64] = (void *)a4 + ((uint64_t)a3 << 5);
    for (;;) {
        v1 = a4->f0x4_32;
        *(uint64_u *)&local_198[56] = a1;
        *(uint64_u *)&local_198[48] = a2;
        *(ptr_u *)&local_198[32] = a4;
        if (v1 != 0) {
            if (*(uint32_u *)(*(uint64_u *)&local_198[32] + 20) != 0) {
                v2 = *(ptr_u *)&local_198[32];
                v3 = *(ptr_u *)&g_146945808;
                v4 = *(uint64_u *)&local_198[56];
                *(uint64_u *)&local_198[40] = 0;
                v5 = (void *)v2->f0x8_64;
                v6 = v5 + ((uint64_t)v1 << 2);
                v7 = 0;
                do {
                    *(uint32_u *)&local_150[128] = 0;
                    *(uint32_u *)&local_150[264] = 0;
                    sub_14553b9c0(local_150, v3, v4);
                    v8 = *(uint32_u *)&local_150[128];
                    if (v8 < 1) goto continue_b17;
                    v9 = v8;
                    for (;;) {
                        v10 = v9 - 1;
                        v11 = *(ptr_u *)(local_198 + (v9 << 3) + 200);
                        v12 = v11->f0x28_16;
                        if (v12 == 0) goto continue_b11;
                        v13 = (void *)v11->f0x20_64;
                        v14 = *(uint32_u *)v5;
                        v15 = 0;
                        do {
                            v16 = *(ptr_u *)(v13 + (v15 << 3));
                            v17 = (struct s_145a150b0_36 *)v16->f0x8_64;
                            if (v17->f0x18_32 != v14) goto continue_145a151a1;
                            v18 = *(uint64_u *)(local_198 + (v10 << 3) + 72);
                            if (v17->f0x1c_8 != 12) {
                                v7 = v18 + v17->f0x10_64;
                                *(ptr_u *)&local_198[40] = v16;
                                goto continue_b17;
                            }
                            if (v17->f0x1d_8 != 0) goto continue_b17;
                            v4 = sub_144f836d0(v17, v18);
                            v3 = (struct s_14553b9c0_1 *)sub_14019ae30(v17, v18);
                            *(uint64_u *)&local_198[40] = 0;
                            v7 = 0;
                            goto continue_b17;
                        continue_145a151a1:
                            v15 = v15 + 1;
                        } while (v12 != v15);
                    continue_b11:
                        if (v9 > 1) {
                            v9 = v10;
                        } else {
                            break;
                        }
                    }
                continue_b17:
                    v5 = v5 + 4;
                } while (v5 != v6);
                if (__builtin_expect(!!(v7 != 0 && *(uint64_u *)&local_198[40] != 0), 1)) {
                    v19 = (struct s_145a150b0_39 *)sub_1457b7040(*(uint64_u *)&local_198[48]);
                    v20 = *(uint32_u *)(*(uint64_u *)&local_198[32] + 20);
                    if (v20 != 0) {
                        v21 = (uint64_t)v20 << 5;
                        v22 = *(ptr_u *)(*(uint64_u *)&local_198[32] + 24);
                        v23 = 0;
                        do {
                            v24 = v19->f0x4_32;
                            if (v24 != v19->f0x0_32) {
                                v25 = v24;
                            } else {
                                sub_1458dce90(v19, (v24 < 2 ? 1 : v24 >> 1) + v24);
                                v25 = v19->f0x4_32;
                            }
                            v26 = (void *)v19->f0x8_64;
                            v27 = v23 + 32;
                            v19->f0x4_32 = v25 + 1;
                            *(v256_u *)(v26 + ((uint64_t)(uint32_t)v25 << 5)) = *(v256_u *)(v22 + v23);
                            v23 = v27;
                        } while (v21 != v23);
                    }
                    v28 = *(ptr_u *)&local_198[40];
                    v19->f0x10_64 = v7;
                    v29 = *(uint8_t *)(v28->f0x8_64 + 28);
                    v19->f0x18_8 = (uint8_t)((uint64_t)0x13808380700 >> (v29 & 0x3f)) & (v29 < 41);
                }
            }
        }
        a2 = *(uint64_u *)&local_198[48];
        a1 = *(uint64_u *)&local_198[56];
        a4 = (struct s_145a150b0_3 *)(*(uint64_u *)&local_198[32] + 32);
        if ((uint64_t)a4 == *(uint64_u *)&local_198[64]) break;
    }
    return;
}
