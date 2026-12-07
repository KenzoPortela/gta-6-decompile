#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144043a10.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d5c10.h"

void sub_144043a10(void *a1, void *a2)
{
    uint32_t v1;
    struct s_144043a10_32 *v2;

    *(uint32_u *)a2 = 0;
    if (a1 == NULL) {
        v1 = 0x67fa8f3;
    } else {
        v2 = (struct s_144043a10_32 *)sub_1416d5f10(a1);
        if (v2 == NULL) {
            return;
        }
        v1 = v2->f0x8_32;
    }
    *(uint32_u *)a2 = v1;
    return;
}
