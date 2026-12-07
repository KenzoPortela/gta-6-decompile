#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421483c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_144e3ee00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"

int32_t class_146704570::vf15()
{
    void *v1;
    uint64_t v2, v5;
    uint8_t v3, v6;
    uint32_t v4;
    uint32_t local_1c;

    v1 = ((char *)((void *)this)) + 152;
    sub_144f16940(v1, &local_1c);
    if ((~local_1c & 0xfffffff) != 0) {
        v2 = sub_144e7ac10(v1);
        v3 = (uint8_t)v2 ^ 1;
    } else {
        v3 = 0;
    }
    v4 = this->f0x9c_32;
    if ((v4 & 0x1fffffff) != 0) {
        v5 = sub_144e3ee00(v4);
        v6 = (uint8_t)v5 ^ 1;
    } else {
        v6 = 0;
    }
    return (uint32_t)(v3 | v6) << 1;
}
