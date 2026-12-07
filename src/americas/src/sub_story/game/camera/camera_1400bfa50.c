#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1400bfa50.h"

int8_t sub_1400bfa50(struct s_1400bfa50_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0x51c_8 & 0x40) >> 6;
}
