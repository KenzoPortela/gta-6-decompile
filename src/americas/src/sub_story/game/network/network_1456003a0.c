#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456003a0.h"
#include "code/xbox/breakpad/src/src/common/windows/http_upload.h"
#include "americas/src/sub_story/game/network/network_14114d230.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/network/network_145b8a5c0.h"

struct s_1456003a0_0 *sub_1456003a0(struct s_1456003a0_0 *a1, struct s_1456003a0_1 *a2)
{
    uint64_t v1;
    uint8_t local_78[74];

    sub_145b8a5c0(local_78, 37, u"%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x", a2->f0x0_32, a2->f0x4_16, a2->f0x6_16, a2->f0x8_8, a2->f0x9_8, a2->f0xa_8, a2->f0xb_8, a2->f0xc_8, a2->f0xd_8, a2->f0xe_8, a2->f0xf_8);
    a1->f0x18_64 = 7;
    a1->f0x10_64 = 0;
    a1->f0x0_16 = 0;
    *(uint16_u *)&local_78[72] = 0;
    v1 = 0xffffffffffffffff;
    do {
        v1 = v1 + 1;
    } while (*(uint16_u *)(local_78 + (v1 << 1)) != 0);
    sub_1455e38f0(a1, local_78, v1);
    return a1;
}
