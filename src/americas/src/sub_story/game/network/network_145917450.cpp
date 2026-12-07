#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145917450.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/network/network_1414b4a70.h"
#include "americas/src/sub_story/game/network/network_141c2a8d0.h"

void class_1465bbb40::sub_145917450(void *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_1414b4ac0(((struct class_1465bb960 *)(this)), ((uint64_t)(a2)));
    v2 = this->f0x40_8;
    this->f0x40_8 = (v2 & 0xfd) | (uint8_t)((uint8_t)v1 == 0 ? (uint32_t)(v2 & 2) : 2);
    sub_141c2a8d0(((struct s_1406534e0_32 *)(this->f0x38_64)), ((uint64_t)(a2)), 0); return;
}
