#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b49f80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_143b49f40.h"

int8_t sub_143b49f80(uint32_t a1)
{
    struct s_143b49f80_32 *v1;
    uint8_t v2;

    v1 = (struct s_143b49f80_32 *)sub_143b49f40(a1);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = v1->f0x8_32 == 8;
    }
    return v2;
}
