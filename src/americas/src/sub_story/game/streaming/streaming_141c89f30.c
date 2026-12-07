#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141c89f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/peds/peds_1451ae730.h"

int32_t sub_141c89f30(uint32_t a1, struct s_141c89f30_1 *a2, uint64_t a3, uint32_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    uint8_t v1, v5;
    uint64_t v2, v3, v12, v13, v18;
    uint32_t v4;
    struct s_1451ae730_16 *v6;
    int32_t v7, v8, v15, v16, v17, v19;
    struct s_141c89f30_32 *v9;
    uint16_t v10;
    void *v11, *v14;
    uint64_t local_50;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if (a2->f0x30_8 != 3) {
        v4 = (uint32_t)sub_142af2920(a1, a2, (uint32_t)a3, (uint8_t)a4, v1, v2, v3);
        local_50 = 0;
        v5 = 1;
        v6 = NULL;
    } else {
        v6 = (struct s_1451ae730_16 *)sub_1451ae730(a2, a2, a3, a4);
        v7 = (uint32_t)sub_142af2920(a1, a2, (uint32_t)a3, (uint8_t)a4, v1, v2, v3);
        if (v6 == NULL) {
            v4 = v7;
            local_50 = 0;
            v5 = 1;
            v6 = NULL;
        } else {
            local_50 = (uint64_t)v6;
            v8 = (uint32_t)sub_142af2920(a1, v6, (uint32_t)a3, (uint8_t)a4, v1, v2, v3);
            v5 = 0;
            v4 = v7 <= v8 ? v8 : v7;
        }
    }
    v9 = (struct s_141c89f30_32 *)sub_140c5f790(a1);
    if (v9 == NULL) {
        return v4;
    }
    v10 = v9->f0x48_16;
    if (v10 == 0) {
        return v4;
    }
    v11 = (void *)v9->f0x40_64;
    v12 = (uint32_t)v10 << 2;
    if (v5 == 0) {
        v13 = 0;
        for (;;) {
            v14 = v11 + v13;
            v15 = (uint32_t)sub_142af2920(*(uint32_u *)v14, a2, (uint32_t)a3, (uint8_t)a4, v1, v2, v3);
            v16 = (int32_t)v4 > v15 ? v4 : (uint32_t)v15;
            v17 = (uint32_t)sub_142af2920(*(uint32_u *)v14, v6, (uint32_t)a3, (uint8_t)a4, v1, v2, v3);
            v4 = v16 <= v17 ? v17 : v16;
            v13 = v13 + 4;
            if (v12 == v13) {
                return v4;
            }
        }
    }
    v18 = 0;
    v4 = v4;
    do {
        v19 = (uint32_t)sub_142af2920(*(uint32_u *)(v11 + v18), a2, (uint32_t)a3, (uint8_t)a4, v1, v2, v3);
        v4 = (int32_t)v4 <= v19 ? (uint32_t)v19 : v4;
        v18 = v18 + 4;
    } while (v12 != v18);
    return v4;
}
