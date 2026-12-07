#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14585e580.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/network/network_142a270a0.h"
#include "americas/src/sub_story/game/network/network_14585e610.h"

uint64_t sub_14585e580(struct s_14585e580_0 *a1)
{
    struct s_14585e6c0_0 *v1;
    void *v2;
    uint64_t local_20;
    uint64_t local_18;

    local_18 = 0;
    sub_14585e670(a1, &local_18);
    sub_1407cc710(&local_20);
    a1->f0x3b0_64 = local_20;
    v1 = (struct s_14585e6c0_0 *)sub_14585e630(a1);
    if (v1 != NULL) {
        sub_14585e610(v1);
        sub_14585e620(v1);
    }
    a1->f0x38c_64 = 0;
    v2 = (void *)VCALL(a1, 122)(a1);
    if (v2 != NULL) {
        v2 = (void *)VCALL(v2, 21)(v2);
    }
    return (uint64_t)v2;
}
