#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401a1390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1401a0a40.h"
#include "americas/src/sub_story/game/renderer/renderer_14176ba40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_1401a1390(struct s_1401a1390_0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    uint64_t v3;

    sub_1401a14c0(a1);
    sub_14176ba40(a1);
    v1 = (struct s_1450cb0e0_0 *)a1->f0x5a0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1450cb0e0(v1, (void *)a1 + 1440);
    }
    a1->f0x5a0_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)a1->f0x538_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1450cb0e0(v2, (void *)a1 + 1336);
    }
    a1->f0x538_64 = 0;
    sub_1401a1480((void *)a1 + 1136);
    sub_1401a1480((void *)a1 + 976);
    sub_1401a1480((void *)a1 + 816);
    sub_1401a1480((void *)a1 + 656);
    sub_1401a1480((void *)a1 + 496);
    sub_1401a1480((void *)a1 + 336);
    sub_1401a1480((void *)a1 + 176);
    sub_1401a1480((void *)a1 + 16);
    if (a1->f0xa_16 != 0) {
        v3 = a1->f0x0_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}

void sub_1401a1480(struct s_1401a1490_0 *a1)
{
    sub_1401a1490(a1); return;
}

void sub_1401a1490(struct s_1401a1490_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x74_32 = 0;
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 81) = v256(0, 0, 0, 0);
    return;
}

void sub_1401a14c0(struct s_1401a14c0_0 *a1)
{
    struct s_1401a1490_0 *v1;
    int64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x510_32 > 0), 0)) {
        v1 = (void *)a1 + 16;
        v2 = 0;
        for (;;) {
            sub_1401a1490(v1);
            v2 = v2 + 1;
            v1 = (void *)v1 + 160;
            if (v2 >= (int32_t)a1->f0x510_32) break;
        }
    }
    a1->f0x510_32 = 0;
    return;
}
