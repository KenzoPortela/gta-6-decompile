#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/vfx/vfx_144863340.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebe690.h"

void *sub_14006e6b0(struct s_14006e6b0_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    int32_t v2;
    uint64_t v4, v8;
    uint32_t v5;
    struct s_14006e6b0_32 *v6;
    struct s_144863340_0 *v7;

    v1 = (void *)a1 + 16;
    v2 = a1->f0xd0_32;
    if (v2 != 0) {
        v3 = v1;
        v4 = (int64_t)v2 << 3;
        do {
            if (*(uint32_u *)v3 == a2) {
                return v3;
            }
            v3 = v3 + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
    }
    v5 = a1->f0x398_32;
    if (v5 != -1) {
        v6 = (struct s_14006e6b0_32 *)sub_14006e770(v5);
        if (v6 != NULL) {
            v3 = (void *)sub_14006e740(v6->f0xa2_16, a2);
            if (v3 != NULL) {
                return v3;
            }
        }
    }
    v7 = (struct s_144863340_0 *)a1->f0x388_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v3 = (void *)sub_144863340(v7, a2);
        if (v3 != NULL) {
            return v3;
        }
    }
    v8 = sub_14006e7c0(a2);
    return (void *)(v8 != 0 ? v8 : (uint64_t)v1);
}

uint64_t sub_14006e740(int16_t a1, uint32_t a2)
{
    if (a1 < 0) {
        return 0;
    }
    return sub_144ebef90(g_149eddf08 + ((uint32_t)((uint64_t)(uint16_t)a1 * 9) << 4), a2);
}

void *sub_14006e770(uint32_t a1)
{
    uint16_t v1, v2, v4;
    uint64_t v3;
    struct s_14006e770_32 *v5;

    v1 = *(uint16_u *)&g_149e68a18;
    if (v1 == 0xffff) {
        return NULL;
    }
    v2 = v1;
    do {
        v3 = (uint32_t)v2 << 4;
        v4 = *(uint16_u *)(g_149e5b5d8 + v3);
        v5 = *(ptr_u *)(g_149e5b5d0 + v3);
        if (v5 != NULL && v5->f0xa8_32 == a1) {
            return (void *)v5;
        }
        v2 = v4;
    } while (v2 != 0xffff);
    return NULL;
}

uint64_t sub_14006e7c0(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_1475919b0;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)&g_1475918b0;
    v3 = v1;
    for (;;) {
        if (*(uint32_u *)v2 == a1) break;
        if (v3 == 1) {
            v2 = NULL;
            break;
        }
        v2 = v2 + 8;
        v3 = v3 - 1;
    }
    return (uint64_t)v2;
}
