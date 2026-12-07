#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cecdd0.h"
#include "americas/src/sub_story/game/script/script_141868630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146543140 *sub_143cecdd0(void)
{
    struct class_146543140 *v1;

    v1 = (struct class_146543140 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_146543140;
    }
    return v1;
}
