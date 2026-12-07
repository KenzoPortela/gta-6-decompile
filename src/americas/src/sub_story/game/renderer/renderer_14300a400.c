#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14300a400.h"
#include "americas/src/sub_story/game/animation/animation_1418e9dc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14300a400(struct s_14300a400_0 *a1)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;
    uint64_t v6, v7;

    v1 = (void *)a1->f0x30_64;
    v2 = a1->f0x2c_32;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            a1->f0x2c_32 = v5;
            v4 = v5;
        }
        v3 = v3 + 8;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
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
    a1->f0xc_32 = 0;
    v7 = a1->f0x10_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}
