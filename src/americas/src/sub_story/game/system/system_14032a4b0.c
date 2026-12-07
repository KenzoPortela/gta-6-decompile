#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14032a4b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"

int32_t sub_14032a4b0(struct s_14032a4b0_0 *a1)
{
    struct s_14032a4b0_32 *v1;
    struct s_14032a4b0_33 *v2;
    uint32_t v3;

    v1 = (struct s_14032a4b0_32 *)a1->f0x48_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14032a4b0_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        if (__builtin_expect(!!(a1->f0x41_8 == 1), 0)) {
            return a1->f0x44_32;
        }
        v3 = (int32_t)(a1->f0x10_32 + 1) % (int32_t)v2->f0x74_32;
    }
    return v3;
}
