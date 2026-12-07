#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5e60.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/system/system_1405139a0.h"
#include "americas/src/sub_story/game/task/ai_140e4fa50.h"
#include "americas/src/sub_story/game/task/ai_140e4fce0.h"
#include "americas/src/sub_story/game/network/network_141a4f820.h"

void sub_1454c5e60(void)
{
    struct s_1454c5e60_32 *v1;
    uint32_t v2, v4, v7, v8, v11;
    void *v3, *v5, *v6;
    uint128_t v9;
    float v10;

    v1 = *(ptr_u *)&g_149df7ab0;
    if (v1->f0xc_32 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)v1->f0x0_64;
        v4 = v2 & 0x1ffff;
        if (((v3 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b3;
        v5 = v3 + v4 * v1->f0x8_32;
        v6 = v5 + 100;
        v7 = *(uint32_u *)v6;
        if (v7 != 2) {
            v8 = v7;
        } else {
            if (*(uint8_t *)(v5 + 206) == 1) {
                v9 = sub_140e4fce0(v5);
                if (as_f32((uint32_t)v9) > 0.0f && 1.0f > as_f32((uint32_t)v9)) {
                    *(uint32_u *)v6 = 3;
                    sub_140e4fa50(v5, *(uint32_u *)&g_14abbef4c);
                    goto continue_b3;
                }
                if (*(int32_u *)(v5 + 136) < 1) {
                    v10 = 0.0f;
                } else {
                    v10 = 1.0f - *(float_u *)(v5 + 148) / (float)(int64_t)(uint64_t)*(uint32_u *)*(uint64_u *)(v5 + 128);
                }
                if (f32_lessgreater(v10, as_f32((uint32_t)v9)) || f32_unordered(v10, as_f32((uint32_t)v9))) {
                    sub_141a4f820(v5, v9);
                }
            }
            v8 = *(uint32_u *)v6;
        }
        if (v8 == 3) {
            sub_140e4fa50(v5, *(uint32_u *)&g_14abbef4c);
        }
    continue_b3:
        v11 = v2 + 1;
        v2 = v11;
    } while (v2 < v1->f0xc_32);
    return;
}
