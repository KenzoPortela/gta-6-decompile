#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448cd0b0.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146693a68 *sub_1448cd0b0(void)
{
    struct class_146693a68 *v1;

    v1 = (struct class_146693a68 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146693a68;
        v1->f0x8_64 = (uint64_t)&g_146720420;
        v1->f0x10_32 = 0;
    }
    return v1;
}
