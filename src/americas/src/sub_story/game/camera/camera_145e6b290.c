#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145e6b290.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"

int8_t sub_145e6b290(uint32_t a1, uint8_t a2)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_14501bbd0(a1, a2);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = 1;
    } else {
        v3 = sub_144de7c70(a1);
        v2 = v3 == 0;
    }
    return v2;
}
