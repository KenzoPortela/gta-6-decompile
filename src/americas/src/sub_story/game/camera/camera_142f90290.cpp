#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f90290.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14151d2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7bb0.h"
#include "americas/src/sub_story/game/camera/camera_142faf860.h"

void class_1463b5c60::vf59()
{
    struct s_141ff7bb0_0 *v1;
    uint128_t v2;

    v1 = (struct s_141ff7bb0_0 *)this->f0x2a70_64;
    if (v1 == NULL) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_142faf860)(this->f0x80_64,   &v2);
    sub_141ff7bb0(v1, v2); return;
}
