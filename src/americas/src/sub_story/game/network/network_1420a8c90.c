#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a8c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146598880 *sub_1420a8c90(void)
{
    struct class_146598880 *v1;

    v1 = (struct class_146598880 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146598880;
        v1->f0x8_64 = 0;
    }
    return v1;
}
