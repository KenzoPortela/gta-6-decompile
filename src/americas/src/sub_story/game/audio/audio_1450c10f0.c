#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1450c10f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/peds/peds_1402029f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t sub_1450c10f0(struct s_1450c10f0_0 *a1)
{
    uint32_t v1;

    if ((a1->f0xe8_32 & 0x3c0000) != 0x140000) {
        return sub_1450c1120(a1);
    }
    v1 = a1->f0xb4_32 & 0x3e;
    if (v1 != 14) {
        return sub_1450c1120(a1);
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}

int32_t sub_1450c1120(struct s_1450c1120_0 *a1)
{
    uint64_t v1, v2;

    v1 = 0;
    for (;;) {
        v2 = sub_1450c1170(a1);
        if ((uint8_t)v2 != 0) break;
        a1 = (struct s_1450c1120_0 *)sub_144e72cf0(a1->f0x9c_32);
        if (__builtin_expect(!!(((a1 != NULL) & ((uint32_t)v1 < 3)) != 0), 0)) {
            v1 = (uint32_t)(v1 + 1);
        } else {
            break;
        }
    }
    return v2;
}

int32_t sub_1450c1170(struct s_1450c1170_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v3, v9, v23, v26;
    struct s_1450c1170_32 *v2;
    struct s_1450c1170_34 *v4;
    int32_t v5;
    uint32_t v6, v7, v10, v12, v14, v21, v27;
    bool v8, v11, v16, v20;
    uint64_t v13, v15, v17, v18, v19;
    void *v22, *v25;
    struct s_1450c1170_35 *v24;
    struct s_1450c1170_33 *v28;
    uint8_t local_f8[32];
    uint8_t local_d8[16];
    uint8_t local_c8[8];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((a1->f0xe8_32 & 0x380000) == 0x180000), 0)) {
        return v1;
    }
    v2 = (struct s_1450c1170_32 *)sub_144eb3780(a1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v1 = 0;
    } else {
        if (v2->f0x108_32 != 0) {
            *(ptr_u *)&local_d8[8] = v2;
            *(uint64_u *)local_c8 = 32;
            sub_1402029f0(a1, local_c8);
            if (*(uint32_u *)&local_c8[4] != 0) {
                v3 = 0;
                for (;;) {
                    v4 = *(ptr_u *)&g_14aad3cd0;
                    v5 = *(uint32_u *)(local_f8 + (v3 << 2) + 56);
                    v6 = v4->f0x0_32;
                    for (;;) {
                        if ((v6 & 0x1ff0000) == 0) {
                            v7 = atomic_cas32((uint64_t)v4, v6, v6 + 1);
                            v8 = v6 == v7;
                            if (v6 == v7) break;
                            v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
                        } else {
                            v9 = v6;
                            v10 = atomic_cas32((uint64_t)v4, v6, v6 + 256);
                            v11 = v6 == v10;
                            if (v6 != v10) {
                                v6 = v11 ? v9 : (uint64_t)v10;
                                continue;
                            }
                            v12 = ((uint32_t)v4->f0x8_64 >> 7) & 0xffffff;
                            v13 = v4->f0x8_64;
                            v14 = v12;
                            while (v14 != 0) {
                                if (v13 < 4294967296) {
                                    pause();
                                    v13 = v4->f0x8_64;
                                } else {
                                    v15 = atomic_cas64((uint64_t)&v4->f0x8_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                                    v16 = v13 == v15;
                                    v17 = v16 ? v13 : v15;
                                    if (v13 == v17) goto L_b26;
                                    v13 = v17;
                                }
                                v14 = v14 - 1;
                            }
                            v18 = v4->f0x8_64;
                            do {
                                *(uint64_u *)local_d8 = v18;
                                for (; v18 <= 4294967295; v18 = *(uint64_u *)local_d8) {
                                    if ((uint8_t)sub_140006180((void *)v4 + 8, 1, local_d8) != 0) goto L_b26;
                                }
                                v19 = atomic_cas64((uint64_t)&v4->f0x8_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                                v20 = v18 == v19;
                                v18 = v20 ? v18 : v19;
                            } while (*(uint64_u *)local_d8 != (uint64_t)v18);
                        L_b26:
                            v6 = v9;
                        }
                    }
                    if (v5 >= 0) {
                        v21 = v4->f0x1c_32;
                        if (v21 != 0) {
                            v22 = (void *)v4->f0x20_64;
                            v23 = 0;
                            do {
                                if (*(uint32_u *)*(uint64_u *)(v22 + (v23 << 3)) != (uint32_t)v5) goto continue_1450c131e;
                                v24 = *(ptr_u *)(v22 + ((uint64_t)(uint32_t)v23 << 3));
                                sub_140323580(v4);
                                if (v24 == NULL || v24->f0x434_32 != 7) goto L_b34;
                                return v1;
                            continue_1450c131e:
                                v23 = v23 + 1;
                            } while (v21 != v23);
                        }
                    }
                    sub_140323580(v4);
                L_b34:
                    v3 = v3 + 1;
                    if (v3 >= *(uint32_u *)&local_c8[4]) break;
                }
            }
            v2 = *(ptr_u *)&local_d8[8];
        }
        v25 = (void *)v2 + 64;
        v26 = sub_144db6280(v2->f0x8_64);
        v27 = 0;
        for (;;) {
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v26 != v27);
            if ((uint32_t)v26 == v27) break;
            v28 = (struct s_1450c1170_33 *)sub_144db6390(v25, v27);
            if (v28 != NULL && (v28->f0xe8_32 & 0x3c0000) == 0x1c0000) break;
            v27 = v27 + 1;
        }
    }
    return v1;
}
