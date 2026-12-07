#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a84be0.h"
#include "americas/src/sub_story/game/physics/physics_140c00c80.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

void sub_145a84be0(struct class_146396e20 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint128_t local_38;

    if (a2 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0xc5cafb2c)   == 0) {
        return;
    }
    v1 = a1->f0x14_32;
    v2 = (void *)a1->f0x18_64;
    local_38 = *(uint128_u *)(a2 + 32);
    if (sub_145a84c70(v1, v2, &local_38) == 0) {
        if (v1 != a1->f0x10_32) {
            v3 = v1;
        } else {
            sub_145791040((void *)a1 + 16, (v1 > 1 ? v1 >> 1 : 1) + v1);
            v3 = a1->f0x14_32;
            v2 = (void *)a1->f0x18_64;
        }
        a1->f0x14_32 = v3 + 1;
        *(ptr_u *)(v2 + ((uint64_t)(uint32_t)v3 << 3)) = a2;
    }
    return;
}

uint64_t sub_145a84c70(uint32_t a1, void *a2, void *a3)
{
    uint128_t v1;
    uint64_t v2;
    void *v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint128_t *)a3;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(a2 + (v2 << 3));
        if (v1 == *(uint128_u *)(v3 + 32)) break;
        v2 = v2 + 1;
        if (a1 == v2) {
            v3 = NULL;
            break;
        }
    }
    return (uint64_t)v3;
}
