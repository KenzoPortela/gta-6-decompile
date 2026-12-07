#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14122d6f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/physics/physics_140055d70.h"

int32_t class_1461d8dd0::vf42()
{
    struct s_14122d6f0_32 *v1;
    uint8_t v2;

    v1 = (struct s_14122d6f0_32 *)this->f0x1c8_64;
    if (v1 != NULL) {
        v2 = v1->f0x18_8;
        if (v2 != 3) {
            return v2;
        }
    }
    return 0;
}
