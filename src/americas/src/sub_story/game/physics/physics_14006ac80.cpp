#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14006ac80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

int8_t class_1465e68c0::vf17()
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)&g_149aafa30;
    v2 = *(uint128_t *)(((char *)((void *)this)) + 224);
    return ((uint8_t)((v_eq32x4(v1, v2) ^ v_eq32x4(v2, v2)) >> 96) | ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, v1)) & 7) != 0)) & 1;
}
