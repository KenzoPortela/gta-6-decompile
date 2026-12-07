#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455effa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ef80.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"

void sub_1455effa0(struct s_1455effa0_0 *a1)
{
    void *v1;
    struct s_1455effa0_32 *v2;

    v1 = (void *)a1->f0x8_64;
    v2 = (struct s_1455effa0_32 *)a1->f0x0_64;
    if (v2 == v1) {
        return;
    }
    do {
        if (v2->f0x18_64 >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(v2->f0x0_64, 0);
        }
        v2->f0x10_64 = 0;
        v2->f0x18_64 = 15;
        v2->f0x0_8 = 0;
        v2 = (void *)v2 + 32;
    } while (v2 != v1);
    return;
}
