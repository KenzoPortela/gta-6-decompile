#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_140324330.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/renderer/renderer_141621ae0.h"

int8_t sub_141621a70(struct s_1409dfd80_0 *a1, void *a2, void *a3, struct s_141621a70_3 *a4)
{
    uint8_t local_130[8];
    uint8_t local_128;

    local_128 = 0;
    sub_140643cd0();
    sub_14128bb70(&local_128, 256, a2, a3);
    sub_141621ae0(a1, local_130, &local_128, a4);
    return a4->f0x78_8 != 0;
}
