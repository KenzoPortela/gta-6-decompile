#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e1a50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e1a80.h"

int8_t class_146612950::vf4(struct s_14002dec0_36 *a2)
{
    struct s_1406e1a50_32 *v1;
    uint32_t v2;
    uint8_t v3;

    v1 = (struct s_1406e1a50_32 *)sub_1406e1a80(a2);
    if (v1 != NULL) {
        v2 = v1->f0x34_32;
        v3 = v2 == this->f0x14_32;
    } else {
        v3 = 0;
    }
    return v3;
}
