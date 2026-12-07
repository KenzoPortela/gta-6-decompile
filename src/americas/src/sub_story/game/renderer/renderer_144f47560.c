#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47560.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

int8_t sub_144f47560(uint32_t a1)
{
    struct s_144f47560_32 *v1;
    uint8_t v2;

    v1 = (struct s_144f47560_32 *)sub_144eda700(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (v1->f0x11_8 & 2) >> 1;
    } else {
        v2 = 0;
    }
    return v2;
}
