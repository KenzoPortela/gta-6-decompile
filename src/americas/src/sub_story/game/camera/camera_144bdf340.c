#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144bdf340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

void sub_144bdf340(struct s_144bdf340_0 *a1, uint8_t a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_144fab120(a1->f0x9c_32);
        if (v1 != 0) {
            *(uint8_t *)(v1 + 301) = a2;
            *(uint8_t *)(v1 + 302) = 0;
        }
    }
    return;
}
