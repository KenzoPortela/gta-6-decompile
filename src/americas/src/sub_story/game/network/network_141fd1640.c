#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141fd1640.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int8_t sub_141fd1640(struct s_141fd1640_0 *a1)
{
    struct s_141fd1640_32 *v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_141fd1640_32 *)sub_1450e1520(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(((v1->f0xac_8 & 1) != 0 && v1->f0x88_64 != v1->f0x90_64) || ((v1->f0xd4_8 & 1) != 0 && v1->f0xb0_64 != v1->f0xb8_64)), 0)) {
        return 1;
    }
    return 0;
}
