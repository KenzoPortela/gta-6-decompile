#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6aac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"

void *sub_141f6aac0(void)
{
    void *v1;
    struct class_146194cc0 *v2;

    v1 = *(ptr_u *)&g_1478aef40;
    if (v1 != NULL) {
        return v1 + 16;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
    return v2->vt->vf9(v2);
}
