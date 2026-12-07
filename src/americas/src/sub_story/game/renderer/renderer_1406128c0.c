#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406128c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_141246db0.h"
#include "americas/src/sub_story/game/peds/peds_143989fa0.h"
#include "americas/src/sub_story/game/peds/peds_145346680.h"

void sub_1406128c0(struct s_1406128c0_0 *a1, void *a2, void *a3, struct s_1406128c0_3 *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    struct s_1406128c0_32 *v2;
    uint32_t v3, v5, v6, v7, v10;
    void *v4, *v9;
    uint64_t v8, v12;
    bool v11;

    v1 = a6;
    v2 = (struct s_1406128c0_32 *)a5;
    sub_145346680(v2);
    v2->f0xd60_8 = v1;
    if (a4->f0x4_32 == 0) {
        return;
    }
    sub_143989fa0(a1, a2, a3, a4, v2);
    sub_14398c620(a1->f0x9c_32, a4, v2);
    sub_14398cd50(a4->f0x0_32, a4->f0x10_64, v2);
    if (v1 != 0) {
        return;
    }
    v3 = v2->f0x230_32;
    v4 = (void *)v2->f0x240_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 2832 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v6 >> 4) * 2832 + (v6 & 0xf) * 176;
    if (v8 == (uint64_t)(v3 & 0xfffffff) * 2832) {
        return;
    }
    v9 = v4 + (v8 + 16);
    do {
        sub_141247150(v9 + 16);
        if (v6 == v5) {
            v10 = v5;
            goto continue_b18;
        }
        v10 = v6 + 1;
        for (;;) {
            v11 = v10 == v5;
            if (v10 >= v5) {
                if (v11) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v10 >> 4) * 2832 + (v10 & 0xf)))) goto continue_b18;
            v10 = v10 + 1;
        }
        v10 = v5;
    continue_b18:
        v12 = (uint64_t)(v10 & 0xf) * 176 + ((uint64_t)(v10 >> 4) * 2832 + (uint64_t)v4);
        v9 = (void *)(v12 + 16);
        v6 = v10;
    } while (v12 != (uint64_t)(v2->f0x230_32 & 0xfffffff) * 2832 + v2->f0x240_64);
    return;
}
