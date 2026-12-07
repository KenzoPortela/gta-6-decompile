#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1421023c0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"

void sub_1421023c0(struct s_1421023c0_0 *a1, struct s_1421023c0_1 *a2)
{
    if (a1->f0x8_64 != (uint64_t)a2) {
        a2->f0x8_32 = (a2->f0x8_32 + 1) & 0x8fffffff;
        sub_140d3e8f0((void *)a1 + 8);
        a1->f0x8_64 = (uint64_t)a2;
    }
    return;
}
