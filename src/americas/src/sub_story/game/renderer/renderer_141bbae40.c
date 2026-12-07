#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbae40.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/control/control_140be1380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_141bbae40(struct s_141bbae40_0 *a1)
{
    uint16_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x8_16;
    if (__builtin_expect(!!(v1 == a1->f0xa_16), 0)) {
        sub_141bbaea0(a1, (uint64_t)v1 + 32, v1);
        v2 = a1->f0x8_16;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v2 + 1;
    *(uint64_u *)(v3 + ((uint64_t)(uint16_t)v2 << 3)) = 0xffffffff000000ff;
    return (void *)(a1->f0x0_64 + ((uint64_t)a1->f0x8_16 << 3) - 8);
}

void sub_141bbaea0(struct s_141bbaea0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3;
    uint64_t v2, v4, v6;
    struct s_141bbaea0_32 *v5;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 3;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = (uint64_t)a3 << 3;
    memcpy(v3, v1, v4);
    if (a3 != a2) {
        v5 = v3 + v4;
        v6 = v2 - v4;
        do {
            if (v5 != NULL) {
                v5->f0x0_16 = 255;
                v5->f0x4_32 = 0xffffffff;
            }
            v5 = (void *)v5 + 8;
            v6 = v6 - 8;
        } while (v6 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
