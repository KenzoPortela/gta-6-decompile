#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d22c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/streaming/streaming_142eed590.h"
#include "americas/src/sub_story/game/text/text_1446a0590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_145d22c90(uint32_t a1)
{
    uint64_t v1, v2, v5, v7;
    uint32_t v3;
    void *v4, *v8, *v9, *v11;
    struct s_145d22c90_32 *v6;
    struct s_1450caf90_0 *v10;
    struct s_1450cb0e0_0 *v12;

    v1 = a1;
    v2 = sub_144d9c140(16, (v1 << 4) + (v1 << 5));
    v3 = *(uint32_u *)&g_147efe964;
    v4 = *(ptr_u *)&g_147efe968;
    if (v3 != 0) {
        v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
        v6 = (struct s_145d22c90_32 *)(v2 + 16);
        v7 = 16;
        for (;;) {
            v8 = (void *)v6 - 16;
            if ((uint64_t)v6 == 16) goto continue_b6;
            v9 = v4 + v7;
            *(uint128_t *)v8 = *(uint128_t *)(v9 - 16);
            v10 = *(ptr_u *)v9;
            v6->f0x0_64 = (uint64_t)v10;
            if (v10 != NULL) {
                sub_1450caf90(v10, v6);
            }
            v6->f0x10_32 = *(uint32_u *)(v9 + 16);
            v6->f0x8_64 = *(uint64_u *)(v9 + 8);
        continue_b6:
            if (v7 - v5 != -32) {
                v6 = (void *)v6 + 48;
                v7 = v7 + 48;
            } else {
                break;
            }
        }
        v11 = v4 + 16;
        do {
            v12 = *(ptr_u *)v11;
            if (v12 != NULL) {
                sub_1450cb0e0(v12, v11);
            }
            *(uint64_u *)v11 = 0;
            v11 = v11 + 48;
            v5 = v5 - 48;
        } while (v5 != 0);
        v4 = *(ptr_u *)&g_147efe968;
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_147efe968 = v2;
    *(uint32_u *)&g_147efe960 = a1;
    return;
}
