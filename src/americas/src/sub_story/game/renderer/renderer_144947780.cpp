#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144947780.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_144947740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1466a2230 *class_1466a2210::vf1()
{
    struct class_1466a2230 *v1;
    uint32_t v2;
    uint128_t v3;
    uint8_t v4;

    v1 = (struct class_1466a2230 *)sub_144f97130(64);
    if (v1 != NULL) {
        v2 = this->f0x20_32;
        v3 = *(uint128_t *)(((char *)((void *)this)) + 16);
        v4 = this->f0x24_8;
        v1->vt = ((struct class_1466a2230_vtbl *)((void *)&g_1466a2230));
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0xbf800000;
        v1->f0x3c_32 = v2;
        if (v4 == 1) {
            *(uint128_t *)(((char *)((void *)v1)) + 16) = v3;
            *(uint128_t *)(((char *)((void *)v1)) + 32) = v3;
            v1->f0x38_32 = 0;
        }
    }
    return v1;
}

struct class_14659e650 *class_1466a2210__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146db6270));
}

struct class_1466a2230 *class_1466a2230::deleting_dtor(uint64_t a2)
{
    struct s_1449477f0_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_1466a2230_vtbl *)((void *)&g_1466a2230));
    v1 = (struct s_1449477f0_32 *)this->f0x30_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
