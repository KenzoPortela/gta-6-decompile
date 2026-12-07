#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16380.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/peds/peds_1407bab10.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141046ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c70.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/streaming/streaming_1454164a0.h"

void *sub_140c16380(struct s_140c16380_0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    struct s_140c16380_32 *v1;
    uint32_t v2, v13, v22, v23, v25;
    struct s_140c16380_33 *v3;
    uint16_t v4;
    void *v5, *v9, *v12, *v16, *v18, *v24, *v26;
    uint64_t v6, v7, v10, v11, v14, v15, v17, v19, v20, v21, v27, v28, v29;
    struct s_140c16380_35 *v8;
    uint8_t local_c0[24];
    uint32_t local_a8;
    uint8_t local_99[89];

    if (a4 == 0) {
        return NULL;
    }
    v1 = (struct s_140c16380_32 *)a5;
    v2 = a6;
    if (v1->f0x0_64 != 0) {
        if (v1->f0x8_64 != 0) {
            v3 = (struct s_140c16380_33 *)sub_1454164a0(a1->f0x60_32, a1->f0x68_64, v1);
            if (v3 == NULL) {
                return NULL;
            }
            v4 = v3->f0x10_16;
            if (v4 == 0) {
                return NULL;
            }
            v5 = (void *)v3->f0x8_64;
            if (*(uint128_u *)(a1->f0x70_64 + 32) != *(uint128_u *)((void *)v3 + 32)) {
                if (v2 == 0xa1212100) {
                    v6 = (uint32_t)v4 << 3;
                    v7 = 0;
                    do {
                        v8 = *(ptr_u *)(v5 + v7);
                        v9 = (void *)v8->f0x38_64;
                        if (*(uint32_u *)(v9 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v9 + 8) == a4) {
                            return (void *)v8;
                        }
                        v7 = v7 + 8;
                    } while (v6 != v7);
                    return NULL;
                }
                v10 = (uint32_t)v4 << 3;
                v11 = 0;
                do {
                    v8 = *(ptr_u *)(v5 + v11);
                    v12 = (void *)v8->f0x38_64;
                    if (*(uint32_u *)(v12 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v12 + 8) == a4 && v8->f0x40_32 == v2) {
                        return (void *)v8;
                    }
                    v11 = v11 + 8;
                } while (v10 != v11);
                return NULL;
            }
            v13 = *(uint32_u *)a3;
            if (((v13 == 0xa1212100) | (v13 == 0)) != 0) {
                v14 = (uint32_t)v4 << 3;
                if (v2 == 0xa1212100) {
                    v15 = 0;
                    do {
                        v8 = *(ptr_u *)(v5 + v15);
                        v16 = (void *)v8->f0x38_64;
                        if (*(uint32_u *)(v16 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v16 + 8) == a4) {
                            return (void *)v8;
                        }
                        v15 = v15 + 8;
                    } while (v14 != v15);
                    return NULL;
                }
                v17 = 0;
                do {
                    v8 = *(ptr_u *)(v5 + v17);
                    v18 = (void *)v8->f0x38_64;
                    if (*(uint32_u *)(v18 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v18 + 8) == a4 && v8->f0x40_32 == v2) {
                        return (void *)v8;
                    }
                    v17 = v17 + 8;
                } while (v14 != v17);
                return NULL;
            }
            v19 = *(uint64_u *)&g_14a922bd8;
            v20 = (uint32_t)v4 << 3;
            *(ptr_u *)&local_c0[16] = v5;
            *(uint64_u *)&local_c0[8] = v19;
            v21 = 0;
            v22 = v2;
            v23 = v13;
            do {
                v8 = *(ptr_u *)(v5 + v21);
                v24 = (void *)v8->f0x38_64;
                if (*(uint32_u *)(v24 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v24 + 8) != a4) goto continue_b15;
                if (v22 != 0xa1212100 && v8->f0x40_32 != v22) goto continue_b15;
                sub_1408fa480(v8, &local_a8);
                if (local_a8 != v23) {
                    sub_1408fa480(v8, &local_a8);
                    v25 = local_a8;
                    if (v25 != v23) {
                        if ((uint8_t)sub_141046ed0(*(uint64_u *)&local_c0[8], v25) == 0) {
                            return (void *)v8;
                        }
                    }
                    v5 = *(ptr_u *)&local_c0[16];
                    v22 = a6;
                    v23 = v23;
                    goto continue_b15;
                }
                return (void *)v8;
            continue_b15:
                v21 = v21 + 8;
            } while (v20 != v21);
            return NULL;
        }
    }
    if (v2 == 0 || v2 == 0xa1212100) {
        v8 = (struct s_140c16380_35 *)a1->f0x70_64;
        if (v8 != NULL) {
            v26 = (void *)v8->f0x38_64;
            if (*(uint32_u *)(v26 != NULL ? (uint64_t)v26 + 8 : (uint64_t)&g_14671a1d0) == a4) {
                return (void *)v8;
            }
        }
    }
    v27 = sub_143339ed0(a4, 0);
    if (v27 == 0) {
        v8 = (struct s_140c16380_35 *)sub_142eb7410(a1, *(uint32_u *)a3, a4, v2);
        return (void *)v8;
    }
    *(uint64_u *)local_c0 = 0;
    v28 = (uint64_t)local_99 & 0xfffffffffffffff0;
    if (v28 != 0) {
        *(ptr_u *)v28 = local_c0;
        *(uint32_u *)(v28 + 8) = v2;
        *(uint32_u *)(v28 + 12) = a4;
    }
    *(ptr_u *)&local_99[65] = (void *)sub_142eb7310;
    *(ptr_u *)&local_99[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    sub_142eb7360(a2, v27, &local_a8);
    v29 = *(uint64_u *)&local_99[81];
    if (v29 != 0) {
        ((fn_t)v29)(v28);
    }
    v8 = *(ptr_u *)local_c0;
    if (v8 != NULL) {
        return (void *)v8;
    }
    v8 = (struct s_140c16380_35 *)sub_142eb7410(a1, *(uint32_u *)a3, a4, v2);
    return (void *)v8;
}
