#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141905630.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/system/system_14165e610.h"

uint64_t sub_141905630(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_141905660_0 *v1;

    v1 = (struct s_141905660_0 *)sub_14165e650(a1, a3, a2);
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_141905660)(v1);
}

void sub_141905660(struct s_141905660_0 *a1)
{
    a1->f0x38_8 = a1->f0x38_8 + 1;
    return;
}
