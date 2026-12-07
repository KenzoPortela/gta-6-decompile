#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143648d00.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d1590 *sub_143648d00(void)
{
    struct class_1465d1590 *v1;

    v1 = (struct class_1465d1590 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465d1590;
        sub_140805b00((void *)v1 + 8);
        v1->f0x40_64 = 0;
        v1->f0x48_32 = 0;
        v1->f0x38_8 = 1;
    }
    return v1;
}
