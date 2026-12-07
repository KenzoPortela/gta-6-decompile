#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1433454b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1433455b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1433455d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1433454b0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        sub_143345570(v1);
    }
    return v1;
}

void sub_1433454e0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143345570(a2); return;
}

void sub_1433454f0(uint64_t a1, struct s_1433454f0_1 *a2)
{
    uint64_t v1, v2, v3, v4;

    a2->f0x6c_32 = 0;
    v1 = a2->f0x70_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x68_32 = 0;
    a2->f0x70_64 = 0;
    a2->f0x5c_32 = 0;
    v2 = a2->f0x60_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x58_32 = 0;
    a2->f0x60_64 = 0;
    a2->f0x14_32 = 0;
    v3 = a2->f0x18_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    a2->f0x4_32 = 0;
    v4 = a2->f0x8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

void *sub_143345570(void *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_1433455b0(a1 + 32);
    sub_1433455d0(a1 + 52);
    *(v256_u *)(a1 + 88) = v256(0, 0, 0, 0);
    return a1;
}
