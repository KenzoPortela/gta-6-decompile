#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14172f7a0.h"
#include "americas/src/sub_story/game/system/system_14006b080.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3ee0.h"

uint128_t class_14667ed10::vf12(uint32_t a2)
{
    uint16_t v1;
    struct s_14172f7a0_32 *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = this->f0x128_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_14172f7a0_32 *)this->f0x120_64;
    v3 = v1;
    do {
        v4 = v2->f0x20_32;
        if (a2 < v4) goto continue_14172f7c8;
        if (v4 + v2->f0x24_32 > a2) {
            return sub_14172f7f0(((void *)(v2->f0x10_64)));
        }
    continue_14172f7c8:
        v2 = ((struct s_14006b090_0 *)(((char *)((void *)v2)) + 56));
        v3 = v3 - 1;
    } while (v3 != 0);
    return 0;
}

uint128_t sub_14172f7f0(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return VCALL(a1, 8)(a1);
}
