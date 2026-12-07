#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab57a0.h"
#include "americas/src/sub_story/game/system/system_1407c0ca0.h"
#include "americas/src/sub_story/game/network/network_141d26890.h"

int8_t class_1464f2270::vf11(uint64_t a2, struct s_145ab57a0_2 *a3)
{
    struct s_145ab57a0_32 *v1;
    uint8_t v2;
    uint32_t v3;
    uint32_t local_14;

    v1 = (struct s_145ab57a0_32 *)a3->f0x2ab8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        sub_141d26890(((void *)(v1->f0x0_64)), v1->f0x108_32, &local_14);
        v3 = this->f0x20_32;
        v2 = v3 == local_14;
    }
    return v2;
}
