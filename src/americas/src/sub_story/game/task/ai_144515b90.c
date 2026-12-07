#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144515b90.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/camera/camera_141b36c20.h"

int8_t sub_144515b90(uint32_t a1)
{
    struct s_144515b90_32 *v1;
    uint8_t v2;

    v1 = (struct s_144515b90_32 *)sub_141b36c20(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x154_8;
    }
    return v2;
}
