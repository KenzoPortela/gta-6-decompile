#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cc2e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886700.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/renderer/TraversalSyncId.h"
#include "americas/src/sub_story/game/renderer/renderer_145524260.h"

uint64_t class_146289f30::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3)
{
    void *v1;
    struct s_145cc2e90_32 *v2;
    uint128_t local_38;

    sub_14060d080(((struct class_14620ae90 *)(this)), &local_38);
    v1 = ((char *)((void *)a2)) + 288;
    *(uint128_t *)(((char *)((void *)a2)) + 320) = local_38;
    sub_145524260(((struct s_142b7ddb0_1 *)(v1)), ((struct s_1400016d0_33 *)(this->vt->vf61(this))));
    a3->f0x0_32 = 0;
    v2 = (struct s_145cc2e90_32 *)sub_140886700(this);
    if (v2 == NULL) {
        a3->f0x5_8 = a3->f0x5_8 | 8;
    } else {
        a2->f0xd8_32 = v2->f0xa0_32;
        v2 = (struct s_145cc2e90_32 *)sub_140888210(a3, v2);
    }
    return (uint64_t)v2;
}
