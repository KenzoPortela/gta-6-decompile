#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456f0d00.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"

struct s_1456f0d00_16 *sub_1456f0d00(void *a1)
{
    struct s_1456f0d00_16 *v1;
    uint128_t local_28;

    v1 = (struct s_1456f0d00_16 *)sub_140221da0();
    if (v1 != NULL) {
        sub_140222100(v1, 0, 20.0f, 2000, 500);
        local_28 = *(uint128_t *)a1;
        sub_1451c5ee0(v1, &local_28);
        v1->f0xbd7_8 = v1->f0xbd7_8 | 8;
        sub_1451c5e20(v1, 1000, 4000, 0.5f);
    }
    return v1;
}
