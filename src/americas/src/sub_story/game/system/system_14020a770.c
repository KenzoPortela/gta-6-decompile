#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14020a770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"

void *sub_14020a770(void *a1)
{
    struct s_14020a770_32 *v1;
    void *v2;

    v1 = (struct s_14020a770_32 *)sub_144dd9c90(VCALL(a1, 44)(a1), 0x431375e1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x10_64;
    }
    return v2;
}
