#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a85b70.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1aee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

struct s_1401ebae0_34 *class_1463153c0::vf10()
{
    uint64_t v1;
    struct s_144fd9d80_16 *v2;
    uint64_t local_18;

    this->f0xa3c_32 = 0;
    memset(((char *)((void *)this)) + 536, 0, 2080);
    v1 = this->f0xa40_64;
    sub_144fc9930(&local_18, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = (struct s_144fd9d80_16 *)sub_144fd9d80(local_18);
    this->f0xa40_64 = 0;
    this->f0xa38_32 = 0;
    return v2;
}
