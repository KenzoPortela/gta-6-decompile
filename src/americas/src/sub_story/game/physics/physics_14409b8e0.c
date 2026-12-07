#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14409b8e0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_14114d220.h"
#include "americas/src/sub_story/game/network/network_14114d230.h"
#include "americas/src/sub_story/game/physics/physics_14409b610.h"

int32_t sub_14409b8e0(struct s_14114d230_0 *a1, struct s_14409b8e0_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x4_32;
    return ((int32_t (*)(FD_ANYARGS))sub_14114d220)(a1, (v1 >> 11) & 1 ? (uint64_t)a2 + ((uint64_t)(v1 & 0x1f) << 2) + ((uint64_t)((v1 >> 5) & 0x3f) << 2) + 12 : 0, (uint8_t)v1);
}
