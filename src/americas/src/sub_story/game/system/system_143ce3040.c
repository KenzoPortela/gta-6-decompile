#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce3040.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/camera/camera_140a0f4a0.h"

int32_t sub_143ce3040(uint32_t a1)
{
    struct s_143ce3040_32 *v1;
    uint32_t v2;

    v1 = (struct s_143ce3040_32 *)sub_140a0f4b0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xe8_32;
    }
    return v2;
}
