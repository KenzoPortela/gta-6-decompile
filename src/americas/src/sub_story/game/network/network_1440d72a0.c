#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1440d72a0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/camera/camera_140a0f4a0.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"

void sub_1440d72a0(struct s_1440d72a0_0 *a1)
{
    void *v1, *v4, *v7, *v9;
    uint16_t v2;
    uint64_t v3, v5, v6, v8;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x18_16;
    v3 = (uint32_t)v2 << 4;
    v4 = v1 + v3;
    if (v2 != 0) {
        v5 = v3 - 16;
        v6 = 0;
        do {
            v7 = v1 + v6;
            if (*(uint64_u *)v7 != (uint64_t)sub_142e86300) goto continue_1440d72e6;
            if (*(uint64_u *)(v7 + 8) != (uint64_t)&g_149e40c58) goto continue_1440d72e6;
            if (v5 == v6) {
                v1 = v7;
                sub_140e0da90((void *)a1 + 16, v1, v4); return;
            }
            v8 = v6 + 16;
            for (;;) {
                v9 = v1 + v8;
                if (*(uint64_u *)v9 != (uint64_t)sub_142e86300 || *(uint64_u *)(v9 + 8) != (uint64_t)&g_149e40c58) {
                    *(uint128_u *)v7 = *(uint128_u *)v9;
                    v7 = v7 + 16;
                }
                v8 = v8 + 16;
                if (v3 == v8) {
                    v1 = v7;
                    sub_140e0da90((void *)a1 + 16, v1, v4); return;
                }
            }
        continue_1440d72e6:
            v6 = v6 + 16;
        } while (v3 != v6);
        v1 = v4;
    }
    sub_140e0da90((void *)a1 + 16, v1, v4); return;
}
