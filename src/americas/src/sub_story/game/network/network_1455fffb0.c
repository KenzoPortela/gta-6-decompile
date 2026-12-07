#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455fffb0.h"
#include "code/xbox/breakpad/src/src/common/windows/http_upload.h"

struct s_1455fffb0_0 *sub_1455fffb0(struct s_1455fffb0_0 *a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t v1;

    a1->f0x18_64 = 7;
    a1->f0x10_64 = 0;
    a1->f0x0_16 = 0;
    v1 = 0xffffffffffffffff;
    do {
        v1 = v1 + 1;
    } while (*(uint16_u *)(a2 + (v1 << 1)) != 0);
    sub_1455e38f0(a1, a2, v1);
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = a3;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_64 = 0;
    a1->f0x60_64 = 0;
    memset((void *)a1 + 104, 0, 776);
    if (a4 != NULL) {
        *(uint128_u *)&a1->f0x28_64 = *(uint128_u *)a4;
    }
    return a1;
}
