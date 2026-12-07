#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d2480.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b3280.h"

uint64_t sub_1445d2480(struct s_1445d2480_0 *a1, uint8_t a2)
{
    sub_1445b3280(a1, (uint32_t)(((uint32_t)(a2 ^ 1) << 24) + (uint64_t)(*(uint32_u *)(a1->f0xe0_64 + 324) & 0xffffff) + 0xffffffffff000000));
    return sub_140eb5080(a1);
}
