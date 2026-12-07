#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144f566d0.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/physics/physics_144f56730.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int8_t sub_144f566d0(uint32_t a1)
{
    return sub_144f566e0(a1);
}

int8_t sub_144f566e0(uint32_t a1)
{
    struct s_144f566e0_32 *v1;
    uint64_t v2;
    struct s_144f566e0_33 *v3;
    uint8_t v4;

    v1 = (struct s_144f566e0_32 *)sub_144f3a1d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144f56730(v1);
    if ((uint8_t)v2 != 0) {
        return 0;
    }
    v3 = (struct s_144f566e0_33 *)v1->f0x660_64;
    if (v3 == NULL) {
        v4 = __clobbered_rcx;
    } else {
        v2 = sub_1450aae20(v3->f0xc4_32);
        v4 = v2;
    }
    return (v3 != NULL) & v4;
}
