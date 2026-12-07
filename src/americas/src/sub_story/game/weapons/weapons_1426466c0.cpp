#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1426466c0.h"
#include "americas/src/sub_story/game/weapons/weapons_14085fee0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1c110.h"
#include "americas/src/sub_story/game/weapons/weapons_141d90fd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146659800 *sub_1426466c0(void)
{
    struct class_146659800 *v1;

    v1 = (struct class_146659800 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(336, 16);
    if (v1 != NULL) {
        ((struct class_1466597d0 *)((struct class_1466597d0 *)v1))->ctor();
        v1->vt = ((struct class_146659800_vtbl *)((void *)&g_146659800));
    }
    return v1;
}
