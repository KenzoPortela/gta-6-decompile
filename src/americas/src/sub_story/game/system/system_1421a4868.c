#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421a4868.h"
#include "americas/src/sub_story/game/scene/scene_141ab81f0.h"

int32_t sub_1421a4868(struct s_1421a4868_0 *a1, uint64_t a2)
{
    if (a1 == NULL) {
        return 0xffffff53;
    }
    a1->f0x60_64 = a2;
    *(uint64_u *)((void *)a1 + 76) = 0xefcdab8967452301;
    *(uint64_u *)((void *)a1 + 84) = 0x1032547698badcfe;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return 0;
}
