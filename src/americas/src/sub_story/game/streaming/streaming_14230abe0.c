#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14230abe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ff9e0.h"
#include "americas/src/sub_story/game/network/network_141a3f260.h"
#include "americas/src/sub_story/game/control/control_1422fa090.h"

void sub_14230abe0(struct class_146316660 *a1, uint32_t a2)
{
    if (a1->f0x40_32 != a2) {
        a1->f0x40_32 = a2;
        sub_141a3f260(a1, (void *)a1 + 64);
        sub_1411ff9e0(a1->f0x30_64); return;
    }
    return;
}
