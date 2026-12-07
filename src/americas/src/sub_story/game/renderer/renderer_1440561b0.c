#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1440561b0.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"

void sub_1440561b0(struct s_1440561b0_0 *a1)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5;
    struct s_1440561b0_32 *v6;

    v1 = a1->f0x4c_32;
    a1->f0x4c_32 = v1 - 1;
    if (v1 != 1) {
        return;
    }
    v2 = a1->f0xc_32;
    if (v2 == 0) {
        a1->f0x48_8 = 0;
        return;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + v5);
        if (v6->f0x58_64 != 0) {
            v6->f0x70_64 = 0;
            v6->f0x68_32 = 0x3fffff;
            sub_14501e9e0((void *)v6 + 88);
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    a1->f0x48_8 = 0;
    return;
}
