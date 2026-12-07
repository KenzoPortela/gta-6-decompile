#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14511ede0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_140080ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025eb90.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa210.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"

int32_t sub_14511ede0(struct s_14511ede0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    int8_t v3;
    int32_t v4, v5;

    if ((int32_t)a1->f0x570_32 < 1) {
        v1 = 0;
    } else {
        v2 = 0;
        v3 = 1;
        do {
            sub_14511ee30(a1, sub_144ffa210(a1, v2));
            v4 = a1->f0x570_32;
            v5 = v3;
            v2 = (uint32_t)v5;
            v3 = v3 + 1;
        } while (v4 > v5);
        v1 = ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | (uint8_t)(v4 > 0);
    }
    return v1;
}

void sub_14511ee30(struct s_14511ee30_0 *a1, struct s_14511ee30_1 *a2)
{
    uint8_t v1, v7, v15, v16, v17, v18, v19, v20, v21, v22;
    struct s_14511ee30_32 *v2, *v3, *v6;
    uint64_t v4, v5, v9, v11, v14, v23;
    uint32_t v8, v12, v13;
    struct s_14511ee30_33 *v10;

    if ((uint8_t)sub_144ef3ee0(a2) == 0) {
        return;
    }
    v1 = (a2->f0x204_8 == 2) & (a2->f0x214_8 >> 6);
    v2 = (struct s_14511ee30_32 *)a2->f0x178_64;
    if (v2 != NULL) {
        v3 = (struct s_14511ee30_32 *)sub_140080ae0(v2->f0xc_32);
        if (v3 == NULL) {
            v2 = v3;
            v4 = 0;
            v5 = 0;
        } else {
            if ((a2->f0x216_8 & 1) == 0) {
                v6 = v3;
            } else {
                ((void (*)(FD_ANYARGS))sub_14511ee30)(a1, v3,   &v6);
            }
            v7 = a2->f0x225_8;
            if (v7 == 0) {
                v2 = (struct s_14511ee30_32 *)(((uint64_t)v6 & 0xffffffffffffff00) | v7);
                v4 = 0;
                v5 = 0;
            } else {
                v8 = a2->f0x170_32;
                v9 = (uint64_t)v8 & 0x1ffff;
                if (v9 != 0x1ffff) {
                    v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
                    if (v10 == NULL) {
                        v11 = 0;
                    } else {
                        v12 = v10->f0x30_32;
                        v13 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                        v11 = (((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v10->f0x8_32 * (uint32_t)v9 + v10->f0x0_64 : 0;
                    }
                } else {
                    v11 = 0;
                }
                v14 = VCALL(v3, 2)(v3);
                if (v11 == 0) {
                    v4 = 0;
                    v5 = 0;
                } else if (v11 != v14) {
                    v4 = 0;
                    v5 = 0;
                } else {
                    v15 = v3->f0x215_8;
                    v4 = (v15 & 4) >> 2;
                    v5 = v15 >> 1;
                }
                v2 = (struct s_14511ee30_32 *)sub_145226d60(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
                if (v14 != 0 && (uint8_t)(uint64_t)v2 != 0 && v11 == 0) {
                    v16 = v3->f0x215_8;
                    v5 = ((uint64_t)(uint32_t)((v4 & 0xffffffffffffff00) | v16) & 0xffffffffffffff00) | (v16 >> 1);
                    v4 = (v4 & 0xffffffffffffff00) | ((v16 & 4) >> 2);
                }
            }
        }
    } else {
        v4 = 0;
        v5 = 0;
    }
    v17 = a2->f0x215_8;
    if (v1 != 0) {
        v18 = 1;
    } else {
        v18 = (v17 & 2) >> 1;
    }
    v19 = v18 != 0 ? 1 : ((v17 & 0xc) != 0 ? 1 : (((uint8_t)v5 & 1) != 0 ? 1 : (uint32_t)(uint8_t)v4));
    a2->f0x215_8 = (v17 & 0xfe) | v19;
    if (v19 == 1) {
        v20 = (uint8_t)v5 | v18;
        v21 = (v17 & 4) >> 2;
        v22 = (v17 & 8) >> 3;
        if (v18 == 0) {
            v23 = 2;
        } else {
            v23 = a2->f0x208_32;
        }
        sub_14025eb90(a1->f0x8_64, a2, (uint32_t)((v5 & 0xffffffffffffff00) | (v20 & 1)), v23, v21, v22, 0);
    }
    return;
}
