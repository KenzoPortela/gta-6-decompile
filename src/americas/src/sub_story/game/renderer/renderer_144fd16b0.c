#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd16b0.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"

int32_t sub_144fd16b0(struct s_144fd16b0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint16_t v2, v4;
    uint32_t v3;

    v1 = (uint64_t)a1 + ((uint64_t)a2 << 1) + 46;
    v2 = atomic_add16(v1, 1);
    v3 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    v4 = atomic_or16((uint64_t)&a1->f0x2c_16, (uint16_t)v3);
    return v3;
}
