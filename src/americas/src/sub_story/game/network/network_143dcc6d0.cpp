#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dcc6d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1403db3f0.h"
#include "americas/src/sub_story/game/network/network_1404e0d90.h"
#include "americas/src/sub_story/game/network/network_143dcbe90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t class_14654dae0::vf16()
{
    void *v1, *v2, *v3;
    uint64_t v4;

    v1 = (void *)((uint64_t)(uint32_t)sub_1404e0d90(this->f0x11f_8) * 88 + 0x149a46ba0);
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (this->f0x564_8 != 1 || this->f0x565_8 != 1) {
        v2 = ((char *)((void *)this)) + 308;
    } else {
        v2 = (void *)this->f0x558_64;
    }
    this->f0x120_32 = 1;
    v3 = (void *)sub_143dcc790();
    v4 = VCALL(v3, 5)(v3, this->f0x130_32, v2, this->f0x538_64, this->f0x540_32, this->f0x550_64, ((char *)((void *)this)) + 292);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v4;
}

uint64_t sub_143dcc790(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_1498c0f20;
    return VCALL(v1, 10)(v1);
}
