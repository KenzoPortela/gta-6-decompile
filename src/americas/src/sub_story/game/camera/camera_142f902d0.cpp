#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f902d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14151d2b0.h"
#include "americas/src/sub_story/game/camera/camera_142faf860.h"
#include "americas/src/sub_story/game/text/text_1458d0810.h"

int8_t class_1463b5c60::vf60()
{
    struct s_1458d0810_0 *v1;
    uint128_t v2;

    v1 = (struct s_1458d0810_0 *)this->f0x2a70_64;
    if (v1 != NULL) {
        ((void (*)(FD_ANYARGS))sub_142faf860)(this->f0x80_64,   &v2);
        sub_1458d0810(v1, v2);
    }
    return 1;
}
