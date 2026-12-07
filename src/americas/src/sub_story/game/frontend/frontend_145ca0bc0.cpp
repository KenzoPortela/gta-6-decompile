#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145ca0bc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/network/network_145229600.h"

int32_t class_1461a9480::vf7(struct s_140003730_35 *a2, uint64_t x1)
{
    uint64_t v1;

    v1 = sub_145229600(this->f0x22_8);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return sub_1422ff180(((struct s_14031f840_0 *)(this->f0x50_64)), a2->f0x18_32, 0);
    }
    return (v1 & 0xffffffffffffff00) | 1;
}
