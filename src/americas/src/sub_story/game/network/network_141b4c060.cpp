#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b4c060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"

int32_t class_1466857a0::sub_141b4c060()
{
    uint32_t v1, v5;
    void *v2;
    uint64_t v3, v4;
    struct s_141b4c060_33 *v6;
    uint8_t v7;
    struct s_141b4c060_34 *v8;

    if (*(uint8_t *)(this->f0x8_64 + 120) != 0) {
        return 0;
    }
    v1 = this->f0x414_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = (void *)this->f0x418_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    v5 = 0;
    for (;;) {
        v6 = ((struct s_141b4c060_33 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v8 = (struct s_141b4c060_34 *)v6->f0x8_64;
            v7 = v8->f0x10_64 != 0;
        }
        v4 = v4 + 8;
        v5 = v5 + v7;
        if (v3 == v4) break;
    }
    return v5;
}
