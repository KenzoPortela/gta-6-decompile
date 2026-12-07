#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144ca7550.h"
#include "americas/src/sub_story/game/frontend/frontend_1448bf260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671d690 *sub_144ca7550(void)
{
    struct class_14671d690 *v1;

    v1 = (struct class_14671d690 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14671d690;
        v1->f0x8_64 = 0;
    }
    return v1;
}
