#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14599ce80.h"
#include "americas/src/sub_story/game/frontend/frontend_143e28030.h"
#include "americas/src/sub_story/game/frontend/frontend_143e28070.h"

void sub_14599ce80(uint64_t a1, struct class_146559940 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146559940 *)(a2))->ctor(); return;
}

struct class_146559940 *class_146559940::ctor()
{
    this->vt = ((struct class_146559940_vtbl *)((void *)&g_146559940));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return this;
}
