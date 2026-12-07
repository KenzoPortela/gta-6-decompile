#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432dfdf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145b3a920.h"

struct class_1463e1390 *sub_1432dfdf0(void)
{
    struct class_1463e1390 *v1;

    v1 = (struct class_1463e1390 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        ((struct class_1463e1390 *)(v1))->ctor();
    }
    return v1;
}
