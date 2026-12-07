#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140327cf0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6620.h"

int32_t sub_140327cf0(void *a1)
{
    return sub_140327d00(a1);
}

int32_t sub_140327d00(void *a1)
{
    int32_t v1, v6, v8;
    void *v2, *v9;
    uint64_t v3;
    struct s_140327d00_32 *v4;
    uint32_t v5;
    struct s_140327d00_33 *v7;
    int64_t v10;

    v1 = *(uint32_u *)&g_14aad5ee0;
    if (v1 < 1) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14aad5ed8;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return 0;
        }
    }
    v5 = 0;
    v6 = v1;
    for (;;) {
        v7 = (struct s_140327d00_33 *)v4->f0x8_64;
        if (v7 != NULL) {
            v5 = v5 + (uint32_t)sub_1451e6620(v7->f0x20_64, a1 + ((uint64_t)v5 << 3), 230 - v5);
            v6 = *(uint32_u *)&g_14aad5ee0;
        }
        v4 = (struct s_140327d00_32 *)v4->f0x10_64;
        if (v4 != NULL) goto continue_b13;
        v8 = v3 + 1;
        if (v8 >= v6) goto continue_b13;
        v9 = *(ptr_u *)&g_14aad5ed8;
        v10 = (int64_t)v8 + 1;
        for (;;) {
            v4 = *(ptr_u *)(v9 + (v10 << 3) - 8);
            if (((v4 == NULL) & (v10 < v6)) != 0) {
                v10 = v10 + 1;
            } else {
                break;
            }
        }
        v3 = v10 - 1;
    continue_b13:
        if (v4 == NULL) {
            return v5;
        }
    }
}
