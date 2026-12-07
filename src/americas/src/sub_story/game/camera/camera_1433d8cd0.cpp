#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433d8cd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee7a60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145b32390.h"

struct class_1463ff310 *sub_1433d8cd0(void)
{
    struct class_1463ff310 *v1;

    v1 = (struct class_1463ff310 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1463ff310 *)(v1))->ctor_2();
    }
    return v1;
}
