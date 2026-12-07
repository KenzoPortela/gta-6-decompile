#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14406f690.h"
#include "americas/src/sub_story/game/physics/physics_14010e5f0.h"
#include "americas/src/sub_story/game/network/network_141df6280.h"

int32_t sub_14406f690(struct class_1465a04e0 *a1, void *a2)
{
    uint64_t rdi;
    uint64_t v1, v2;
    uint16_t v3;

    v1 = a1->f0x48_64;
    v2 = a1->f0x50_64;
    if (v1 == 0) {
        ((fn_t)v2)(1);
    } else {
        ((fn_t)v2)(v1, 1);
    }
    v3 = a1->f0x4a0_16;
    if (v3 == 0) {
        a1->f0x4bd_8 = 1;
    } else {
        a1->f0x4a0_16 = v3 - 1;
        if (v3 != 1) {
            sub_141df6280(a1, 0, 0xffffffff);
            return 0;
        }
    }
    return (rdi & 0xffffffffffffff00) | 1;
}
