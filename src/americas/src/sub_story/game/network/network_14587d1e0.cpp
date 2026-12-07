#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587d1e0.h"
#include "americas/src/sub_story/game/peds/peds_14025c8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/weapons/weapons_1408aaf10.h"
#include "americas/src/sub_story/game/stats/stats_140d9be20.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/network/network_1416e0bc0.h"
#include "americas/src/sub_story/game/weapons/weapons_141b83c00.h"
#include "americas/src/sub_story/game/weapons/weapons_14423b7e0.h"

struct class_1465b96e0 *class_146646b60::vf1()
{
    struct class_1465b96e0 *v1;

    v1 = (struct class_1465b96e0 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465b96e0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b96e0 *class_1465b96e0::ctor(struct class_146646b60 *a2)
{
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_1465be3b0 *)((struct class_1465be3b0 *)this))->ctor(a2);
    this->vt = ((struct class_1465b96e0_vtbl *)((void *)&g_1465b96e0));
    ((struct class_146641320 *)((struct class_146641320 *)((uint64_t)this + 96)))->ctor();
    ((struct class_1466413b0 *)((struct class_1466413b0 *)((uint64_t)this + 208)))->ctor();
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)this + 256)))->ctor();
    local_28 = 0;
    local_38 = 0;
    local_48 = 0;
    sub_1408aaf10(((struct s_1408aaf10_0 *)(((char *)((void *)this)) + 304)), &local_48, &local_38, &local_28, 0x3f800000);
    *(uint128_t *)(((char *)((void *)this)) + 384) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 396) = 0;
    return this;
}
