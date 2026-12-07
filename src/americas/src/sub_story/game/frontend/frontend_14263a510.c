#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14263a510.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/frontend/frontend_14263a480.h"

void sub_14263a510(uint8_t a1, struct s_14263a510_1 *a2)
{
    struct s_14263a510_32 *v1;
    uint64_t v2;
    uint8_t local_9;
    uint64_t local_8;

    local_9 = a1;
    v1 = (struct s_14263a510_32 *)a2->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x60_64;
    }
    local_8 = v2;
    sub_140d8e2d0(0xa3f3fc12, &local_9, &local_8, 0, 0);
    return;
}
