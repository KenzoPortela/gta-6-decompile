#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b45c40.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/script/script_141b45cb0.h"
#include "americas/src/sub_story/game/network/network_14585dfe0.h"

uint64_t class_146712de0::vf15(struct s_14585dfe0_1 *a2)
{
    void *v1;
    uint64_t v2;
    uint8_t local_19;

    v1 = ((char *)((void *)this)) + 272;
    local_19 = 0;
    if ((uint8_t)sub_140241810(((struct s_140188290_0 *)(v1)), &local_19) == 0) {
        v2 = (uint64_t)local_19 * 3 + 2;
    } else if (*(uint8_t *)(this->f0x118_64 + 16) != 0) {
        v2 = 0;
    } else {
        sub_14585dfe0(this, a2);
        v2 = (uint32_t)((uint8_t)sub_141b45cb0(((struct s_140188290_0 *)(v1))) ^ 1) << 1;
    }
    return v2;
}
