#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b613f0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/renderer/renderer_140754e80.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/physics/physics_1446673a0.h"

int8_t class_1463ba0c0::vf81(uint32_t a2, struct s_14006a130_0 *a3)
{
    uint64_t v1;
    uint8_t v2;
    struct s_145b613f0_32 *v3;

    if ((uint8_t)sub_145b61480((uint32_t)((int32_t)(this->f0xd0_32 << 7) >> 25)) == 0) {
        return 0;
    }
    v1 = sub_140754e80(((struct s_140754e20_0 *)(this->f0x150_64)));
    v2 = 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    if ((a3->f0xd0_32 & 0x7ff) != 1) {
        return v2;
    }
    v3 = (struct s_145b613f0_32 *)this->f0x20_64;
    if (__builtin_expect(!!(((v3 == NULL) | (this->f0x68_32 == 0)) != 0 || (v3->f0xd0_32 & 0x7ff) != 1 || (v3->f0xb2d_8 & 4) == 0 || v3->f0xa70_32 != a2), 0)) {
        return v2;
    }
    return 0;
}

uint64_t sub_145b61480(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)1037 >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 11));
}
