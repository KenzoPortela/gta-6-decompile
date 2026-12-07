#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee39d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/vfx/vfx_140e61ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_1418d6930.h"

uint64_t sub_142ee39d0(struct s_142ee39d0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint16_t v2;
    void *v3, *v9;
    uint64_t v4, v6, v7, v8;
    struct s_140b1ed80_0 *v5;
    struct s_142ee39d0_32 *v10;
    int64_t v11;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x18_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = v1 * a2;
    v5 = *(ptr_u *)&g_14abb75a0;
    v6 = (uint32_t)v2 << 3;
    v7 = 0;
    v8 = 0;
    do {
        v9 = v3 + v7;
        v10 = (struct s_142ee39d0_32 *)sub_140b1ed80(v5, *(uint32_u *)v9);
        if (v10 == NULL) goto continue_b6;
        if ((uint8_t)sub_1418d6d20(v10->f0x8_32, v10->f0x10_32) != 0) {
            v11 = *(uint32_u *)(v9 + 4) * v4;
            v8 = v8 + (~(v11 >> 63) & v11);
        }
    continue_b6:
        v7 = v7 + 8;
    } while (v6 != v7);
    return v8;
}
