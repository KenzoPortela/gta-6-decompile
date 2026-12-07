#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14205cf50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/system/system_14034b9a0.h"
#include "americas/src/sub_story/game/audio/audio_14066ca40.h"
#include "americas/src/sub_story/game/task/ai_14068e240.h"
#include "americas/src/sub_story/game/audio/audio_140fd3c00.h"
#include "americas/src/sub_story/game/peds/peds_14121da50.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/audio/audio_144f29e60.h"
#include "americas/src/sub_story/game/task/ai_14500dc40.h"

void sub_14205cf50(struct s_14205cf50_0 *a1, struct s_14205cf50_1 *a2)
{
    uint32_t v1, v3, v6, v8;
    struct s_14205cf50_32 *v2;
    uint8_t v4;
    struct s_14205cf50_33 *v5;
    uint64_t v7;
    uint8_t local_ac[12];
    uint8_t local_a0[40];
    uint128_t local_68;
    uint8_t local_58[24];

    if (a1->f0x30_8 != 2) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_14205cf50_32 *)sub_14034b9a0(v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144ef4040(a1) != 0) {
        return;
    }
    if (*(uint8_t *)sub_14068e2f0(v1) != 0) {
        return;
    }
    v3 = a2->f0x4_32;
    if (v3 == 0) {
        return;
    }
    *(ptr_u *)&local_ac[4] = ((char *)((void *)a2)) + ((uint64_t)v3 << 3);
    v4 = 0;
    for (;;) {
        v5 = (struct s_14205cf50_33 *)a2->f0x8_64;
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_a0))->ctor_97();
        for (;;) {
            if ((uint8_t)sub_144e682e0(v5, ((struct s_144e68240_1 *)(local_a0))) == 0) break;
            if ((v4 & 1) == 0) {
                local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                sub_144dc3790(&local_68, local_58);
                sub_144f29e60(a1, local_58);
            }
            if ((uint8_t)sub_14121da50(v2, 1) == 0) {
                if (*(uint32_u *)((void * (*)(FD_ANYARGS))sub_14068e4e0)(*(uint64_u *)&local_a0[32], 1)   != 0) {
                    v6 = 1;
                    goto L_b20;
                }
            }
            if ((uint8_t)sub_14121da50(v2, 2) == 0) {
                if (*(uint32_u *)((void * (*)(FD_ANYARGS))sub_14068e4e0)(*(uint64_u *)&local_a0[32], 2)   != 0) {
                    v6 = 2;
                    goto L_b20;
                }
            }
            if ((uint8_t)sub_14121da50(v2, 3) == 0) {
                if (*(uint32_u *)((void * (*)(FD_ANYARGS))sub_14068e4e0)(*(uint64_u *)&local_a0[32], 3)   != 0) {
                    v6 = 3;
                    goto L_b20;
                }
            }
            if ((uint8_t)sub_14121da50(v2, 4) == 0) {
                if (*(uint32_u *)((void * (*)(FD_ANYARGS))sub_14068e4e0)(*(uint64_u *)&local_a0[32], 4)   != 0) {
                    v6 = 4;
                    goto L_b20;
                }
            }
            if ((uint8_t)sub_14121da50(v2, 5) == 0) {
                if (*(uint32_u *)((void * (*)(FD_ANYARGS))sub_14068e4e0)(*(uint64_u *)&local_a0[32], 5)   != 0) {
                    v6 = 5;
                    goto L_b20;
                }
            }
            if ((uint8_t)sub_14121da50(v2, 6) == 0) {
                if (*(uint32_u *)((void * (*)(FD_ANYARGS))sub_14068e4e0)(*(uint64_u *)&local_a0[32], 6)   != 0) {
                    v6 = 6;
                    goto L_b20;
                }
            }
            if ((uint8_t)sub_14121da50(v2, 7) == 0) {
                if (*(uint32_u *)((void * (*)(FD_ANYARGS))sub_14068e4e0)(*(uint64_u *)&local_a0[32], 7)   != 0) {
                    v6 = 7;
                    goto L_b20;
                }
            }
            v2->f0x4a9_8 = v2->f0x4a9_8 | 0x40;
            v4 = 1;
            continue;
        L_b20:
            sub_140019da0(*(uint32_u *)(v5->f0x10_64 + 12), local_ac);
            v7 = v5->f0x20_32;
            v8 = *(uint32_u *)sub_14068e4e0(((void *)(*(uint64_u *)&local_a0[32])));
            sub_140fd3c00(v2, v6, v8, v7, *(uint32_u *)local_ac);
            v4 = 1;
        }
        if ((uint64_t)&a2->f0x8_64 == *(uint64_u *)&local_ac[4]) break;
        a2 = ((struct s_14205cf50_1 *)(((char *)((void *)a2)) + 8));
    }
    return;
}
