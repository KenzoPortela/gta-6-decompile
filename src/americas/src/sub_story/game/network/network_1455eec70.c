#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455eec70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ef80.h"
#include "americas/src/sub_story/game/network/network_1455eeb90.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"

void sub_1455eec70(struct s_1455eec70_0 *a1)
{
    struct s_1455eec70_32 *v1;
    void *v2;

    v1 = (struct s_1455eec70_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    while (v1 != v2) {
        if (v1->f0x18_64 >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(v1->f0x0_64, 0);
        }
        v1->f0x10_64 = 0;
        v1->f0x18_64 = 15;
        v1->f0x0_8 = 0;
        v1 = (void *)v1 + 32;
    }
    sub_145613720();
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    return;
}
