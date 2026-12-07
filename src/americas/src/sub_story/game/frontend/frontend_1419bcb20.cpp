#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1419bcb20.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/network/network_1419bcb90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465e8280 *class_1465e8280::vf3()
{
    struct class_1465e8280 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct class_1465e8280 *)sub_144f97130(80);
    if (v1 != NULL) {
        ((struct class_1465e8280 *)(v1))->ctor();
    }
    v1->f0x8_8 = this->f0x8_8;
    v1->f0x18_32 = this->f0x18_32;
    *(uint128_t *)(((char *)((void *)v1)) + 32) = *(uint128_t *)(((char *)((void *)this)) + 32);
    *(uint128_t *)(((char *)((void *)v1)) + 48) = *(uint128_t *)(((char *)((void *)this)) + 48);
    v2 = (void *)this->f0x10_64;
    if (v2 != NULL) {
        v3 = VCALL(v2, 1)(v2);
    } else {
        v3 = 0;
    }
    v1->f0x10_64 = v3;
    v1->f0x40_32 = this->f0x40_32;
    return v1;
}
