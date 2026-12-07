#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14224d810.h"
#include "americas/src/sub_story/game/streaming/streaming_140309520.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/control/control_1417f70e0.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/control/control_14224d7a0.h"

int8_t class_14619a320__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14224d8a0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146196cb0__vf0(((uint64_t)((struct class_146196cb0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14619a320__vf1(uint64_t a1, void *a2)
{
    sub_14224d8a0(a2);
    return a2;
}

int32_t class_14619a320__vf4(void)
{
    return *(uint32_u *)&g_147455698;
}

void class_14619a320::vf24(struct s_140c192b0_35 *a2, uint64_t a3, uint8_t a4)
{
    if (a4 == 0) {
        return;
    }
    sub_1417f70e0(a2, this->f0x18_32); return;
}

void sub_14224d8a0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684bb88;
    return;
}
