#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144720710.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71f30.h"

uint64_t class_14666e750::vf68(uint64_t a2, uint64_t a3)
{
    struct s_144720710_32 *v1;
    uint8_t v2, v3;
    uint64_t v4;
    uint32_t v5;

    v1 = (struct s_144720710_32 *)this->f0x20_64;
    v2 = this->f0x68_32 == 0;
    v3 = (v1 == NULL) | v2;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (a2 & 0xffffffffffffff00) | v2;
    } else {
        v5 = v1->f0xd0_32 & 0x7ff;
        if (v5 == 123) {
            v4 = v5;
            return VCALL(v1, 68)(v1, v4, v3);
        }
        v4 = v5;
    }
    v1 = (struct s_144720710_32 *)this->f0x158_64;
    if (v1 != NULL) {
        return VCALL(v1, 68)(v1, v4, v3);
    }
    return 0;
}
