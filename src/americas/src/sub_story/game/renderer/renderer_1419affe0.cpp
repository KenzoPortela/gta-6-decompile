#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419affe0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"

struct s_140003340_34 *class_1465d1c50::vf7()
{
    return (struct s_1419affe0_16 *)sub_1419b0000(((void *)(this->f0x30_64)));
}

void *sub_1419b0000(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, 0xea51f9a5)   != 0 ? a1 : NULL;
}
