#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145d87b10.h"
#include "americas/src/sub_story/game/task/ai_140fe6120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464fdf10 *sub_145d87b10(void)
{
    struct class_1464fdf10 *v1;

    v1 = (struct class_1464fdf10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1464fdf10;
    }
    return v1;
}
