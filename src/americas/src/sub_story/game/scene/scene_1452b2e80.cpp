#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452b2e80.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"

int32_t class_1466309d0::sub_1452b2e80(struct s_1404a7070_32 *a2)
{
    uint8_t v1, v2;

    v1 = *(uint8_t *)(a2->f0x40_64 + 44);
    if (__builtin_expect(!!(v1 == 1), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf45)(this)   == 0 || *(uint8_t *)&g_149e2fe84 != 1) {
            return 0;
        }
        v2 = *(uint8_t *)(a2->f0x40_64 + 44);
    } else {
        v2 = v1;
    }
    if (__builtin_expect(!!((uint8_t)(v2 != 2) == ((uint8_t (*)(FD_ANYARGS))this->vt->vf44)(this)), 0)) {
        return 0;
    }
    return (uint32_t)(0.0f != a2->f0x64_f32);
}
