#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a8cf0.h"
#include "americas/src/sub_story/game/network/network_1417fec10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146597cd0 *sub_1420a8cf0(void)
{
    struct class_146597cd0 *v1;

    v1 = (struct class_146597cd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146597cd0;
        v1->f0x8_32 = 0x67fa8f3;
        v1->f0xc_8 = 100;
    }
    return v1;
}
