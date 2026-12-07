#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d9530.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458c9f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d9470.h"

void sub_1445d9530(struct s_1445d9530_0 *a1, void *a2, uint64_t a3)
{
    if (a3 == -1) {
        a3 = wcslen(a2);
    }
    if (((a3 == 0) | ((uint8_t)sub_1445d9470(a1, a3) ^ 1)) != 0) {
        return;
    }
    memcpy(a1->f0x0_64, a2, (a3 << 1) + 2); return;
}
