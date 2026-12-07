#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14592ff10.h"
#include "americas/src/sub_story/game/peds/peds_141c41390.h"
#include "americas/src/sub_story/game/network/network_143727320.h"

int32_t class_1464f2630::vf11(uint64_t a2, struct s_14592ff10_2 *a3)
{
    struct s_141c41390_0 *v1;
    int32_t v2;
    int8_t v3;

    v1 = (struct s_141c41390_0 *)a3->f0x2ab8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (uint8_t)sub_141c41390(v1, this->f0x20_32);
    if (__builtin_expect(!!(v2 >= (int8_t)this->f0x24_8), 0)) {
        v3 = this->f0x25_8;
        if (__builtin_expect(!!(v3 == -1), 1)) {
            return 1;
        }
        return (uint32_t)(v2 <= v3);
    }
    return 0;
}
