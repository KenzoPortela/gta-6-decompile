#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/system/system_14027f690.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int8_t sub_1451540e0(uint64_t a1, uint8_t a2)
{
    if (a2 == 0) {
        if ((uint8_t)sub_14027f720((uint32_t)a1) != 0) {
            return 1;
        }
        a1 = (uint32_t)a1;
    }
    return sub_145154110(a1);
}

int8_t sub_145154110(uint32_t a1)
{
    struct s_145154110_32 *v1;
    struct s_145154110_33 *v2;

    v1 = (struct s_145154110_32 *)sub_144f3a1d0(a1);
    if (__builtin_expect(!!(v1 != NULL && v1->f0x644_32 != 0), 0)) {
        v2 = (struct s_145154110_33 *)v1->f0x648_64;
        if (__builtin_expect(!!((v2->f0x34_32 & 0xfffffffe) == 2), 1)) {
            return 1;
        }
    }
    return 0;
}
