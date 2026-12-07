#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1423d1c50.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/peds/peds_14044d950.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e960.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6eb80.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6edb0.h"

void sub_1423d1c50(struct class_14655ce30 *a1, struct s_1423d1c50_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3, v10, v11, v12;
    int32_t v2;
    int64_t v4;
    uint32_t v5, v7, v8;
    uint16_t v6;
    void *v9;

    v1 = a5;
    v2 = a2->f0x160_16 + (a2->f0x150_16 + (uint32_t)a2->f0xd8_16);
    if (v2 == 0) {
        return;
    }
    sub_14044d950(a1, (uint32_t)v2);
    v3 = a3;
    v4 = f32_to_i32_trunc(f32_max_x86(f32_round_ceil((float)v2 * 0.0032258064f), 32.0f));
    sub_141f6e960(a1->f0x8_64, (void *)a2 + 208, v3, v4, a4, v1);
    v5 = a2->f0xd8_16;
    sub_141f6eb80(a1->f0x8_64, (void *)a2 + 328, v3, v4, v5, a4, v1);
    v6 = a2->f0x150_16;
    v7 = v5 + v6;
    if (v6 == 0) {
        v8 = v7;
    } else {
        v9 = (void *)a2->f0x148_64;
        v10 = (uint64_t)v6 * 368;
        v11 = 0;
        v8 = v7;
        do {
            v12 = v11 + 368;
            v8 = v8 + *(uint16_u *)(v9 + v11 + 152);
            v11 = v12;
        } while (v10 != v11);
    }
    sub_141f6edb0(a1->f0x8_64, (void *)a2 + 344, v3, v4, v7, a4, v1, v8);
    return;
}
