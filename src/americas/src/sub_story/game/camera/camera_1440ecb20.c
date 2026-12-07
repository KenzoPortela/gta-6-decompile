#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440ecb20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1440ecb20(struct s_1440ecb20_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3;

    if (a1->f0x14_32 == 0) {
        memset((void *)a1 + 56, (a2 & 0xffffffffffffff00) | 255, 512); return;
    }
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a2 = __clobbered_rdx;
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    a1->f0x2c_32 = 0;
    v2 = a1->f0x30_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
        a2 = __clobbered_rdx;
    }
    a1->f0x30_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x1c_32 = 0;
    v3 = a1->f0x20_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
        a2 = __clobbered_rdx;
    }
    a1->f0x20_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x10_64 = 0;
    memset((void *)a1 + 56, (a2 & 0xffffffffffffff00) | 255, 512); return;
}
