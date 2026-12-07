#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438bc400.h"
#include "americas/src/sub_story/game/task/ai_14050cb50.h"
#include "americas/src/sub_story/game/network/network_141914fc0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_1438bc400(struct class_146519440 *a1, uint64_t a2)
{
    void *v1, *v2, *v3;

    if ((uint32_t)a2 != 1) {
        sub_14546c910(a1, a2); return;
    }
    if (a1->f0x373_8 != 0) {
        sub_14546c910(a1, a2); return;
    }
    v1 = (void *)a1->f0x170_64;
    v2 = (void *)a1->f0x168_64;
    if (((v1 == v2) | (v1 == NULL)) == 1) {
        sub_141915410(a1);
        v1 = (void *)a1->f0x170_64;
        v2 = (void *)a1->f0x168_64;
        a2 = (uint32_t)a2;
    }
    if (v1 == v2) {
        v3 = *(ptr_u *)v2;
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v3, 3))(v2, v3, v1)   != 0) {
            a1->f0x238_32 = a1->f0xd8_32;
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
        }
        return;
    }
    sub_14546c910(a1, a2); return;
}
