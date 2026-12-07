#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142892bc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a7a40 *sub_142892bc0(void)
{
    struct class_1463a7a40 *v1;

    v1 = (struct class_1463a7a40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463a7a40;
        v1->f0x8_8 = 0;
        v1->f0xc_64 = 0;
        v1->f0x14_32 = 0;
    }
    return v1;
}
