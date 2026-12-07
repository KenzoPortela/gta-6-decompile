#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c296c0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/vfx/vfx_142985450.h"

void sub_143c296c0(int32_t a1)
{
    void *v1;

    if (a1 >= 1) {
        sub_142985450((uint32_t)a1, 1);
        v1 = (void *)sub_140a54d90();
        VCALL(v1, 21)(v1, 0, (uint32_t)a1, 0, 1);
    }
    return;
}
