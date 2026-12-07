#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142098650.h"
#include "americas/src/sub_story/game/network/network_141921780.h"
#include "americas/src/sub_story/game/network/network_141921790.h"

uint64_t class_14654dc10::vf11(uint64_t a2)
{
    uint32_t v1;

    v1 = this->f0x120_32;
    if (__builtin_expect(!!(v1 == 1), 1)) {
        return v1;
    }
    if (v1 != 3) {
        return sub_141921790(((struct class_14654bc50 *)(this)), 0, this->f0x124_32);
    }
    return sub_141921780(((struct class_14654bc50 *)(this)), (a2 & 0xffffffffffffff00) | 1);
}
