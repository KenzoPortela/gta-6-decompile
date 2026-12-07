#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d44de0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/audio/audio_144e681d0.h"

int8_t sub_143d44de0(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144e681d0(a1);
    if (v1 == 0) {
        v2 = 0;
    } else if ((*(uint8_t *)(v1 + 1257) & 0x20) != 0) {
        v2 = 1;
    } else {
        v2 = *(uint8_t *)(v1 + 361) ^ 1;
    }
    return v2;
}

int32_t sub_143d44e10(void)
{
    struct s_143d44e10_32 *v1;
    uint32_t v2, v5, v6, v8, v10, v11, v12, v13;
    uint64_t v3, v9;
    void *v4, *v7;

    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return 0;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return 0;
    }
    v7 = (void *)v1->f0x0_64;
    v8 = v1->f0x8_32;
    for (;;) {
        v9 = sub_143d44de0(*(uint32_u *)(v7 + v8 * (uint32_t)v3 + 156));
        if ((uint8_t)v9 != 0) {
            return v9;
        }
        v10 = v3 + 1;
        v11 = v2 > v10 ? v2 : v10;
        v12 = v11 - 1;
        for (;;) {
            if (v12 == (uint32_t)v3) {
                v3 = v11;
                break;
            }
            v13 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v13 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v13;
                break;
            }
            v3 = v13;
        }
        if ((uint32_t)v3 == v2) {
            return v9;
        }
    }
}
