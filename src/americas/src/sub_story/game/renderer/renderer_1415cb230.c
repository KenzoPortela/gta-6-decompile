#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cb230.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145350910.h"

void sub_1415cb230(int32_t a1)
{
    sub_1415cb240((uint32_t)a1); return;
}

void sub_1415cb240(int32_t a1)
{
    sub_1415cb330((uint32_t)a1); return;
}

void sub_1415cb250(struct s_1415cb250_0 *a1)
{
    a1->f0x98_32 = a1->f0x98_32 - 1;
    return;
}

void *sub_1415cb260(void *a1)
{
    struct s_1415cb260_32 *v1;
    uint32_t v2, v5, v6, v7;
    void *v3, *v4, *v8;

    v1 = *(ptr_u *)&g_149ce20f8;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x0_64;
    if (v3 == NULL) {
        return NULL;
    }
    v4 = (void *)v1->f0x28_64;
    v5 = v1->f0x30_32;
    v6 = v2 - 1;
    do {
        v7 = v6 & 0xffffff;
        if ((~*(uint32_u *)(v4 + ((uint64_t)v7 << 2)) & v5) != 0) goto continue_1415cb299;
        v8 = v3 + v7 * v1->f0x8_32;
        if (*(uint64_u *)(v8 + 16) == (uint64_t)a1) {
            return v8;
        }
    continue_1415cb299:
        v6 = v6 - 1;
    } while (v6 != -1);
    return NULL;
}

void sub_1415cb2c0(struct s_1415cb2c0_0 *a1)
{
    int32_t v1;

    v1 = a1->f0x94_32;
    a1->f0x94_32 = (v1 > 1 ? v1 : 1) - 1;
    return;
}

void sub_1415cb2e0(struct s_1415cb2e0_0 *a1)
{
    uint32_t v1;
    uint128_t v2, v3;

    v1 = *(uint32_u *)&g_149f13f40;
    ((int8_t (*)(FD_ANYARGS))sub_145350910)((void *)a1 + 64, a1->f0x80_32, v1,   &v2);
    a1->f0x84_32 = v2;
    ((int8_t (*)(FD_ANYARGS))sub_145350910)((void *)a1 + 92, a1->f0x88_32, v1,   &v3);
    a1->f0x8c_32 = v3;
    return;
}

void sub_1415cb330(int32_t a1)
{
    struct s_1409519a0_0 *v1;

    if (__builtin_expect(!!(((a1 > 4) | (a1 == -1)) == 0), 0)) {
        v1 = (struct s_1409519a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144da31b0)((void *)&g_149ce21f0 + ((int64_t)a1 << 3), 8);
        if (v1 != NULL) {
            sub_1409519a0(v1, 1, 0x7585d45d); return;
        }
    }
    return;
}
