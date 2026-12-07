#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e890.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_145eafdf0.h"
#include "americas/src/sub_story/game/system/system_145eafe10.h"

int32_t sub_141f6e890(void)
{
    struct s_141f6e890_33 *v1;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v1->f0x618_64 = 20;
    sub_1455dc7f4(sub_145eafdf0);
    v1->f0x6c0_64 = 20;
    return sub_1455dc7f4(sub_145eafe10);
}
