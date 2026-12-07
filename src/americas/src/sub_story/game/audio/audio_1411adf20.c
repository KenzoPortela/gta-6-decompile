#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411adf20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1406d1420.h"
#include "americas/src/sub_story/game/camera/camera_1407f0610.h"
#include "americas/src/sub_story/game/audio/audio_142111d10.h"

void sub_1411adf20(struct s_1411adf20_0 *a1, void *a2, uint8_t a3)
{
    struct s_1406d1420_1 *v1;

    if (a1->f0x50_64 == 0) {
        return;
    }
    v1 = (struct s_1406d1420_1 *)sub_1407f0610(a1, *(uint32_u *)a2);
    sub_142111d10(a1->f0x50_64 + 224, v1, *(uint32_u *)a2, a3); return;
}
