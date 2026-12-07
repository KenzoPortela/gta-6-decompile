#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed29d0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/camera/camera_1430af060.h"

int32_t class_1463c9130::vf32(uint32_t a2, struct s_1400189b0_35 *a3)
{
    uint64_t rsi;
    uint32_t v1, v2, v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == 1 || (this->f0x68_32 != 0 && this->f0x20_64 != 0 && (this->f0xd0_32 & 0x1fc0000) == 0xc0000)) {
        return v1;
    }
    if (a3 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 34))(a3, this->f0x10_64, 0)   != 0) {
        return v1;
    }
    if (((int32_t (*)(FD_ANYARGS))VCALL(a3, 3))(a3)   > 456) {
        return v1;
    }
    v2 = a3->f0x10_32;
    v3 = v2 - 32;
    if (v3 <= 43) {
        if (((uint64_t)0x80060000001 >> ((uint64_t)v3 & 0x3f)) & 1) {
            return v1;
        }
    }
    if (v2 == 344) {
        return v1;
    }
    if (v2 == 125) {
        return sub_1430af4f0(((struct s_141667fe0_0 *)(this)), 1, __noarg, __noarg);
    }
    return 0;
}
