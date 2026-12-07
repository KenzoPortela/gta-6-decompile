#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444edd50.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/physics/physics_1429e9e60.h"
#include "americas/src/sub_story/game/text/text_1444ed610.h"
#include "americas/src/sub_story/game/control/control_14548f2d0.h"

int32_t sub_1444edd50(uint32_t a1, uint8_t a2)
{
    struct s_1444edd50_32 *v1;

    v1 = (struct s_1444edd50_32 *)sub_14548f2d0(sub_140a54d90(), 16, a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1429e9e60(v1->f0x10_32, v1->f0x38_64, a2);
}
