#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d8ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423d0c70.h"

void sub_1423d8ad0(uint32_t a1, uint8_t a2)
{
    int32_t v1, v5;
    void *v2;
    uint64_t v3;
    struct s_1423d8ad0_32 *v4;
    int64_t v6;

    v1 = *(uint32_u *)&g_14a024480;
    if (v1 < 1) {
        return;
    }
    v2 = *(ptr_u *)&g_14a024478;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    do {
        if (v4->f0x8_32 == a1) {
            v4->f0xc_8 = a2;
        }
        v4 = (struct s_1423d8ad0_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v5 = v3 + 1;
        if (v5 >= v1) continue;
        v6 = (int64_t)v5 + 1;
        for (;;) {
            v4 = *(ptr_u *)(v2 + (v6 << 3) - 8);
            if (v4 != NULL) break;
            if (v6 < v1) {
                v6 = v6 + 1;
            } else {
                break;
            }
        }
        v3 = v6 - 1;
    } while (v4 != NULL);
    return;
}
