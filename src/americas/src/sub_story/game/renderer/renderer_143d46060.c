#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d46060.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"

int8_t sub_143d46060(struct s_143d46060_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x8c_8 & 0xfd) | (a2 << 1);
    a1->f0x8c_8 = v1;
    return v1;
}
