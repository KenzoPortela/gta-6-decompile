#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14488a2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/renderer/renderer_141421f80.h"

void class_146684de0::vf41(struct class_1463cd830 *a2)
{
    uint32_t v1;
    uint32_t local_c;

    if ((uint8_t)sub_1414222d0(this, &local_c, a2) == 0) {
        sub_140c3aa20(this, 0, 1); return;
    }
    v1 = local_c;
    if (this->f0x108_32 != v1) {
        sub_141422130(((struct s_140049600_0 *)(this)), v1, 1, 0, 1);
    }
    return;
}
