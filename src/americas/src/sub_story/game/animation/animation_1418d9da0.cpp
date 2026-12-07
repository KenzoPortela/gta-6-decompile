#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418d9da0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1415beb20.h"

uint64_t class_1465be260::vf9()
{
    uint64_t v1;

    v1 = sub_1418d9dd0(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        return sub_141484dd0(((struct s_140007f80_0 *)(this)));
    }
    return v1;
}

int32_t sub_1418d9dd0(struct class_1465be260 *a1)
{
    uint32_t v1;

    v1 = (uint32_t)(a1->f0x58_64 == 0) + 1;
    a1->f0x30_32 = v1;
    return v1;
}
