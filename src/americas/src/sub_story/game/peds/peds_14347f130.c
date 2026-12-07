#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14347f130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

void sub_14347f130(struct s_1452c44c0_0 *a1)
{
    struct s_1401ff310_0 *v1;
    uint32_t local_10;
    uint8_t local_c[4];

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1401ff310_0 *)sub_1452c44c0(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_14027f120(v1, 0x8c6d7911, local_c) != 0) {
            if ((uint8_t)sub_1401ff310(v1, 0xe8a967b) == 0) {
                local_10 = *(uint32_u *)&g_14abbef40;
                sub_1404b8950(v1, 0xe8a967b, &local_10, 0x8000);
            }
        }
    }
    return;
}
