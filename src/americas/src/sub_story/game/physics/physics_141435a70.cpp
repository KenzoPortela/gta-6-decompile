#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141435a70.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/network/network_14122d630.h"

int32_t class_1461d9dc0::vf42()
{
    struct s_14122d670_0 *v1;
    uint64_t v2;
    struct s_141435a70_32 *v3;
    uint8_t v4;

    v1 = (struct s_14122d670_0 *)this->f0x3e8_64;
    if (v1 != NULL) {
        v2 = sub_14122d670(v1);
        if ((uint32_t)v2 != 3) {
            return v2;
        }
    }
    v3 = (struct s_141435a70_32 *)this->f0x1c8_64;
    if (v3 != NULL) {
        v4 = v3->f0x18_8;
        if (v4 != 3) {
            return (uint64_t)v4;
        }
    }
    return 0;
}
