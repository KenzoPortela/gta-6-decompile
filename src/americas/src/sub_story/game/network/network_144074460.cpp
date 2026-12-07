#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144074460.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"
#include "americas/src/sub_story/game/task/ai_1406ab800.h"
#include "americas/src/sub_story/game/streaming/streaming_141bc53f0.h"
#include "americas/src/sub_story/game/physics/physics_144076c60.h"

int32_t class_1465a06b0::vf3(struct s_14044f900_0 *a2)
{
    uint64_t v1;

    if (this->f0x528_32 == 0) {
        sub_141bc53f0(this);
        this->f0x528_32 = 0xffffffff;
    }
    v1 = sub_144076c60(this, a2);
    this->f0x530_8 = v1;
    this->f0x531_32 = 1;
    return v1;
}
