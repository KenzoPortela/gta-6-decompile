#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b8cda0.h"
#include "americas/src/sub_story/game/renderer/renderer_140188ad0.h"
#include "americas/src/sub_story/game/audio/audio_14067e5b0.h"
#include "americas/src/sub_story/game/audio/audio_14067e840.h"
#include "americas/src/sub_story/game/task/ai_14067e870.h"
#include "americas/src/sub_story/game/camera/camera_141b8d000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145885020.h"
#include "americas/src/sub_story/game/network/network_145885040.h"

void sub_141b8cda0(struct s_141b8cda0_0 *a1, struct s_14067e5b0_2 *a2, void *a3)
{
    void *v1, *v8;
    float v2, v5, v6, v7, v9, v10;
    struct s_141b8cda0_32 *v3, *v4;

    sub_145885020((void *)a1 + 48);
    a1->f0xa38_8 = 0;
    if (*(uint32_u *)&g_148fef214 == 0) {
        sub_140188ad0(a1, 0x753de504);
        ((void (*)(FD_ANYARGS))sub_145885040)(a1, 4); return;
    }
    v1 = *(ptr_u *)&g_148fef218;
    v2 = 0.0f;
    v3 = NULL;
    do {
        v4 = *(ptr_u *)v1;
        if ((uint8_t)sub_14067e5b0(a1->f0x8_64, v4->f0x4_32, a2, a3) != 0) {
            v5 = 10.0f;
        } else if (v4->f0x4_32 == 0) {
            v5 = 0.0f;
        } else {
            v5 = -5.0f;
        }
        if ((uint8_t)sub_14067e5b0(a1->f0x8_64, v4->f0x8_32, a2, a3) != 0) {
            v5 = v5 + 10.0f;
        } else {
            v6 = v5 + -5.0f;
            if (v4->f0x8_32 != 0) {
                v5 = v6;
            }
        }
        if (v4->f0x14_32 == 0) {
            v7 = 0.0f;
            goto continue_b9;
        }
        v8 = (void *)v4->f0x18_64;
        v9 = 0.0f;
        for (;;) {
            if ((uint8_t)sub_14067e5b0(a1->f0x8_64, *(uint32_u *)v8, a2, a3) != 0) {
                v9 = v9 + 0.1f;
            }
            v8 = v8 + 4;
            if ((uint64_t)v8 == ((uint64_t)v4->f0x14_32 << 2) + v4->f0x18_64) {
                v7 = v9;
                break;
            }
        }
    continue_b9:
        v10 = v5 + f32_min_x86(v7, 1.0f);
        v3 = v10 > v2 ? v4 : v3;
        v1 = v1 + 8;
        v2 = f32_max_x86(v10, v2);
    } while ((uint64_t)v1 != ((uint64_t)*(uint32_u *)&g_148fef214 << 3) + *(uint64_u *)&g_148fef218);
    if (v3 != NULL) {
        sub_140188ad0(a1, v3->f0x0_32);
        sub_141b8d000(a1, v3->f0x4_32, 0);
        sub_141b8d000(a1, v3->f0x8_32, 1); return;
    }
    sub_140188ad0(a1, 0x753de504);
    ((void (*)(FD_ANYARGS))sub_145885040)(a1, 4); return;
}
