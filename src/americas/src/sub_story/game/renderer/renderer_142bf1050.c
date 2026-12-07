#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142bf1050.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/camera/camera_142761450.h"
#include "americas/src/sub_story/game/renderer/renderer_145520210.h"

int8_t sub_142bf1050(uint64_t a1, float a2)
{
    struct s_142bf1050_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_142bf1050_32 *)sub_145520210(a1, f32_to_i64_trunc(a2));
    if ((v1->f0x34_8 & 1) == 0) {
        v2 = 1;
    } else {
        v3 = sub_1427614a0();
        v2 = (uint32_t)v3 == 10;
    }
    return v2;
}
