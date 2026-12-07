#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c00c50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/stats/stats_140a28500.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"

uint64_t sub_140c00c50(struct class_146397030 *a1)
{
    if ((uint8_t)sub_140006170(a1->f0xc38_32) != 0) {
        sub_140bb9650((void *)a1 + 16);
    }
    return sub_141c0ae10(a1);
}
