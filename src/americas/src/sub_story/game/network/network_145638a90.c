#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145638a90.h"
#include "code/xbox/breakpad/src/src/common/windows/http_upload.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ef80.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"

uint64_t sub_145638a90(struct s_145638a90_0 *a1, void *a2, struct s_145638a90_2 *a3)
{
    if (a1 == a2) {
        return (uint64_t)a3;
    }
    do {
        if ((void *)a3 == a1) goto continue_b6;
        if (a3->f0x18_64 >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a3->f0x0_64, 0);
        }
        a3->f0x10_64 = 0;
        a3->f0x18_64 = 15;
        a3->f0x0_8 = 0;
        *(uint128_u *)a3 = *(uint128_u *)a1;
        *(uint128_u *)&a3->f0x10_64 = *(uint128_u *)&a1->f0x10_64;
        a1->f0x10_64 = 0;
        a1->f0x18_64 = 15;
        a1->f0x0_8 = 0;
    continue_b6:
        a3 = (void *)a3 + 32;
        a1 = (void *)a1 + 32;
    } while (a1 != a2);
    return (uint64_t)a3;
}
