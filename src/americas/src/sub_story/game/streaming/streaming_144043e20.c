#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144043e20.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/frontend/frontend_1457ba6c0.h"

void sub_144043e20(void *a1, void *a2)
{
    struct s_144043e20_32 *v1;

    *(uint32_u *)a2 = 0x8f8e8f11;
    if (a1 != NULL) {
        v1 = (struct s_144043e20_32 *)sub_1457ba730(a1);
        if (v1 != NULL) {
            *(uint32_u *)a2 = v1->f0x8_32;
        }
    }
    return;
}
