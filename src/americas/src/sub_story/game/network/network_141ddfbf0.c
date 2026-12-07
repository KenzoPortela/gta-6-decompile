#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141ddfbf0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/streaming/streaming_140312600.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/task/ai_1416265c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1418d6930.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1433253f0.h"

void sub_141ddfbf0(struct s_141ddfbf0_0 *a1, uint32_t a2, struct s_141ddfbf0_2 *a3)
{
    struct s_141ddfbf0_32 *v1;
    uint16_t v2, v12;
    struct s_141ddfbf0_33 *v3;
    struct s_140b1ed80_0 *v4;
    uint64_t v5, v9, v14, v18, v19;
    uint32_t v6, v7, v10, v15, v16;
    void *v8, *v13, *v17;
    struct s_141ddfbf0_34 *v11;
    uint32_t local_3c;

    v1 = (struct s_141ddfbf0_32 *)sub_140312600(*(uint64_u *)&g_14abb81f8, a2);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x4_32 != 0x4f485502) {
        return;
    }
    if ((uint32_t)sub_142ed09c0(a1->f0x50_64 + 1248, a2, *(uint32_u *)&g_14ab3cd80) > 1) {
        return;
    }
    v2 = v1->f0x20_16;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_141ddfbf0_33 *)v1->f0x18_64;
    v4 = *(ptr_u *)&g_14abb75a0;
    v5 = ((uint32_t)((uint64_t)v2 * 3) << 4) + (uint64_t)v3;
    do {
        v6 = v3->f0x4_32;
        if (v6 != 0x7e3e0ee9 && v6 != 0x33f86a84) goto continue_b17;
        v7 = v3->f0x14_32;
        if (v7 == 0) goto continue_b17;
        v8 = (void *)v3->f0x18_64;
        v9 = (uint64_t)v7 * 48 + (uint64_t)v8;
        do {
            v10 = *(uint32_u *)v8;
            v11 = (struct s_141ddfbf0_34 *)sub_140b1ed80(v4, v10);
            if (v11 == NULL) goto continue_b14;
            v12 = v11->f0x38_16;
            if (v12 == 0) goto continue_b14;
            v13 = (void *)v11->f0x30_64;
            v14 = 0;
            do {
                if (*(uint32_u *)(v13 + (v14 << 3)) != 0x3aa8cd12) goto continue_141ddfcc7;
                v15 = v3->f0x0_32;
                if (v15 == 0) goto continue_b17;
                v16 = a3->f0xc_32;
                if (v16 == 0) {
                    return;
                }
                v17 = (void *)a3->f0x10_64;
                v18 = (uint64_t)v16 * 216;
                v19 = 0;
                while (*(uint32_u *)(v17 + v19 + 56) != v15) {
                    v19 = v19 + 216;
                    if (v18 == v19) {
                        return;
                    }
                }
                sub_143326950(&local_3c, v15);
                sub_143326980(local_3c, v10);
                return;
            continue_141ddfcc7:
                v14 = v14 + 1;
            } while (v12 != v14);
        continue_b14:
            v8 = v8 + 48;
        } while ((uint64_t)v8 != v9);
    continue_b17:
        v3 = (void *)v3 + 48;
    } while ((uint64_t)v3 != v5);
    return;
}
