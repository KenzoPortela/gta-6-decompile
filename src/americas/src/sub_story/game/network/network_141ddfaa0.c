#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141ddfaa0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/streaming/streaming_140b7c840.h"
#include "americas/src/sub_story/game/streaming/streaming_1418d6930.h"
#include "americas/src/sub_story/game/network/network_141ddfbf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141ddfaa0(struct s_141ddfaa0_0 *a1, struct s_1418d6930_2 *a2)
{
    uint64_t v1, v4, v5, v9, v10, v13, v15;
    uint32_t v2, v7, v11, v14;
    struct s_141ddfaa0_32 *v3;
    struct s_141ddfaa0_33 *v6;
    void *v8;
    struct s_141ddfaa0_34 *v12;
    uint8_t local_e0[64];
    uint8_t local_a0[15];
    uint8_t local_91[89];

    *(ptr_u *)&local_91[65] = (void *)sub_140004380;
    *(ptr_u *)&local_91[73] = (void *)sub_140004380;
    *(ptr_u *)&local_91[81] = (void *)sub_140004380;
    sub_1418d6930(local_e0, a1, a2, local_a0);
    v1 = *(uint64_u *)&local_91[81];
    if (v1 != 0) {
        ((fn_t)v1)((uint64_t)local_91 & 0xfffffffffffffff0);
    }
    v2 = a1->f0x33c_32;
    if (v2 != 0) {
        v3 = (struct s_141ddfaa0_32 *)a1->f0x340_64;
        v4 = (uint64_t)v2 * 488 + (uint64_t)v3;
        do {
            v5 = VCALL(v3, 2)(v3);
            v6 = (struct s_141ddfaa0_33 *)sub_140b1ed80(*(uint64_u *)&g_14abb75a0, (uint32_t)v5);
            if (v6 == NULL || v6->f0x10_32 != 0xe68a4a98) goto continue_b6;
            v7 = v3->f0x4c_32;
            if (v7 == 0) goto continue_b6;
            v8 = (void *)v3->f0x50_64;
            v9 = (uint64_t)v7 * 88;
            v10 = 0;
            for (;;) {
                v11 = *(uint32_u *)(v8 + v10);
                v12 = (struct s_141ddfaa0_34 *)sub_140b1ed80(*(uint64_u *)&g_14abb75a0, v11);
                if (v12 == NULL) {
                    v13 = v11;
                } else {
                    v14 = v12->f0x2c_32;
                    if (v14 != 0) {
                        v13 = v14;
                    } else {
                        v13 = v11;
                    }
                }
                sub_141ddfbf0(*(uint64_u *)&local_e0[40], v13, a2);
                v10 = v10 + 88;
                if (v9 == v10) break;
            }
        continue_b6:
            v3 = (void *)v3 + 488;
        } while ((uint64_t)v3 != v4);
    }
    if (*(uint8_t *)&local_e0[32] != 0) {
        sub_140b7c840(local_e0);
    }
    *(uint32_u *)&local_e0[52] = 0;
    v15 = *(uint64_u *)&local_e0[56];
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    return;
}
