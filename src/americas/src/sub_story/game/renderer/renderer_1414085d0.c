#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414085d0.h"
#include "americas/src/sub_story/game/audio/audio_1407af4e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int8_t sub_1414085d0(uint32_t a1, uint32_t a2)
{
    struct s_1414085d0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1414085d0_32 *)sub_144dd7540(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (v1->f0x840_32 & a2) != 0;
    }
    return v2;
}
