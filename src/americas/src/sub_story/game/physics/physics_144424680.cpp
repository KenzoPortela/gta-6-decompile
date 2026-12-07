#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144424680.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"

uint64_t class_1466050f0::vf4()
{
    int32_t v1, v2, v3, v4, v5;

    v1 = this->f0x10_32;
    v2 = this->f0x18_32;
    v3 = *(uint32_u *)&g_14ab5cdd0 * 60 + *(uint32_u *)&g_14ab5cdd4;
    v4 = v1 * 60 + this->f0x14_32;
    v5 = v2 * 60 + this->f0x1c_32;
    if (__builtin_expect(!!(v1 < v2), 0)) {
        return ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((v4 <= v3) & (v3 <= v5));
    }
    return ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((v4 <= v3) | (v3 <= v5));
}
