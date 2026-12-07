#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b35cf0.h"
#include "americas/src/sub_story/game/peds/peds_14025c8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/network/network_1416e0bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c7ef0.h"
#include "americas/src/sub_story/game/network/network_141d62640.h"
#include "americas/src/sub_story/game/network/network_14425ec50.h"

struct class_1465ba750 *class_1466476d0::vf1()
{
    struct class_1465ba750 *v1;

    v1 = (struct class_1465ba750 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465ba750 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465ba750 *class_1465ba750::ctor(struct class_1466476d0 *a2)
{
    ((struct class_1465bf290 *)((struct class_1465bf290 *)this))->ctor(a2);
    this->vt = ((struct class_1465ba750_vtbl *)((void *)&g_1465ba750));
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)this + 96)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)this + 144)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)this + 176)))->ctor();
    sub_1417c82d0(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 208)));
    sub_1417c82d0(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 236)));
    sub_1417c82d0(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 264)));
    this->f0x138_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 296) = 0;
    return this;
}
