#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140dc59c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b70c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_140dc59c0(struct s_140dc59c0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    sub_140dc5ab0(a1);
    a1->f0x6c_32 = 0;
    v1 = a1->f0x70_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    a1->f0x5c_32 = 0;
    v2 = a1->f0x60_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x4c_32 = 0;
    v3 = a1->f0x50_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x3c_32 = 0;
    v4 = a1->f0x40_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x2c_32 = 0;
    v5 = a1->f0x30_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x1c_32 = 0;
    v6 = a1->f0x20_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    sub_144fefc30((void *)a1 + 20);
    sub_144fefc30((void *)a1 + 16);
    sub_144fefc30((void *)a1 + 12); return;
}

void sub_140dc5ab0(struct s_1406b70d0_0 *a1)
{
    sub_140dc5ae0(a1, 0);
    sub_140dc5ae0(a1, 1);
    sub_140dc5ae0(a1, 2);
    sub_1406b70d0(a1); return;
}

void sub_140dc5ae0(void *a1, uint8_t a2)
{
    void *v1, *v2;
    uint32_t local_14;

    v1 = a1 + ((uint64_t)a2 << 2);
    if ((~*(uint32_u *)v1 & 0x3fffff) != 0) {
        v2 = v1 + 12;
        sub_144f16940(v2, &local_14);
        if ((~local_14 & 0xfffffff) != 0) {
            sub_144fefc30(v2); return;
        }
    }
    return;
}
