#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14419c140.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1437ffa10.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

uint64_t sub_14419c140(void)
{
    struct s_14419c140_32 *v1;
    uint8_t v2;
    uint8_t local_4[4];

    v1 = (struct s_14419c140_32 *)sub_1437ffa10(sub_14520d610(), local_4);
    if (v1 != NULL) {
        v2 = v1->f0x30_8;
        if (v2 != 3) {
            v1 = v2 != 2 ? NULL : v1;
        }
    }
    return (uint64_t)v1;
}
