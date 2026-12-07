#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441c3eb0.h"
#include "americas/src/sub_story/game/script/script_14074a3b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465b5030 *sub_1441c3eb0(void)
{
    struct class_1465b5030 *v1;

    v1 = (struct class_1465b5030 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0xc_16 = 1;
        v1->vt = (void *)&g_1465b5030;
        v1->f0x28_64 = 0xffffffff00000000;
        v1->f0x30_32 = 0xffffffff;
    }
    return v1;
}
