#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141424ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/renderer/renderer_141424f50.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"

void class_1465c0790::vf3(struct s_1407fe150_1 *a2)
{
    struct s_141424ef0_32 *v1;
    uint64_t v2;

    v1 = (struct s_141424ef0_32 *)this->f0x78_64;
    v2 = v1->f0x10_64;
    if (v2 == 0) {
        v2 = this->f0x90_64;
    }
    if (v2 != 0) {
        sub_141424f50(((struct class_1465bdf50 *)(this->f0x20_64)));
        v1 = (struct s_141424ef0_32 *)this->f0x78_64;
    }
    sub_14548f140(a2->f0x1dc_32, ((void *)(a2->f0x1e0_64)), *(uint32_u *)(this->f0x8_64 + 12), v1); return;
}
