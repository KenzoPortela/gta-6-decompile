#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145464d60.h"
#include "americas/src/sub_story/game/audio/audio_1411dc0a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int8_t sub_145464d60(uint32_t a1)
{
    struct s_145464d60_32 *v1;
    uint8_t v2;

    v1 = (struct s_145464d60_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
    } else if ((v1->f0x11_8 & 8) == 0 || v1->f0x8e8_64 == 0) {
        v2 = v1->f0xb0c_32 != 0;
    } else {
        v2 = 1;
    }
    return (v1 != NULL) & v2;
}
