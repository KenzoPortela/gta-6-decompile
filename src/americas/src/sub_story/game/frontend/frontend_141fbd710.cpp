#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141fbd710.h"
#include "americas/src/sub_story/game/frontend/frontend_140b454a0.h"
#include "americas/src/sub_story/game/network/network_141513d20.h"
#include "americas/src/sub_story/game/frontend/frontend_14169c680.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d1b10.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"

struct s_140b46080_32 *class_14630f7a0::vf7(void *a2)
{
    struct s_141fbd710_16 *v1;
    void *v2, *v3;

    v1 = (struct s_141fbd710_16 *)sub_1453d1b10(a2);
    if (v1 == NULL || (void *)v1 == this) {
        return v1;
    }
    v2 = ((char *)((void *)v1)) + 24;
    if (this->f0x20_16 != v1->f0x20_16 && this->f0x22_16 != 0) {
        sub_145507240(((void *)(this->f0x18_64)));
    }
    sub_14169c720(((struct s_140123730_33 *)(((char *)((void *)this)) + 24)), ((struct s_140040120_33 *)(v2)));
    v3 = ((char *)((void *)v1)) + 40;
    if (this->f0x30_16 != v1->f0x30_16 && this->f0x32_16 != 0) {
        sub_145507240(((void *)(this->f0x28_64)));
    }
    return ((struct s_140b46080_32 *)(sub_14169c720(((struct s_140123730_33 *)(((char *)((void *)this)) + 40)), ((struct s_140040120_33 *)(v3)))));
}
