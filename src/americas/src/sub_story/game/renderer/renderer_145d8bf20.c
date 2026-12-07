#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8bf20.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/system/system_1408b8700.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/system/system_143738680.h"

void sub_145d8bf20(uint64_t a1, struct class_1464ed5a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0x8_64 = 0xffffffff;
    a2->vt = (void *)&g_1464ed5a0;
    a2->f0x1c_64 = 0;
    a2->f0x24_32 = 0;
    sub_1408b8700((void *)a2 + 40);
    sub_140438820((void *)a2 + 88); return;
}
