#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440af410.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1440af410(void)
{
    void *v1, *v4, *v6, *v7, *v9;
    uint32_t v2;
    uint64_t v3, v5, v8, v10;

    v1 = *(ptr_u *)&g_1499a9ed8;
    v2 = *(uint32_u *)&g_1499a9ed0;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 656 + (uint64_t)v1;
        v4 = v1 + 48;
        do {
            v5 = 0;
            v6 = v4;
            do {
                v7 = v1 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b9;
                *(uint8_t *)v7 = 128;
                *(uint32_u *)(v6 - 4) = 0;
                v8 = *(uint64_u *)v6;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                *(uint32_u *)(v6 - 8) = 0;
                *(uint64_u *)v6 = 0;
                *(uint32_u *)(v6 - 20) = 0;
                v9 = v6 - 16;
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                *(uint32_u *)(v6 - 24) = 0;
                *(uint64_u *)v9 = 0;
            continue_b9:
                v5 = v5 + 1;
                v6 = v6 + 40;
            } while (v5 != 16);
            v1 = v1 + 656;
            v4 = v4 + 656;
        } while ((uint64_t)v1 != v3);
        v1 = *(ptr_u *)&g_1499a9ed8;
    }
    *(uint32_u *)&g_1499a9ed4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1499a9ed0 = 0;
    *(uint64_u *)&g_1499a9ed8 = 0;
    return;
}
