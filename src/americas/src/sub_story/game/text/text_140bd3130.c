#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140bd3130.h"
#include "americas/src/sub_story/game/audio/audio_140327cf0.h"

int32_t sub_140bd3130(uint32_t a1, uint32_t a2)
{
    int32_t v1, v7;
    void *v2, *v6, *v8;
    uint64_t v3;
    struct s_140bd3130_32 *v4;
    uint32_t v5;
    int64_t v9;

    v1 = *(uint32_u *)&g_14aad5ee0;
    if (v1 < 1) {
        return v1;
    }
    v2 = *(ptr_u *)&g_14aad5ed8;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) {
            v5 = v1;
            break;
        }
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return v1;
        }
    }
    do {
        v6 = (void *)v4->f0x8_64;
        if (v6 != NULL) {
            VCALL(v6, 21)(v6, a1, a2, 0, 1);
            v5 = *(uint32_u *)&g_14aad5ee0;
        }
        v4 = (struct s_140bd3130_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v7 = v3 + 1;
        if (v7 >= (int32_t)v5) continue;
        v8 = *(ptr_u *)&g_14aad5ed8;
        v9 = (int64_t)v7 + 1;
        for (;;) {
            v4 = *(ptr_u *)(v8 + (v9 << 3) - 8);
            if (((v4 == NULL) & (v9 < (int32_t)v5)) != 0) {
                v9 = v9 + 1;
            } else {
                break;
            }
        }
        v3 = v9 - 1;
    } while (v4 != NULL);
    return v5;
}
