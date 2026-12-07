#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144562ce0.h"
#include "americas/src/sub_story/game/task/ai_1405e5f00.h"
#include "americas/src/sub_story/game/renderer/renderer_144561450.h"

int32_t class_146630ea0::vf6()
{
    uint64_t rdx;
    uint64_t r8;
    uint64_t r9;

    return sub_144562cf0(((struct s_1405e5f00_32 *)(this->f0x48_64)), rdx, r8, r9);
}

int32_t sub_144562cf0(struct s_144562cf0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t rsi;
    uint64_t v1, v3;
    uint32_t v2, v4;
    void *v5;

    v1 = a1->f0x18_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = 0;
    v4 = 1;
    do {
        v5 = *(ptr_u *)(a1->f0x10_64 + (v3 << 3));
        if (v5 == NULL) goto continue_b5;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 3))(v5, a2, a3, a4)   == 0) {
            return 0;
        }
        v1 = a1->f0x18_64;
    continue_b5:
        v3 = v4;
        v4 = v4 + 1;
    } while (v1 > v3);
    return v2;
}
