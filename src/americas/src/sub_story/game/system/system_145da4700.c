#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145da4700.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/system/system_141d131a0.h"

void sub_145da4700(struct class_14652df90 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(a1->f0x6120_64 + 92);
    if (v1 != 0) {
        sub_141d131a0(a1, v1); return;
    }
    return;
}
