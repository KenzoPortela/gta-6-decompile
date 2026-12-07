#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456f5810.h"
#include "americas/src/sub_story/game/network/network_140bc59f0.h"
#include "americas/src/sub_story/game/network/network_1456f5860.h"

void sub_1456f5810(struct class_14654ceb0 *a1)
{
    void *v1;

    if (__builtin_expect(!!(a1->f0x60_32 != 1), 0)) {
        a1->f0x64_32 = 0;
        a1->f0x60_32 = 0;
        v1 = (void *)sub_1456f5a10();
        VCALL(v1, 10)(v1, a1->f0x38_32, (void *)a1 + 80, 3, (void *)a1 + 96);
        a1->f0x68_32 = 2;
    }
    return;
}
