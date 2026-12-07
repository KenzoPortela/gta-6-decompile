#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3ee0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"

uint64_t class_14667ed10::vf17(struct s_140014c20_0 *a2)
{
    uint32_t v1;

    v1 = a2->f0x8_32;
    if (v1 == -1) {
        return 1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_1402a3f10)(*(uint64_u *)(this->f0x120_64 + (uint64_t)v1 * 56 + 16), 0xffffffff);
}

uint64_t sub_1402a3f10(void *a1)
{
    if (a1 == NULL) {
        return 1;
    }
    return VCALL(a1, 11)(a1);
}
