#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144381b60.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a2e0.h"
#include "americas/src/sub_story/game/scene/scene_14434c0a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_144381b60(void *a1, struct s_144381b60_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    void *v2;
    struct s_144381b60_1 *v3;
    uint32_t local_24;

    v1 = a5;
    v2 = (void *)a6;
    *(uint64_u *)a1 = 0;
    a2->f0x8_8 = 1;
    a2->f0x10_32 = a3;
    a2->f0x14_32 = a4;
    sub_14039bda0(&local_24, v1);
    a2->f0x18_32 = local_24;
    *(uint128_t *)(((char *)((void *)a2)) + 32) = *(uint128_t *)v2;
    v3 = ((struct class_1465e7e90 *)(*(ptr_u *)a1));
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    *(ptr_u *)a1 = a2;
    return a1;
}

void *sub_144381bd0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct class_1465e7e90 *v1;
    uint32_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)a5;
    v1 = (struct class_1465e7e90 *)sub_144f97130(64);
    if (v1 == NULL) {
        local_48 = 0;
        v1 = NULL;
    } else {
        ((struct class_1465e7e90 *)(v1))->ctor();
        local_48 = 0;
    }
    sub_144381b60(a1, v1, a2, a3, local_48, ((uint64_t)(&local_38)));
    *(uint32_u *)(*(uint64_u *)a1 + 48) = a4;
    return a1;
}
