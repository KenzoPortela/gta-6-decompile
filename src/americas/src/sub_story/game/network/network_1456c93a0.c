#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456c93a0.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/audio/audio_1408a0210.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

void sub_1456c93a0(struct s_1456c93a0_0 *a1, uint64_t a2, float a3)
{
    float v1;
    void *v2;
    uint64_t v3;

    if (__builtin_expect(!!(!(0.0f > a3)), 1)) {
        v1 = a3;
        *(float_u *)((void *)a1 + (int64_t)(int32_t)a2 * 336 + 32) = v1;
        return;
    }
    v2 = (void *)sub_1408a0bb0(a1, (uint32_t)a2);
    a2 = (uint32_t)a2;
    if (v2 == NULL) {
        v1 = a3;
    } else {
        v3 = a1->f0x8_64 & 0xfffffffffffffff0;
        if (v3 != 0) {
            v2 = v2 + ((uint64_t)(uint8_t)sub_144e238f0(*(uint32_u *)(v3 + 156)) << 2);
        }
        v1 = *(float_u *)v2;
    }
    *(float_u *)((void *)a1 + (int64_t)(int32_t)a2 * 336 + 32) = v1;
    return;
}
