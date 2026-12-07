#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1444817f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae4d0.h"
#include "americas/src/sub_story/game/script/ScriptSaveBlock.h"

int32_t sub_1444817f0(void)
{
    struct class_146194cc0 *v1;

    if ((uint8_t)sub_144481830() == 0) {
        v1 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
        if (__builtin_expect(!!(*(uint8_t *)(v1->vt->vf9(v1)   + 1040) == 1 && *(uint8_t *)&g_149df77c0 == 0), 0)) {
            return sub_1428bb500();
        }
    }
    return 0;
}

int8_t sub_144481830(void)
{
    return sub_1428bbb80();
}
