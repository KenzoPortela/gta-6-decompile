#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145eb9d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1426fd4e0.h"

int8_t class_146236300::vf2(struct s_145eb9d70_1 *a2)
{
    uint8_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(a2->f0x10_32 != this->f0x10_32 || a2->f0xec_32 != this->f0xec_32), 1)) {
        v1 = 0;
    } else {
        v2 = a2->f0xe8_32;
        v1 = v2 == this->f0xe8_32;
    }
    return v1;
}
