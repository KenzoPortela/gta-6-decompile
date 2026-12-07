#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433d8790.h"
#include "americas/src/sub_story/game/audio/audio_1412d1540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145b3a9c0.h"

struct class_1463fed70 *sub_1433d8790(void)
{
    struct class_1463fed70 *v1;

    v1 = (struct class_1463fed70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1463fed70 *)(v1))->ctor_2();
    }
    return v1;
}
