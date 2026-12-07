#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14594bd00.h"
#include "americas/src/sub_story/game/script/script_14196b820.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/system/system_145826fc0.h"

void class_146187af0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_146187af0_vtbl *)((void *)&g_146187af0));
    v1 = ((uint64_t)this & 0xffffffffffffff00) | this->f0x1c_8;
    for (;;) {
        if ((uint8_t)sub_14196b820(v1) == 0) break;
        Sleep(1);
        v1 = (__clobbered_rcx & 0xffffffffffffff00) | this->f0x1c_8;
    }
    return;
}
