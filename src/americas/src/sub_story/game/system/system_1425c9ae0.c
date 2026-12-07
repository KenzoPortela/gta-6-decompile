#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1425c9ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

struct s_1425c9b60_0 *sub_1425c9ae0(void)
{
    struct s_1425c9b60_0 *v1;

    v1 = (struct s_1425c9b60_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(480, 16);
    if (v1 != NULL) {
        sub_1425c9b60(v1);
    }
    return v1;
}

void sub_1425c9b10(uint64_t a1, struct s_1425c9b60_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1425c9b60(a2); return;
}

void sub_1425c9b20(uint64_t a1, void *a2)
{
    uint64_t v1;
    void *v2;
    struct s_1450cb0e0_0 *v3;

    v1 = 336;
    do {
        v2 = a2 + v1;
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            sub_1450cb0e0(v3, v2);
        }
        *(uint64_u *)v2 = 0;
        v1 = v1 - 80;
    } while (v1 != -64);
    return;
}

struct s_1425c9b60_0 *sub_1425c9b60(struct s_1425c9b60_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x10_64 = 0;
    sub_1425c9c00((void *)a1 + 16);
    a1->f0x60_64 = 0;
    sub_1425c9c00((void *)a1 + 96);
    a1->f0xb0_64 = 0;
    sub_1425c9c00((void *)a1 + 176);
    a1->f0x100_64 = 0;
    sub_1425c9c00((void *)a1 + 256);
    a1->f0x150_64 = 0;
    sub_1425c9c00((void *)a1 + 336);
    a1->f0x1a0_32 = 0;
    *(uint128_t *)((void *)a1 + 432) = 0;
    a1->f0x1c0_32 = 0xff000000;
    a1->f0x1cc_64 = 0;
    sub_1425c9c70(a1);
    return a1;
}

uint128_t sub_1425c9c00(struct s_1425c9c00_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    if (a1->f0x0_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v1 = (struct s_1452dfd90_0 *)a1->f0x0_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, a1);
        }
        a1->f0x0_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    *(uint64_u *)((void *)a1 + 16) = 0;
    *(uint64_u *)((void *)a1 + 24) = 0x3f80000000000000;
    a1->f0x40_8 = 0;
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    return 0;
}

void sub_1425c9c70(struct s_1425c9c70_0 *a1)
{
    struct s_1425c9c00_0 *v1;
    int64_t v2;

    a1->f0x1a0_32 = 5;
    a1->f0x0_32 = 0;
    a1->f0x1c4_32 = 3;
    a1->f0x1c8_16 = 0;
    a1->f0x1cc_64 = 0;
    v1 = (void *)a1 + 16;
    v2 = 0;
    do {
        sub_1425c9c00(v1);
        v2 = v2 + 1;
        v1 = (void *)v1 + 80;
    } while (v2 < (int32_t)a1->f0x1a0_32);
    return;
}
