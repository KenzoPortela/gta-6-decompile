#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14381abf0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_143867f90.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"

uint64_t sub_14381abf0(struct s_14381abf0_0 *a1, uint64_t a2, struct s_14381abf0_2 *a3)
{
    uint64_t v1;

    v1 = sub_1450487d0(a3->f0x0_32, a3->f0x4_32);
    if ((uint32_t)v1 == 0) {
        return sub_143867f90(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    }
    return v1;
}
