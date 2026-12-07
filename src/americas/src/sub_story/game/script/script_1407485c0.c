#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1407485c0.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"

int8_t sub_1407485c0(struct s_1407485c0_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0xb30_8 & 0x7f) | (a2 << 7);
    a1->f0xb30_8 = v1;
    return v1;
}
