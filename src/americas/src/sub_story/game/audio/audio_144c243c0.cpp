#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c243c0.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/physics/physics_141237fc0.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"

int8_t class_14670bb00::vf15()
{
    uint8_t v1, v2;
    uint32_t v3, v5;
    uint64_t v4, v7;
    bool v6;
    void *v8;

    v1 = this->f0x98_8;
    v2 = v1;
    if (v1 != 0) {
        return v2 ^ 1;
    }
    v4 = *(uint32_u *)&g_14ab56464;
    v3 = *(uint32_u *)&g_14ab56460;
    for (;;) {
        if ((uint32_t)v4 == v3) {
            return v2 ^ 1;
        }
        v5 = atomic_cas32((uint64_t)&g_14ab56464, (uint32_t)v4, (uint32_t)(v4 + 1));
        v6 = (uint32_t)v4 == v5;
        v7 = v6 ? v4 : (uint64_t)v5;
        if ((uint32_t)v4 != v5) {
            v4 = v7;
        } else {
            break;
        }
    }
    v8 = *(ptr_u *)&g_14ab56468;
    *(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = this;
    return this->f0x98_8 ^ 1;
}
