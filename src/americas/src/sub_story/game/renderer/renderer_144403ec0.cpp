#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144403ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144403e70.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1466140f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140fe08b0_0 *v1;
    float v2;
    bool v3;
    uint8_t v4;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (struct s_140fe08b0_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    local_18 = 0;
    local_14 = 0;
    sub_140fe08b0(v1, &local_18, &local_14, this->f0x14_32);
    v2 = as_f32(local_14);
    v3 = f32_unordered(v2, 0.0f);
    if (f32_lessgreater(v2, 0.0f) || v3) {
        v4 = as_f32(local_18) / v2 >= this->f0x18_f32;
    } else {
        v4 = this->f0x1c_8;
    }
    return v4;
}
