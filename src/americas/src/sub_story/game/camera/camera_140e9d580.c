#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140e9d580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14093d2e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"

int8_t sub_140e9d580(struct s_140e9d580_0 *a1, struct s_140e9d580_1 *a2, void *a3, uint32_t a4)
{
    uint8_t v1;

    sub_144fdb1c0((void *)a1 + 48, a2);
    a1->f0x50_64 = sub_144f124c0(*(uint64_u *)(sub_144f12500(a2->f0x9c_32) + 48), 0);
    a1->f0x58_64 = (uint64_t)a3;
    a1->f0x98_32 = a4;
    a1->f0x9e_16 = 0;
    v1 = (a1->f0xa4_8 & 0xdd) | 2;
    a1->f0xa4_8 = v1;
    return v1;
}
