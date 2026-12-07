#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142d24450.h"
#include "americas/src/sub_story/game/task/ai_1418b7700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146376040 *sub_142d24450(void)
{
    struct class_146376040 *v1;

    v1 = (struct class_146376040 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 16);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        sub_1418b7700((void *)v1 + 16);
        v1->f0xa0_32 = 0;
        v1->vt = (void *)&g_146376040;
        v1->f0xb0_64 = 0;
        v1->f0xb8_32 = 0;
    }
    return v1;
}
