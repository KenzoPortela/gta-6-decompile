#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1426b8540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407923e0.h"

void sub_1426b8540(struct s_1426b8540_0 *a1, uint8_t a2)
{
    a1->f0x112_8 = (a1->f0x112_8 & 0xfb) | (a2 << 2);
    return;
}
