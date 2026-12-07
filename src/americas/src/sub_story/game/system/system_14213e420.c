#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14213e420.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/peds/peds_140264220.h"
#include "americas/src/sub_story/game/network/network_145125940.h"

int32_t sub_14213e420(struct s_14213e420_0 *a1, struct s_140264220_1 *a2)
{
    sub_140264220(a1, a2, 0, 0.0);
    a1->f0x271_8 = *(uint8_t *)((void *)a1 + ((uint32_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 << 7) + 753);
    return sub_1451259d0(a1);
}
