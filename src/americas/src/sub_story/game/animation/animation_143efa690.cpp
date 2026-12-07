#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143efa690.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/system/system_14048dfc0.h"
#include "americas/src/sub_story/game/network/network_143efa500.h"
#include "americas/src/sub_story/game/scene/scene_1452a43f0.h"

uint64_t class_14655f650::vf5(struct s_14002dec0_2 *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    if (__builtin_expect(!!((a2->f0x20_8 & 0x10) == 0 || this->f0x10_8 != 0), 1)) {
        return sub_1452a43f0(((struct s_140034e90_1 *)(this->f0x8_64)), ((struct s_14048e070_1 *)(a2)), a3, a4);
    }
    return sub_14048dfc0(((struct s_140034e90_1 *)(this->f0x8_64)), a2, a3, a4, a5, a6);
}

uint64_t class_14655f650::vf6(struct s_14002dec0_2 *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    return this->vf5(a2, a3, a4, a5, a6);
}
