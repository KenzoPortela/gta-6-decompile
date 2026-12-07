#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140606b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/streaming/streaming_140606ef0.h"
#include "americas/src/sub_story/game/audio/audio_144e7da80.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_14526d350.h"
#include "americas/src/sub_story/game/audio/audio_145335be0.h"
#include "americas/src/sub_story/game/renderer/renderer_145335c50.h"
#include "americas/src/sub_story/game/physics/physics_1453e4fd0.h"

int8_t sub_140606b60(struct s_140606b60_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    struct s_140606b60_39 *v1;
    uint8_t v2;
    uint32_t v3, v8, v13, v14, v18;
    void *v4, *v15;
    uint64_t v5, v6, v16;
    struct s_140606b60_34 *v7;
    struct s_140606b60_32 *v9;
    struct s_140606b60_35 *v10;
    struct s_140606b60_36 *v11;
    struct s_140606b60_37 *v12;
    struct s_140606b60_33 *v17;
    uint8_t local_60[12];
    uint8_t local_50[12];

    if (__builtin_expect(!!((uint8_t)sub_144e8f2f0(a1, &g_1478b01b0) != 0 || (a1->f0x34_32 & 0x40020000) == 0x20000), 0)) {
        return 0;
    }
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144e8f2f0(a1, &g_1478b01d0) != 0), 0)) {
            v1 = (struct s_140606b60_39 *)sub_144e7da80(a1->f0x9c_32);
            if (v1 != NULL) {
                v2 = 1;
                if (v1->f0x18_8 != 1) {
                    return v2;
                }
            }
        }
    }
    sub_145335c50(local_50, a1);
    v3 = *(uint32_u *)&local_50[8];
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = *(ptr_u *)local_50;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        for (;;) {
            v7 = (struct s_140606b60_34 *)sub_140606ef0(*(uint32_u *)*(uint64_u *)(v4 + v6));
            if ((int32_t)(uint64_t)v7 > 66) break;
            v8 = (uint64_t)v7 - 8;
            if ((v8 > 58 || !(((uint64_t)0x7fa33c006501165 >> ((uint64_t)v8 & 0x3f)) & 1)) && (uint32_t)(uint64_t)v7 != -1) {
                return 1;
            }
            v6 = v6 + 8;
            if (v5 == v6) break;
        }
    }
    if (__builtin_expect(!!(a1->f0x30_8 == 4), 0)) {
        v9 = (struct s_140606b60_32 *)sub_144eaa5a0(a1->f0x9c_32);
        if (v9 != NULL) {
            v10 = (struct s_140606b60_35 *)v9->f0x28_64;
            if (v10 == NULL) {
                return 0;
            }
            v11 = (struct s_140606b60_36 *)v10->f0x28_64;
            if (v11 == NULL || v11->f0x118_16 == 0) {
                return 0;
            }
            v12 = *(ptr_u *)v11->f0x110_64;
            if (v12 == NULL) {
                return 0;
            }
            v13 = *(uint32_u *)(v12->f0x10_64 + 28) - 7;
            return v13 < 2;
        }
    }
    if (a4 != 0) {
        if ((uint8_t)sub_14526d350(a1, 4) != 0) {
            sub_145335be0(local_60, a1);
            v14 = *(uint32_u *)&local_60[8];
            if (v14 != 0) {
                v15 = *(ptr_u *)local_60;
                v16 = 0;
                do {
                    v17 = *(ptr_u *)(v15 + (v16 << 3));
                    if (v17->f0xc_32 != 4) goto continue_140606c52;
                    v18 = v17->f0x0_32;
                    if (v18 == 0) goto continue_140606c52;
                    v7 = (struct s_140606b60_34 *)sub_140606d50(v18);
                    if (v7 != NULL && v7->f0x86_8 == 1) {
                        return 1;
                    }
                continue_140606c52:
                    v16 = v16 + 1;
                } while (v14 != v16);
            }
        }
    }
    if (a3 != 0 && ((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1) {
        v7 = (struct s_140606b60_34 *)sub_140606dc0(a1, 0xd8386279);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v7 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

void *sub_140606d50(uint32_t a1)
{
    int16_t v1;
    struct s_140606d50_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_1499ab8c0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1499ab8b8;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_140606d50_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

int8_t sub_140606dc0(struct s_140606dc0_0 *a1, uint32_t a2)
{
    struct s_140606dc0_32 *v1;
    struct s_140606dc0_33 *v2;
    uint32_t v3;
    uint64_t v4, v5, v8, v13, v14, v17;
    void *v6, *v7, *v12, *v18;
    struct s_140606dc0_34 *v9;
    struct s_140606dc0_35 *v10, *v16;
    int16_t v11;
    uint8_t v15;

    if (a1 == NULL) {
        return 0 & 1;
    }
    v1 = (struct s_140606dc0_32 *)sub_1450bb780(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_140606dc0_33 *)v1->f0x110_64;
        if (v2 != NULL) {
            v3 = v2->f0x4_32;
            if (v3 != 0) {
                v4 = v2->f0x8_64;
                v5 = ((uint64_t)v3 << 6) + ((uint64_t)v3 << 7);
                if (__builtin_expect(!!(a2 == 0), 0)) {
                    v6 = NULL;
                    do {
                        if (*(float_u *)(v6 + v4 + 164) > 0.0f) {
                            return 1 & 1;
                        }
                        v6 = v6 + 192;
                    } while (v5 != (uint64_t)v6);
                } else {
                    v7 = NULL;
                    do {
                        v8 = v4 + (uint64_t)v7;
                        if (!(*(float_u *)(v8 + 164) > 0.0f)) goto continue_b8;
                        v9 = *(ptr_u *)(v8 + 144);
                        if (v9 != NULL && v9->f0x5c_32 == a2) {
                            return 1 & 1;
                        }
                    continue_b8:
                        v7 = v7 + 192;
                    } while (v5 != (uint64_t)v7);
                }
            }
        }
    }
    v10 = (struct s_140606dc0_35 *)sub_1453e4fd0(a1);
    if (v10 == NULL) {
        return 0 & 1;
    }
    v11 = v10->f0x18_16;
    if (v11 == 0) {
        return 0 & 1;
    }
    v12 = (void *)v10->f0x10_64;
    if (v12 == NULL) {
        return 0 & 1;
    }
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v13 = (uint64_t)((uint32_t)((uint64_t)v11 * 5) << 5) - 160;
        v14 = 0;
        for (;;) {
            v15 = *(uint8_t *)(v12 + v14 + 144);
            v16 = (struct s_140606dc0_35 *)(((uint64_t)v10 & 0xffffffffffffff00) | v15);
            if ((v15 & 1) == 0) break;
            if (v13 != v14) {
                v14 = v14 + 160;
                v10 = v16;
            } else {
                break;
            }
        }
        return (v15 ^ 1) & 1;
    }
    v4 = (uint64_t)((uint32_t)v11 << 5) * 5;
    v17 = 0;
    do {
        v18 = v12 + v17;
        if ((*(uint8_t *)(v18 + 144) & 1) == 0 && *(uint32_u *)(v18 + 92) == a2) {
            return 1 & 1;
        }
        v17 = v17 + 160;
    } while (v4 != v17);
    return 0 & 1;
}
