#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458a2f0.h"
#include "americas/src/sub_story/game/network/network_14059d140.h"

void *sub_14458a2f0(void *a1)
{
    struct s_14458a2f0_32 *v1;
    void *v2;

    v1 = (struct s_14458a2f0_32 *)sub_14059d140(a1, 7);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)((*(uint64_u *)(v1->f0x8_64 + 24) & 0xfffffffffffffffc) + 12);
    }
    return v2;
}
