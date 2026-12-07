#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141827950.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdf980.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c2720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_146396f80::sub_141827950()
{
    sub_141827960(this); return;
}

void sub_141827960(struct class_146396f80 *a1)
{
    uint64_t v1;

    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)a1)) + 16)));
    sub_1410c2ea0(((struct s_1410c2ea0_0 *)(((char *)((void *)a1)) + 32)));
    v1 = a1->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x28_64 = 0;
    a1->f0x20_32 = 0;
    return;
}
