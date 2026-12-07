#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143727830.h"
#include "americas/src/sub_story/game/network/network_14370dcc0.h"
#include "americas/src/sub_story/game/network/network_1437277b0.h"

int32_t class_1464f2330::vf11(uint64_t a2, struct s_14370dcc0_33 *a3)
{
    uint64_t rax;
    uint64_t v1;

    if (__builtin_expect(!!(a3->f0x2b58_32 != 1), 1)) {
        return 0;
    }
    v1 = a3->f0xb240_64;
    if (!((v1 >> 47) & 1) || ((v1 >> 42) & 1 && this->f0x22_8 != 0)) {
        return 0;
    }
    if (this->f0x20_8 == 1) {
        return (uint32_t)(v1 >> 46) & 1;
    }
    if (this->f0x21_8 != 1) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return (rax & 0xffffffffffffff00) | (uint8_t)!((v1 >> 46) & 1);
}
